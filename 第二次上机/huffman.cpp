/*
#include <iostream>
#include <queue>
#include <vector>
#include <string>
#include <fstream>
// 定义哈夫曼树节点结构体
struct HuffmanNode {
    float weight;
    HuffmanNode* left;
    HuffmanNode* right;

    HuffmanNode(float w) : weight(w), left(nullptr), right(nullptr) {}
};
// 自定义比较函数，用于优先队列
struct Compare {
    bool operator()(HuffmanNode* a, HuffmanNode* b) {
        return a->weight > b->weight;
    }
};
// 构造哈夫曼树
HuffmanNode* buildHuffmanTree(const std::vector<float>& weights) {
    std::priority_queue<HuffmanNode*, std::vector<HuffmanNode*>, Compare> pq;

    // 将所有节点插入优先队列
    for (float weight : weights) {
        pq.push(new HuffmanNode(weight));
    }

    // 不断合并节点，直到队列中只剩一个节点
    while (pq.size() > 1) {
        HuffmanNode* left = pq.top();
        pq.pop();
        HuffmanNode* right = pq.top();
        pq.pop();

        HuffmanNode* parent = new HuffmanNode(left->weight + right->weight);
        parent->left = left;
        parent->right = right;

        pq.push(parent);
    }

    return pq.top();
}

// 生成哈夫曼编码
void generateHuffmanCodes(HuffmanNode* root, std::string code, std::vector<std::string>& codes) {
    if (root == nullptr) return;

    if (root->left == nullptr && root->right == nullptr) {
        codes.push_back(code);
    }

    generateHuffmanCodes(root->left, code + "0", codes);
    generateHuffmanCodes(root->right, code + "1", codes);
}

// 释放哈夫曼树的内存
void freeHuffmanTree(HuffmanNode* root) {
    if (root == nullptr) return;
    freeHuffmanTree(root->left);
    freeHuffmanTree(root->right);
    delete root;
}
void generateDotFile(HuffmanNode* root, const std::string& filename) {
    std::ofstream dotFile(filename);
    dotFile << "digraph HuffmanTree {\n";

    std::queue<HuffmanNode*> nodeQueue;
    nodeQueue.push(root);
    int nodeId = 0;
    std::vector<int> nodeIds;
    nodeIds.push_back(nodeId++);

    while (!nodeQueue.empty()) {
        HuffmanNode* current = nodeQueue.front();
        nodeQueue.pop();
        int currentId = nodeIds.front();
        nodeIds.erase(nodeIds.begin());

        dotFile << "  node" << currentId << " [label=\"" << current->weight << "\"];\n";

        if (current->left != nullptr) {
            nodeQueue.push(current->left);
            int leftId = nodeId++;
            nodeIds.push_back(leftId);
            dotFile << "  node" << currentId << " -> node" << leftId << " [label=\"0\"];\n";
        }

        if (current->right != nullptr) {
            nodeQueue.push(current->right);
            int rightId = nodeId++;
            nodeIds.push_back(rightId);
            dotFile << "  node" << currentId << " -> node" << rightId << " [label=\"1\"];\n";
        }
    }

    dotFile << "}\n";
    dotFile.close();
}

int main() {
    std::vector<float> weights = { 0.1, 0.2, 0.3, 0.4 };
    HuffmanNode* root = buildHuffmanTree(weights);

    // 生成哈夫曼编码
    std::vector<std::string> codes;
    generateHuffmanCodes(root, "", codes);

    // 输出哈夫曼编码
    std::cout << "哈夫曼编码:" << std::endl;
    for (const auto& code : codes) {
        std::cout << code << std::endl;
    }

    // 生成 DOT 文件
    generateDotFile(root, "huffman_tree.dot");

    // 释放哈夫曼树的内存
    freeHuffmanTree(root);

    std::cout << "DOT 文件已生成，请使用 Graphviz 工具将其转换为图像。" << std::endl;

    return 0;
}*/

