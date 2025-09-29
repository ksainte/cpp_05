CC = c++
CFLAGS = -Wall -Wextra -Werror -std=c++98
SRCS = main.cpp \
		Bureaucrat.cpp

INCS = Bureaucrat.hpp
EXEC_NAME = bureaucrat
OBJS = $(notdir $(SRCS:.cpp=.o))
all: $(EXEC_NAME)
 
$(EXEC_NAME): $(OBJS) $(INCS)
	$(CC) $(CFLAGS) -o $(EXEC_NAME) $(OBJS)
 
%.o: %.cpp
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(EXEC_NAME)

re: fclean all

.PHONY: all