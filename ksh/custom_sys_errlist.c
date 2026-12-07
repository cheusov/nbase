extern char	*sys_siglist;

int main(int, char**) {
	return sys_siglist != 0;
}
