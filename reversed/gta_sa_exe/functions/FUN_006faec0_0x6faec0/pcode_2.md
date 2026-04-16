_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 846 | `0x6fb148` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 847 | `0x6fb14b` | **FLOAT_MULT** | `(unique, 0x10000580, 4)` | `(unique, 0x1000057c, 4), (const, 0x3ccccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 848 | `0x6fb151` | **FLOAT_ADD** | `(unique, 0x10000584, 4)` | `(unique, 0x10000580, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 849 | `0x6fb15b` | **CBRANCH** | `` | `(ram, 0x6fb172, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 850 | `0x6fb162` | **INT_ADD** | `(unique, 0x100007c7, 4)` | `(ram, 0xc1703c, 4), (const, 0x84, 4)` | Integer addition |
| 851 | `0x6fb162` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 852 | `0x6fb162` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x6fb168` | **FLOAT_MULT** | `(unique, 0x100001dc, 4)` | `(unique, 0xa900, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| | | | | | |
| 854 | `0x6fb172` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x100001dc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 855 | `0x6fb17c` | **INT_ADD** | `(unique, 0x100007cb, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 856 | `0x6fb17c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 857 | `0x6fb17c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 858 | `0x6fb17c` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x6fb17c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x6fb17c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x6fb17c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x6fb17c` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x6fb17c` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x6fb17c` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x6fb17c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x6fb17c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x6fb17c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 897 | `0x6fb17f` | **LOAD** | `(unique, 0x100007cf, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 898 | `0x6fb17f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffff6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 899 | `0x6fb17f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 900 | `0x6fb182` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 901 | `0x6fb18d` | **INT_ADD** | `(unique, 0x100007d3, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 902 | `0x6fb18d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 903 | `0x6fb18d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 904 | `0x6fb18d` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x6fb18d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x6fb18d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x6fb18d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x6fb18d` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x6fb18d` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x6fb18d` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x6fb18d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x6fb18d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x6fb18d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 943 | `0x6fb19c` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 944 | `0x6fb1a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 945 | `0x6fb1aa` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 946 | `0x6fb1ae` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 947 | `0x6fb1b2` | **CBRANCH** | `` | `(ram, 0x6fb1b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 948 | `0x6fb1b4` | **INT_ADD** | `(unique, 0x100007db, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 949 | `0x6fb1b4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 950 | `0x6fb1b7` | **BRANCH** | `` | `(ram, 0x6fb1be, 1)` | Unconditional jump to target address |
| | | | | | |
| 951 | `0x6fb1b9` | **PTRSUB** | `(unique, 0x100007d7, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 952 | `0x6fb1b9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 953 | `0x6fb1be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 954 | `0x6fb1c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 955 | `0x6fb1c6` | **FLOAT_SUB** | `(unique, 0x10000204, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 956 | `0x6fb1c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 957 | `0x6fb1cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 958 | `0x6fb1cd` | **FLOAT_SUB** | `(unique, 0x10000220, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 959 | `0x6fb1cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 960 | `0x6fb1d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 961 | `0x6fb1d4` | **FLOAT_SUB** | `(unique, 0x10000234, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 962 | `0x6fb1e2` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 963 | `0x6fb1e2` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x6fb1e2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x6fb1e2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x6fb1e2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x6fb1e2` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x6fb1e2` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x6fb1e2` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x6fb1e2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000234, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000220, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000204, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x6fb1e2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1001 | `0x6fb1e7` | **LOAD** | `(unique, 0x100007df, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1002 | `0x6fb1e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1003 | `0x6fb1e7` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100007df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1004 | `0x6fb1f2` | **FLOAT_MULT** | `(unique, 0x10000248, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1005 | `0x6fb1f4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1006 | `0x6fb1fd` | **FLOAT_MULT** | `(unique, 0x10000250, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1007 | `0x6fb1ff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1008 | `0x6fb204` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1009 | `0x6fb214` | **FLOAT_MULT** | `(unique, 0x1000025c, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1010 | `0x6fb216` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1011 | `0x6fb226` | **FLOAT_SUB** | `(unique, 0x1000027c, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x10000248, 4)` | Floating-point subtraction |
| | | | | | |
| 1012 | `0x6fb234` | **FLOAT_SUB** | `(unique, 0x100002a4, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x10000250, 4)` | Floating-point subtraction |
| | | | | | |
| 1013 | `0x6fb243` | **FLOAT_SUB** | `(unique, 0x100002b0, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x1000025c, 4)` | Floating-point subtraction |
| | | | | | |
| 1014 | `0x6fb24e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x70ce30, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1015 | `0x6fb24e` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x6fb24e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x6fb24e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x6fb24e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x6fb24e` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x6fb24e` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x6fb24e` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x6fb24e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000027c, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100002a4, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100002b0, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000250, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x6fb24e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000025c, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1053 | `0x6fb256` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1054 | `0x6fb258` | **CBRANCH** | `` | `(ram, 0x6fb2ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1055 | `0x6fb277` | **FLOAT_MULT** | `(unique, 0x100002cc, 4)` | `(unique, 0x10000186, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 1056 | `0x6fb28b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 1057 | `0x6fb28b` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x6fb28b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x6fb28b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x6fb28b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x6fb28b` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x6fb28b` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x6fb28b` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x6fb28b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x6fb28b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1095 | `0x6fb29f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 1096 | `0x6fb29f` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x6fb29f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x6fb29f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x6fb29f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x6fb29f` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x6fb29f` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x6fb29f` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x6fb29f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x6fb29f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1134 | `0x6fb2b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 1135 | `0x6fb2b3` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x6fb2b3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x6fb2b3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x6fb2b3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x6fb2b3` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x6fb2b3` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x6fb2b3` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x6fb2b3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x6fb2b3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1173 | `0x6fb2c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1174 | `0x6fb2c2` | **FLOAT_MULT** | `(unique, 0x100002f0, 4)` | `(unique, 0x10000584, 4), (unique, 0x100007e3, 4)` | Floating-point multiplication |
| 1175 | `0x6fb2c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffff7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1176 | `0x6fb2c2` | **CAST** | `(unique, 0x100007e3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1177 | `0x6fb2c9` | **FLOAT_MULT** | `(unique, 0x100002f4, 4)` | `(unique, 0x100002f0, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point multiplication |
| | | | | | |
| 1178 | `0x6fb2dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1179 | `0x6fb2dd` | **FLOAT_MULT** | `(unique, 0x1000030c, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x100007e7, 4)` | Floating-point multiplication |
| 1180 | `0x6fb2dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffff7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1181 | `0x6fb2dd` | **CAST** | `(unique, 0x100007e7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1182 | `0x6fb2e6` | **CALL** | `` | `(ram, 0x70d490, 8), (stack, 0xffffffffffffff58, 4), (stac...` | Direct function call |
| 1183 | `0x6fb2e6` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x6fb2e6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x6fb2e6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x6fb2e6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x6fb2e6` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x6fb2e6` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x6fb2e6` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x6fb2e6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x6fb2e6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1221 | `0x6fb2ee` | **INT_ADD** | `(unique, 0x100007ef, 4)` | `(unique, 0x100007eb, 4), (const, 0xfffffffa, 4)` | Integer addition |
| 1222 | `0x6fb2ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1223 | `0x6fb2ee` | **MULTIEQUAL** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (ram, 0x8d4d98, 2), (ram, 0x8d4d98, 2)` | SSA phi-node: merge values from multiple contro... |
| 1224 | `0x6fb2ee` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1225 | `0x6fb2ee` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1226 | `0x6fb2ee` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1227 | `0x6fb2ee` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4), (ram, 0xc3e000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1228 | `0x6fb2ee` | **MULTIEQUAL** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (ram, 0xc812d0, 4), (ram, 0xc812d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1229 | `0x6fb2ee` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1230 | `0x6fb2ee` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1231 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1232 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1233 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1234 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1235 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1236 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1238 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x6fb2ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x6fb2ee` | **CAST** | `(unique, 0x100007eb, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1262 | `0x6fb2ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1263 | `0x6fb2f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1264 | `0x6fb2f3` | **CBRANCH** | `` | `(ram, 0x6fb605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1265 | `0x6fb2fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1266 | `0x6fb2fd` | **CBRANCH** | `` | `(ram, 0x6fb309, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1267 | `0x6fb2ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1268 | `0x6fb300` | **CBRANCH** | `` | `(ram, 0x6fb30e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1269 | `0x6fb302` | **PTRSUB** | `(unique, 0x100007f7, 4)` | `(const, 0x0, 4), (const, 0x8d4d88, 4)` | Pointer subtraction or struct field offset access |
| 1270 | `0x6fb302` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100007f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1271 | `0x6fb307` | **BRANCH** | `` | `(ram, 0x6fb30e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1272 | `0x6fb309` | **PTRSUB** | `(unique, 0x100007f3, 4)` | `(const, 0x0, 4), (const, 0x8d4b68, 4)` | Pointer subtraction or struct field offset access |
| 1273 | `0x6fb309` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100007f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1274 | `0x6fb30e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1275 | `0x6fb316` | **INT_ADD** | `(unique, 0x100007fb, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1276 | `0x6fb316` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1277 | `0x6fb316` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 1278 | `0x6fb316` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x6fb316` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x6fb316` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x6fb316` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x6fb316` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x6fb316` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x6fb316` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x6fb316` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x6fb316` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x6fb316` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1317 | `0x6fb319` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1318 | `0x6fb319` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x6fb319` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x6fb319` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x6fb319` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x6fb319` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x6fb319` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x6fb319` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x6fb319` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x6fb319` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1356 | `0x6fb32c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc3e000, 4)` | Load value from memory address |
| | | | | | |
| 1357 | `0x6fb35f` | **INT_ADD** | `(unique, 0x100007ff, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1358 | `0x6fb35f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1359 | `0x6fb35f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1360 | `0x6fb35f` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x6fb35f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x6fb35f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x6fb35f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x6fb35f` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x6fb35f` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x6fb35f` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x6fb35f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x6fb35f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x6fb35f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1399 | `0x6fb365` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000803, 4)` | Load value from memory address |
| 1400 | `0x6fb365` | **INT_NOTEQUAL** | `(unique, 0x100005ab, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1401 | `0x6fb365` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1402 | `0x6fb365` | **CAST** | `(unique, 0x10000803, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1403 | `0x6fb369` | **CBRANCH** | `` | `(ram, 0x6fb476, 1), (unique, 0x100005ab, 1)` | Conditional branch based on boolean condition |
| 1404 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x100005ac, 4)` | `(unique, 0x1000074f, 4), (unique, 0x10000753, 4)` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x100005b0, 2)` | `(ram, 0x8d4d98, 2), (ram, 0x8d4d98, 2)` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x100005b2, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x100005b6, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x100005ba, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x100005be, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x100005c2, 4)` | `(ram, 0xc812d0, 4), (ram, 0xc812d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x100005c6, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x100005ca, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x100005fa, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1414 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x100005fb, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x100005fc, 1)` | `(stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x100005fd, 1)` | `(stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1417 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x100005fe, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1418 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x10000602, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1419 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x10000606, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1420 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x1000060a, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1421 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x1000060e, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1422 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x10000612, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1423 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x10000616, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1424 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x10000617, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1425 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x10000618, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1426 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x10000619, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1427 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x1000061a, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1428 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x1000061e, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1429 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x10000622, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1430 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x10000626, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1431 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x1000062a, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1432 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x1000062e, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x10000632, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1434 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x10000636, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1435 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x1000063a, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1436 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x1000063e, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1437 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x10000642, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1438 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x10000646, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1439 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x1000064a, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1440 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x1000064e, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x10000652, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x10000656, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1443 | `0x6fb369` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 1444 | `0x6fb369` | **COPY** | `(unique, 0x1000074f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1445 | `0x6fb387` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1446 | `0x6fb387` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(unique, 0x100005b0, 2), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x6fb387` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(unique, 0x100005b2, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x6fb387` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x100005b6, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x6fb387` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(unique, 0x100005ba, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x6fb387` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(unique, 0x100005be, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x6fb387` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(unique, 0x100005c2, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x6fb387` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(unique, 0x100005c6, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x6fb387` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100005ca, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x100005fa, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(unique, 0x100005fb, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(unique, 0x100005fc, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(unique, 0x100005fd, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100005fe, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000602, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000606, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000060a, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000060e, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000612, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(unique, 0x10000616, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(unique, 0x10000617, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(unique, 0x10000618, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(unique, 0x10000619, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000061a, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000061e, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000622, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000626, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000062a, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000062e, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000632, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000636, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000063a, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000063e, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000642, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000646, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000064a, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000064e, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000652, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x6fb387` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000656, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1484 | `0x6fb3a7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1485 | `0x6fb3a7` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x6fb3a7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x6fb3a7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x6fb3a7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x6fb3a7` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x6fb3a7` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x6fb3a7` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x6fb3a7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(register, 0x0, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x6fb3a7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1523 | `0x6fb3c7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1524 | `0x6fb3c7` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x6fb3c7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x6fb3c7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x6fb3c7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x6fb3c7` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x6fb3c7` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x6fb3c7` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x6fb3c7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(register, 0x0, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x6fb3c7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1562 | `0x6fb3d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1563 | `0x6fb3d7` | **COPY** | `(stack, 0xffffffffffffff73, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1564 | `0x6fb3dc` | **CBRANCH** | `` | `(ram, 0x6fb3e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1565 | `0x6fb3de` | **INT_ADD** | `(unique, 0x10000807, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 1566 | `0x6fb3de` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000807, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1567 | `0x6fb3e1` | **BRANCH** | `` | `(ram, 0x6fb3e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1568 | `0x6fb3e3` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1569 | `0x6fb3e8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1570 | `0x6fb3f3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1571 | `0x6fb3fb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1572 | `0x6fb404` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1573 | `0x6fb409` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 1574 | `0x6fb409` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x6fb409` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x6fb409` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x6fb409` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x6fb409` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x6fb409` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x6fb409` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x6fb409` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(register, 0x0, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x6fb409` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1612 | `0x6fb411` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1613 | `0x6fb413` | **CBRANCH** | `` | `(ram, 0x6fb469, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1614 | `0x6fb415` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1615 | `0x6fb415` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005ac, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1616 | `0x6fb41d` | **FLOAT_MULT** | `(unique, 0x100003d7, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1617 | `0x6fb428` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1618 | `0x6fb431` | **INT2FLOAT** | `(unique, 0x10000407, 4)` | `(stack, 0xffffffffffffff84, 4)` | P-code operation |
| | | | | | |
| 1619 | `0x6fb439` | **INT2FLOAT** | `(unique, 0x1000042f, 4)` | `(stack, 0xffffffffffffff94, 4)` | P-code operation |
| | | | | | |
| 1620 | `0x6fb443` | **FLOAT_SUB** | `(unique, 0x100003f3, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0x10000407, 4)` | Floating-point subtraction |
| | | | | | |
| 1621 | `0x6fb448` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100005ac, 4)` | Load value from memory address |
| 1622 | `0x6fb448` | **FLOAT_MULT** | `(unique, 0x100003f7, 4)` | `(unique, 0x100003f3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1623 | `0x6fb44a` | **FLOAT_ADD** | `(unique, 0x100003fb, 4)` | `(unique, 0x100003f7, 4), (unique, 0x10000407, 4)` | Floating-point addition |
| | | | | | |
| 1624 | `0x6fb454` | **FLOAT_SUB** | `(unique, 0x1000041b, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x1000042f, 4)` | Floating-point subtraction |
| | | | | | |
| 1625 | `0x6fb456` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100005ac, 4)` | Load value from memory address |
| 1626 | `0x6fb456` | **FLOAT_MULT** | `(unique, 0x1000041f, 4)` | `(unique, 0x1000041b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1627 | `0x6fb458` | **FLOAT_ADD** | `(unique, 0x10000423, 4)` | `(unique, 0x1000041f, 4), (unique, 0x1000042f, 4)` | Floating-point addition |
| | | | | | |
| 1628 | `0x6fb461` | **CALL** | `` | `(ram, 0x70f440, 8), (unique, 0x10000423, 4), (unique, 0x1...` | Direct function call |
| 1629 | `0x6fb461` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x6fb461` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x6fb461` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x6fb461` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x6fb461` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x6fb461` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x6fb461` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x6fb461` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x6fb461` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1667 | `0x6fb469` | **MULTIEQUAL** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (ram, 0x8d4d98, 2)` | SSA phi-node: merge values from multiple contro... |
| 1668 | `0x6fb469` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1669 | `0x6fb469` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1670 | `0x6fb469` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1671 | `0x6fb469` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1672 | `0x6fb469` | **MULTIEQUAL** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (ram, 0xc812d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1673 | `0x6fb469` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1674 | `0x6fb469` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1675 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1676 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1677 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1678 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1679 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1680 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1681 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1682 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1683 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1684 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1685 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1686 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1687 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1688 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1689 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1690 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1691 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1692 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1693 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1694 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1695 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1696 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1697 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1698 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1699 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1700 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1701 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1702 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1703 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1704 | `0x6fb469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1705 | `0x6fb469` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100005ac, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1706 | `0x6fb46c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000080b, 4)` | Load value from memory address |
| 1707 | `0x6fb46c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005ac, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1708 | `0x6fb46c` | **CAST** | `(unique, 0x1000080b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1709 | `0x6fb470` | **COPY** | `(unique, 0x10000753, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1710 | `0x6fb480` | **INT_ADD** | `(unique, 0x1000080f, 4)` | `(unique, 0x100005ca, 4), (const, 0x20, 4)` | Integer addition |
| 1711 | `0x6fb480` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1712 | `0x6fb480` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 1713 | `0x6fb480` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(unique, 0x100005b0, 2), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x6fb480` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(unique, 0x100005b2, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x6fb480` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x100005b6, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x6fb480` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(unique, 0x100005ba, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x6fb480` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(unique, 0x100005be, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x6fb480` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(unique, 0x100005c2, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x6fb480` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(unique, 0x100005c6, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x6fb480` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100005ca, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x100005fa, 1), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(unique, 0x100005fb, 1), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(unique, 0x100005fc, 1), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(unique, 0x100005fd, 1), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100005fe, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000602, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000606, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000060a, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000060e, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000612, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(unique, 0x10000616, 1), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(unique, 0x10000617, 1), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(unique, 0x10000618, 1), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(unique, 0x10000619, 1), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000061a, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000061e, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000622, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000626, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000062a, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000062e, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000632, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000636, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000063a, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000063e, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000642, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000646, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000064a, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000064e, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000652, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x6fb480` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000656, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)