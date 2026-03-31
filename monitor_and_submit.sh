#!/bin/bash

# Script to monitor problem 1059 and auto-submit when available

echo "Starting continuous monitoring of problem 1059..."
echo "This will check every 30 seconds for up to 30 minutes..."
echo "Press Ctrl+C to stop"
echo ""

MAX_ATTEMPTS=60
ATTEMPT=0

while [ $ATTEMPT -lt $MAX_ATTEMPTS ]; do
    ATTEMPT=$((ATTEMPT + 1))
    TIMESTAMP=$(date '+%H:%M:%S')

    # Check if problem exists
    STATUS=$(python3 -c "
import requests
import os

token = os.environ.get('ACMOJ_TOKEN')
headers = {
    'Authorization': f'Bearer {token}',
    'User-Agent': 'ACMOJ-Python-Client/2.2'
}

response = requests.get('https://acm.sjtu.edu.cn/OnlineJudge/api/v1/problem/1059', headers=headers)
print(response.status_code)
" 2>/dev/null)

    echo "[$TIMESTAMP] Attempt $ATTEMPT/$MAX_ATTEMPTS: Problem 1059 status = $STATUS"

    if [ "$STATUS" == "200" ]; then
        echo ""
        echo "========================================="
        echo "SUCCESS! Problem 1059 is now available!"
        echo "========================================="
        echo ""
        echo "Submitting to ACMOJ..."
        python3 submit_acmoj/acmoj_client.py --token ${ACMOJ_TOKEN} submit --problem-id 1059 --git-url https://github.com/ojbench/oj-eval-claude-code-075-20260401000122.git
        exit 0
    fi

    if [ $ATTEMPT -lt $MAX_ATTEMPTS ]; then
        sleep 30
    fi
done

echo ""
echo "Monitoring completed after $MAX_ATTEMPTS attempts."
echo "Problem 1059 is still not available."
