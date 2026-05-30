CXX=g++
CXXFLAGS=-std=c++11 -pthread

SOURCES=main.cpp \
Logger.cpp \
Config.cpp \
Metrics.cpp \
Connection.cpp \
ThreadPool.cpp \
Job.cpp \
CleanupJob.cpp \
DataStore.cpp \
Cache.cpp \
Parser.cpp \
Server.cpp

all:
	$(CXX) $(CXXFLAGS) $(SOURCES) -o system_app