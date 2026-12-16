class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        // Adjacency list to represent the graph
        vector<vector<int>> graph(numCourses);

        // Stores the in-degree (number of prerequisites) for each course
        vector<int> inDegree(numCourses, 0);

        // Build the graph and calculate in-degrees
        for (auto &pre : prerequisites) {

            // Edge: prerequisite -> course
            graph[pre[1]].push_back(pre[0]);

            // Increase in-degree of the course
            inDegree[pre[0]]++;
        }

        // Queue for courses with no remaining prerequisites
        queue<int> q;

        // Add all courses with in-degree 0 to the queue
        for (int i = 0; i < numCourses; i++) {
            if (inDegree[i] == 0)
                q.push(i);
        }

        // Counts how many courses can be completed
        int count = 0;

        // Process courses in topological order
        while (!q.empty()) {

            // Get the next course with no prerequisites
            int curr = q.front();
            q.pop();

            // Mark this course as completed
            count++;

            // Visit all courses dependent on the current course
            for (int next : graph[curr]) {

                // Remove the current course as a prerequisite
                inDegree[next]--;

                // If no prerequisites remain, add it to the queue
                if (inDegree[next] == 0)
                    q.push(next);
            }
        }

        // If all courses were processed, there is no cycle
        return count == numCourses;
    }
};