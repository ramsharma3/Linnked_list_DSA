#include <iostream>
#include <queue>
#include <algorithm>

using namespace std;

struct Process {
  int pid; // Process ID
  int arrivalTime; // Arrival Time
  int burstTime; // Burst Time
  int priority; // Priority (higher value indicates higher priority)
};

bool compareProcesses(const Process& p1, const Process& p2) {
  // Sort by arrival time first
  if (p1.arrivalTime != p2.arrivalTime) {
    return p1.arrivalTime < p2.arrivalTime;
  }
  // If arrival times are same, sort by priority (descending)
  return p1.priority > p2.priority;
}

void priorityScheduling(Process processes[], int n) {
  int currentTime = 0;
  int waitingTime[n] = {0}; // Waiting time for each process
  int completionTime[n] = {0}; // Completion time for each process

  // Sort processes based on arrival time and priority
  sort(processes, processes + n, compareProcesses);

  // Priority queue to store processes in ready state
  priority_queue<Process, vector<Process>, decltype(&compareProcesses)> readyQueue(compareProcesses);

  for (int i = 0; i < n; ++i) {
    // Add processes to ready queue when they arrive
    if (processes[i].arrivalTime <= currentTime) {
      readyQueue.push(processes[i]);
    }

    // If ready queue is not empty, schedule the process with highest priority
    if (!readyQueue.empty()) {
      Process process = readyQueue.top();
      readyQueue.pop();

      completionTime[process.pid - 1] = currentTime + process.burstTime;
      waitingTime[process.pid - 1] = completionTime[process.pid - 1] - process.arrivalTime - process.burstTime;
      currentTime += process.burstTime;
    }
  }

  cout << "Process ID\tArrival Time\tBurst Time\tPriority\tWaiting Time\tCompletion Time\n";
  for (int i = 0; i < n; ++i) {
    cout << processes[i].pid << "\t\t" << processes[i].arrivalTime << "\t\t" << processes[i].burstTime << "\t\t" << processes[i].priority << "\t\t" << waitingTime[i] << "\t\t" << completionTime[i] << endl;
  }
}

int main() {
  int n;
  cout << "Enter the number of processes: ";
  cin >> n;

  Process processes[n];

  for (int i = 0; i < n; ++i) {
    cout << "Enter details for process " << i + 1 << ":" << endl;
    cout << "Arrival Time: ";
    cin >> processes[i].arrivalTime;
    cout << "Burst Time: ";
    cin >> processes[i].burstTime;
    cout << "Priority (higher value indicates higher priority): ";
    cin >> processes[i].priority;
    processes[i].pid = i + 1; // Assign process ID
  }

  priorityScheduling(processes, n);

  return 0;
}
