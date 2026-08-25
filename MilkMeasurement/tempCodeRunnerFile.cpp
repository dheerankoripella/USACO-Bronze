    for (int i = 0; i < 100; i++) {

        if (mildredFreq[i]==0 && bessieFreq[i]==0 && elsieFreq[i]==0){
            continue;
        }

        int curr = max({mildredFreq[i], bessieFreq[i], elsieFreq[i]});

        int currOverlap = 0;
        if (mildredFreq[i]==curr) currOverlap++;
        if (bessieFreq[i]==curr) currOverlap++;
        if (elsieFreq[i]==curr) currOverlap++;

        if (curr != currBest || currOverlap != largestOverlap){
            cnt++;
        }

        // update previous display state
        currBest = curr;
        largestOverlap = currOverlap;
    }