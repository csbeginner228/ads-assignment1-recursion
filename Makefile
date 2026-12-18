CXX = g++
CXXFLAGS = -std=c++17 -O2 -Wall -Wextra
TASKS = task1_digit_sum task2_array_max task3_power_mod task4_recurrence task5_mystery task6_hanoi task7_permutations

all: $(TASKS)

%: src/%.cpp
	$(CXX) $(CXXFLAGS) $< -o $@

clean:
	rm -f $(TASKS)
