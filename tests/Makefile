MACHINE := $(shell uname -m)
_FORTIFY_SOURCE ?= 3
CFLAGS ?= -std=gnu99
COMMON_FLAGS += -I../include/ -D_FORTIFY_SOURCE=$(_FORTIFY_SOURCE) -static -O2 -Wall -Wextra -Werror -Werror=pointer-arith
COMMON_FLAGS += -Wno-format -Wno-array-bounds -Wno-shift-count-negative -Wno-unused-variable -Wno-unused-parameter

RUNTIME_TARGETS= \
	test_FD_CLR_SETSIZE           \
	test_FD_CLR_negative          \
	test_FD_SET_SETSIZE           \
	test_FD_SET_negative          \
	test_bcopy_dynamic_read       \
	test_bcopy_dynamic_write      \
	test_bcopy_static_read        \
	test_bcopy_static_write       \
	test_bzero_dynamic_write      \
	test_bzero_static_write       \
	test_compile                  \
	test_confstr_dynamic          \
	test_confstr_static           \
	test_fgets_dynamic            \
	test_fgets_static             \
	test_fgetws_dynamic           \
	test_fgetws_static            \
	test_fread_int_overflow       \
	test_fread_overwrite_dynamic  \
	test_fread_overwrite_static   \
	test_fwrite_int_overflow      \
	test_fwrite_overwrite_dynamic \
	test_fwrite_overwrite_static  \
	test_getcwd_dynamic           \
	test_getcwd_static            \
	test_getdomainname_dynamic    \
	test_getdomainname_static     \
	test_getgroups_dynamic        \
	test_getgroups_static         \
	test_gethostname_dynamic      \
	test_gethostname_static       \
	test_getlogin_r_dynamic       \
	test_getlogin_r_static        \
	test_memcpy_dynamic_read      \
	test_memcpy_dynamic_write     \
	test_memcpy_overlap           \
	test_memcpy_static_read       \
	test_memcpy_static_write      \
	test_memmove_dynamic_read     \
	test_memmove_dynamic_write    \
	test_memmove_static_read      \
	test_memmove_static_write     \
	test_mempcpy_dynamic_read     \
	test_mempcpy_dynamic_write    \
	test_mempcpy_static_read      \
	test_mempcpy_static_write     \
	test_memset_dynamic_write     \
	test_memset_static_write      \
	test_mbsnrtowcs_dynamic       \
	test_mbsnrtowcs_static        \
	test_mbsrtowcs_dynamic        \
	test_mbsrtowcs_static         \
	test_mbstowcs_dynamic         \
	test_mbstowcs_static          \
	test_poll_dynamic             \
	test_poll_static              \
	test_ppoll_dynamic            \
	test_ppoll_static             \
	test_pread_dynamic            \
	test_pread_static             \
	test_read_dynamic             \
	test_read_static              \
	test_readlink_dynamic         \
	test_readlink_static          \
	test_readlinkat_dynamic       \
	test_readlinkat_static        \
	test_realpath_null            \
	test_realpath                 \
	test_recv_dynamic             \
	test_recv_static              \
	test_recvfrom_dynamic         \
	test_recvfrom_static          \
	test_send_dynamic             \
	test_send_static              \
	test_sendto_dynamic           \
	test_sendto_static            \
	test_snprintf_dynamic         \
	test_snprintf_static          \
	test_sprintf                  \
	test_sprintf_dynamic_size     \
	test_sprintf_62               \
	test_sprintf_subobject        \
	test_sprintf_unknown_size     \
	test_stpcpy_dynamic_write     \
	test_stpcpy_static_write      \
	test_stpncpy_dynamic_write    \
	test_stpncpy_static_write     \
	test_strcat_dynamic_write     \
	test_strcat_static_write      \
	test_strcpy_dynamic_write     \
	test_strcpy_static_write      \
	test_strlcat_dynamic_write    \
	test_strlcat_static_write     \
	test_strlcpy_dynamic_write    \
	test_strlcpy_static_write     \
	test_strncat_dynamic_write    \
	test_strncat_n_eq_buf          \
	test_strncat_n_gt_buf          \
	test_strncat_n_lt_buf          \
	test_strncat_n_one             \
	test_strncat_safe              \
	test_strncat_static_write     \
	test_strncpy_dynamic_write    \
	test_strncpy_static_write     \
	test_swab_dynamic_read        \
	test_swab_dynamic_write       \
	test_swab_negative            \
	test_swab_static_read         \
	test_swab_static_write        \
	test_ttyname_r_dynamic        \
	test_ttyname_r_static         \
	test_vsnprintf_dynamic        \
	test_vsnprintf_static         \
	test_vsprintf                 \
	test_vsprintf_dynamic_size    \
	test_wcrtomb                  \
	test_wcsnrtombs_dynamic       \
	test_wcsnrtombs_static        \
	test_wcscat_dynamic_write     \
	test_wcscat_static_write      \
	test_wcscpy_dynamic_write     \
	test_wcscpy_static_write      \
	test_wcsncat_dynamic_write    \
	test_wcsncat_n_eq_buf          \
	test_wcsncat_n_gt_buf          \
	test_wcsncat_n_lt_buf          \
	test_wcsncat_n_one             \
	test_wcsncat_safe              \
	test_wcsncat_static_write     \
	test_wcsncpy_dynamic_write    \
	test_wcsncpy_static_write     \
	test_wcsrtombs_dynamic        \
	test_wcsrtombs_static         \
	test_wcstombs_dynamic         \
	test_wcstombs_static          \
	test_wmemcpy_dynamic_read     \
	test_wmemcpy_dynamic_write    \
	test_wmemcpy_static_read      \
	test_wmemcpy_static_write     \
	test_wmemmove_dynamic_read    \
	test_wmemmove_dynamic_write   \
	test_wmemmove_static_read     \
	test_wmemmove_static_write    \
	test_wmemset_dynamic          \
	test_wmemset_static           \
	test_write_dynamic            \
	test_write_static             \

gcc: CC=../$(MACHINE)-linux-musl-native/bin/gcc
gcc: CFLAGS += -Wno-stringop-overread -Wno-stringop-overflow -ffreestanding
gcc: $(RUNTIME_TARGETS)

clang: CC=clang
clang: CFLAGS+=-I/usr/include/$(MACHINE)-linux-musl
clang: CFLAGS+=-I../$(MACHINE)-linux-musl-native/include/
clang: CFLAGS+=-I$(MACHINE)-linux-musl-native/include/
clang: CFLAGS+=-nostdinc
clang: CXX=clang++
clang: CXXFLAGS+=-I/usr/include/$(MACHINE)-linux-musl
clang: CXXFLAGS+=-I../$(MACHINE)-linux-musl-native/include/
clang: CXXFLAGS+=-I$(MACHINE)-linux-musl-native/include/
clang: CXXFLAGS+=-nostdinc -Wno-fortify-source
clang: $(RUNTIME_TARGETS) cpp

all: gcc


# -Wno-format in COMMON_FLAGS also disables -Wformat-truncation, and
# -fhosted enables the printf builtins that GCC checks it with.
test_sprintf_unknown_size: CFLAGS += -fhosted -Wformat -Wformat-truncation

$(RUNTIME_TARGETS): %: %.c
	$(CC) $(COMMON_FLAGS) $(CFLAGS) -o $@ $<

cpp: test_compile.cc
	$(CXX) $(COMMON_FLAGS) $(CXXFLAGS) test_compile.cc -o ./test_compile_cc
	timeout 5s ./test_compile_cc 1234567890 2 3 4 5 6 7 8 9 0 >/dev/null

gcc: lto
gcc clang: headers

# Check that every wrapper can be the first header included.
.PHONY: headers
headers:
	@set -e; \
	for header in poll.h stdio.h stdlib.h string.h strings.h sys/select.h sys/socket.h unistd.h wchar.h; do \
		printf '#include <%s>\n' "$$header" | \
			$(CC) $(COMMON_FLAGS) $(CFLAGS) -fsyntax-only -x c -; \
	done

# -fhosted overrides the inherited -ffreestanding so the default case
# exercises enabled builtins.
# -UNDEBUG keeps the assertions and the function calls inside them active.
# -Wl,-u,__wrap_memmove retains the counting hook, which older GCC LTO
# can otherwise discard.
.PHONY: lto
lto: test_lto.c test_lto_helpers.c
	@set -e; \
	for flag in "" -fno-builtin -fno-builtin-memmove -fno-builtin-vsnprintf; do \
		expected=0; \
		case "$$flag" in -fno-builtin|-fno-builtin-memmove) expected=1 ;; esac; \
		$(CC) $(COMMON_FLAGS) $(CFLAGS) -fhosted -UNDEBUG -flto $$flag \
			-DEXPECT_MEMMOVE_CALLS=$$expected -Wl,--wrap=memmove,-u,__wrap_memmove -o test_lto $^; \
		./test_lto; \
	done

.PHONY: run
run: $(RUNTIME_TARGETS)
	@fail=0; \
	for t in $(RUNTIME_TARGETS); do \
		if timeout 5s ./$$t 1234567890 2 3 4 5 6 7 8 9 0 >/dev/null; then \
			echo "$$t OK"; \
		else \
			echo "$$t FAIL"; fail=1; \
		fi; \
	done; \
	exit $$fail

# Run the testsuite with the system toolchain, on a musl-based system:
#   make check [CC=clang] [CHECK_LEVELS=3]
# The compiler might define _FORTIFY_SOURCE and search an installed copy of
# fortify-headers by default, so undefine the former and spell out the include
# path to make sure that only ../include is tested.
SYSTEM_INCLUDE ?= /usr/include
CHECK_LEVELS ?= 2 3
CHECK_FAMILY = $(if $(shell $(CC) -dM -E -x c /dev/null | grep __clang__),clang,gcc)
CHECK_FLAGS = -U_FORTIFY_SOURCE -nostdinc -isystem $(SYSTEM_INCLUDE) \
	-isystem $(shell $(CC) -print-file-name=include)

.PHONY: check
check:
	@set -e; \
	for level in $(CHECK_LEVELS); do \
		echo "== $(CC), _FORTIFY_SOURCE=$$level"; \
		$(MAKE) -s clean; \
		$(MAKE) -s $(CHECK_FAMILY) _FORTIFY_SOURCE=$$level \
			CC="$(CC) $(CHECK_FLAGS)" \
			CXX="$(patsubst clang%,clang++%,$(CC)) $(CHECK_FLAGS)"; \
		$(MAKE) -s run; \
	done

clean:
	$(foreach EXE, $(RUNTIME_TARGETS), \
		rm -f ./$(EXE) \
	)
	rm -f ./test_compile_cc
	rm -f ./test_lto
