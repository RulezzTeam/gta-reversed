_Part 2 of 2_ | [Previous part](pcode.md)

---

| 829 | `0x114d8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 830 | `0x114d8f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 831 | `0x114d8f2` | **CBRANCH** | `` | `(ram, 0x114d8fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 832 | `0x114d8f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 833 | `0x114d8fa` | **CBRANCH** | `` | `(ram, 0x114d903, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 834 | `0x114d8fc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 835 | `0x114d8fe` | **BRANCH** | `` | `(ram, 0x114db28, 1)` | Unconditional jump to target address |
| | | | | | |
| 836 | `0x114d903` | **COPY** | `(stack, 0xfffffffffffff958, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 837 | `0x114d90d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 838 | `0x114d914` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff850, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 839 | `0x114d91d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 840 | `0x114d926` | **CALL** | `` | `(ram, 0x114db30, 8), (const, 0x2, 4), (unique, 0x6800, 4)...` | Direct function call |
| 841 | `0x114d926` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x114d926` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffff958, 4)` | `(stack, 0xfffffffffffff958, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x114d926` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 868 | `0x114d92e` | **COPY** | `(stack, 0xfffffffffffff958, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 869 | `0x114d938` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 870 | `0x114d93f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff960, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 871 | `0x114d948` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 872 | `0x114d951` | **CALL** | `` | `(ram, 0x114db30, 8), (const, 0x2, 4), (unique, 0x6800, 4)...` | Direct function call |
| 873 | `0x114d951` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x114d951` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffff850, 4)` | `(stack, 0xfffffffffffff850, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffff854, 4)` | `(stack, 0xfffffffffffff854, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffff958, 4)` | `(stack, 0xfffffffffffff958, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x114d951` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 900 | `0x114d95f` | **INT_XOR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff850, 4), (stack, 0xfffffffffffff96...` | Bitwise exclusive OR |
| | | | | | |
| 901 | `0x114d971` | **INT_XOR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffff854, 4), (stack, 0xfffffffffffff96...` | Bitwise exclusive OR |
| | | | | | |
| 902 | `0x114d988` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff84c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 903 | `0x114d98f` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 904 | `0x114d98f` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x114d98f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffff958, 4)` | `(stack, 0xfffffffffffff958, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffffa78, 4)` | `(register, 0x0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffffa7c, 4)` | `(register, 0x4, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x114d98f` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 929 | `0x114d99e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff95c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 930 | `0x114d9a5` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 931 | `0x114d9a5` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x114d9a5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffff958, 4)` | `(stack, 0xfffffffffffff958, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffffa78, 4)` | `(stack, 0xfffffffffffffa78, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffffa7c, 4)` | `(stack, 0xfffffffffffffa7c, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x114d9a5` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 956 | `0x114d9b8` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xb, 4)` | Integer addition |
| | | | | | |
| 957 | `0x114d9c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (register, 0x0, 4)` | Direct function call |
| 958 | `0x114d9c8` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x114d9c8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffff958, 4)` | `(stack, 0xfffffffffffff958, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffa70, 4)` | `(register, 0x0, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffa78, 4)` | `(stack, 0xfffffffffffffa78, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffa7c, 4)` | `(stack, 0xfffffffffffffa7c, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x114d9c8` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 984 | `0x114d9e5` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0xb, 4)` | Integer addition |
| | | | | | |
| 985 | `0x114d9f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (register, 0x0, 4)` | Direct function call |
| 986 | `0x114d9f5` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x114d9f5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffff958, 4)` | `(stack, 0xfffffffffffff958, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffa68, 4)` | `(register, 0x0, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffa70, 4)` | `(stack, 0xfffffffffffffa70, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffa78, 4)` | `(stack, 0xfffffffffffffa78, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffa7c, 4)` | `(stack, 0xfffffffffffffa7c, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffb7c, 4)` | `(register, 0x0, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x114d9f5` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1014 | `0x114da0f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffa70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1015 | `0x114da27` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffa78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1016 | `0x114da30` | **CALL** | `` | `(ram, 0x108a570, 8), (const, 0x1, 4), (unique, 0x6800, 4)...` | Direct function call |
| 1017 | `0x114da30` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x114da30` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffff958, 4)` | `(stack, 0xfffffffffffff958, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffa68, 4)` | `(stack, 0xfffffffffffffa68, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffa6c, 4)` | `(register, 0x0, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffa70, 4)` | `(stack, 0xfffffffffffffa70, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffa78, 4)` | `(stack, 0xfffffffffffffa78, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffa7c, 4)` | `(stack, 0xfffffffffffffa7c, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffb7c, 4)` | `(stack, 0xfffffffffffffb7c, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x114da30` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1046 | `0x114da38` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffa68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1047 | `0x114da54` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1048 | `0x114da62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a540, 8), (stack, 0xfffffffffffffcdc, 4), (uni...` | Direct function call |
| 1049 | `0x114da62` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x114da62` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffff958, 4)` | `(stack, 0xfffffffffffff958, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffa68, 4)` | `(stack, 0xfffffffffffffa68, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffa6c, 4)` | `(stack, 0xfffffffffffffa6c, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffa70, 4)` | `(stack, 0xfffffffffffffa70, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffa78, 4)` | `(stack, 0xfffffffffffffa78, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffa7c, 4)` | `(stack, 0xfffffffffffffa7c, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffb7c, 4)` | `(stack, 0xfffffffffffffb7c, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x114da62` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1078 | `0x114da70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1079 | `0x114da74` | **CBRANCH** | `` | `(ram, 0x114daa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1080 | `0x114da76` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1081 | `0x114da8e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffa78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1082 | `0x114da97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a570, 8), (const, 0x2, 4), (unique, 0x6800, 4)...` | Direct function call |
| 1083 | `0x114da97` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x114da97` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffff958, 4)` | `(stack, 0xfffffffffffff958, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffa68, 4)` | `(stack, 0xfffffffffffffa68, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffa6c, 4)` | `(stack, 0xfffffffffffffa6c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffa70, 4)` | `(stack, 0xfffffffffffffa70, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffa78, 4)` | `(stack, 0xfffffffffffffa78, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffa7c, 4)` | `(stack, 0xfffffffffffffa7c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffb7c, 4)` | `(stack, 0xfffffffffffffb7c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(register, 0x0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x114da97` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1112 | `0x114daa5` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1114 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff958, 4)` | `(stack, 0xfffffffffffff958, 4), (stack, 0xfffffffffffff95...` | SSA phi-node: merge values from multiple contro... |
| 1115 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa68, 4)` | `(stack, 0xfffffffffffffa68, 4), (stack, 0xfffffffffffffa6...` | SSA phi-node: merge values from multiple contro... |
| 1116 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa6c, 4)` | `(stack, 0xfffffffffffffa6c, 4), (stack, 0xfffffffffffffa6...` | SSA phi-node: merge values from multiple contro... |
| 1117 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa70, 4)` | `(stack, 0xfffffffffffffa70, 4), (stack, 0xfffffffffffffa7...` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa78, 4)` | `(stack, 0xfffffffffffffa78, 4), (stack, 0xfffffffffffffa7...` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa7c, 4)` | `(stack, 0xfffffffffffffa7c, 4), (stack, 0xfffffffffffffa7...` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb7c, 4)` | `(stack, 0xfffffffffffffb7c, 4), (stack, 0xfffffffffffffb7...` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb8...` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 1130 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 1131 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (stack, 0xfffffffffffffcc...` | SSA phi-node: merge values from multiple contro... |
| 1133 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 1134 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 1135 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1138 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 1139 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1140 | `0x114daa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1141 | `0x114dab8` | **CALL** | `` | `(ram, 0x115be08, 8), (stack, 0xfffffffffffffb7c, 4)` | Direct function call |
| 1142 | `0x114dab8` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x114dab8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffff958, 4)` | `(stack, 0xfffffffffffff958, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffa68, 4)` | `(stack, 0xfffffffffffffa68, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffa6c, 4)` | `(stack, 0xfffffffffffffa6c, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffa70, 4)` | `(stack, 0xfffffffffffffa70, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffa78, 4)` | `(stack, 0xfffffffffffffa78, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffa7c, 4)` | `(stack, 0xfffffffffffffa7c, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffb7c, 4)` | `(stack, 0xfffffffffffffb7c, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x114dab8` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1171 | `0x114dad3` | **CALL** | `` | `(ram, 0x115be08, 8), (stack, 0xfffffffffffffa6c, 4)` | Direct function call |
| 1172 | `0x114dad3` | **INDIRECT** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x114dad3` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x114dad3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffff958, 4)` | `(stack, 0xfffffffffffff958, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffa68, 4)` | `(stack, 0xfffffffffffffa68, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffa6c, 4)` | `(stack, 0xfffffffffffffa6c, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffa70, 4)` | `(stack, 0xfffffffffffffa70, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffa78, 4)` | `(stack, 0xfffffffffffffa78, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffa7c, 4)` | `(stack, 0xfffffffffffffa7c, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffb7c, 4)` | `(stack, 0xfffffffffffffb7c, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x114dad3` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1202 | `0x114dae3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1203 | `0x114daea` | **CBRANCH** | `` | `(ram, 0x114daf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1204 | `0x114daec` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 1205 | `0x114daee` | **BRANCH** | `` | `(ram, 0x114db28, 1)` | Unconditional jump to target address |
| | | | | | |
| 1206 | `0x114daf0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1207 | `0x114dafe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a310, 8), (stack, 0xfffffffffffffcdc, 4), (uni...` | Direct function call |
| 1208 | `0x114dafe` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x114dafe` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffff958, 4)` | `(stack, 0xfffffffffffff958, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffa68, 4)` | `(stack, 0xfffffffffffffa68, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffa6c, 4)` | `(stack, 0xfffffffffffffa6c, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffa70, 4)` | `(stack, 0xfffffffffffffa70, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffa78, 4)` | `(stack, 0xfffffffffffffa78, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffa7c, 4)` | `(stack, 0xfffffffffffffa7c, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffb7c, 4)` | `(stack, 0xfffffffffffffb7c, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x114dafe` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1237 | `0x114db13` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1238 | `0x114db1a` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 1239 | `0x114db1a` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x114db1a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffff958, 4)` | `(stack, 0xfffffffffffff958, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffa68, 4)` | `(stack, 0xfffffffffffffa68, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffa6c, 4)` | `(stack, 0xfffffffffffffa6c, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffa70, 4)` | `(stack, 0xfffffffffffffa70, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffa78, 4)` | `(stack, 0xfffffffffffffa78, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffa7c, 4)` | `(stack, 0xfffffffffffffa7c, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffb7c, 4)` | `(stack, 0xfffffffffffffb7c, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(stack, 0xfffffffffffffca0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffca7, 1)` | `(stack, 0xfffffffffffffca7, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffcb4, 4)` | `(stack, 0xfffffffffffffcb4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffcd0, 4)` | `(stack, 0xfffffffffffffcd0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffcd8, 4)` | `(stack, 0xfffffffffffffcd8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffcdc, 4)` | `(stack, 0xfffffffffffffcdc, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(register, 0x0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x114db1a` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1268 | `0x114db26` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1269 | `0x114db28` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x114db28` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1271 | `0x114db2b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1272 | `0x114db2b` | **COPY** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |