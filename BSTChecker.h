#ifndef BSTCHECKER_H
#define BSTCHECKER_H

#include "BSTNode.h"
#include <unordered_set>
#include <limits>
using namespace std;

class BSTChecker {
public:
   static BSTNode* CheckBSTValidity(BSTNode* rootNode) {
      unordered_set<int> treed;
      return CheckBSTValidityHelper(rootNode, numeric_limits<int>::min(), numeric_limits<int>::max(), treed);
   }
private:
   static BSTNode* CheckBSTValidityHelper(BSTNode* node, int min, int max, unordered_set<int>& treed) {
      if(!node) {
         return nullptr;
      }

      if (treed.find(node->key) != treed.end()) {
         return node;
      }
      treed.insert(node->key);

      if(node->key <= min || node->key >= max){
         return node;
      }

      BSTNode* outLeft = CheckBSTValidityHelper(node->left, min, node->key, treed);
         if (outLeft) {
            return outLeft;
         }
      BSTNode* outRight = CheckBSTValidityHelper(node->right, node->key, max, treed);
         if (outRight) {
            return outRight;
         };
         return nullptr;
      }
   };

#endif
