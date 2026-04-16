_Part 2 of 2_ | [Previous part](pcode.md)

---

| 850 | `0x6e7aa3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 851 | `0x6e7aa3` | **CBRANCH** | `` | `(ram, 0x6e7a24, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 852 | `0x6e7aa3` | **COPY** | `(unique, 0x10000333, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 853 | `0x6e7ab1` | **FLOAT_ADD** | `(unique, 0x100001ba, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x1000021d, 4)` | Floating-point addition |
| | | | | | |
| 854 | `0x6e7ab5` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 855 | `0x6e7ab5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 856 | `0x6e7abe` | **CBRANCH** | `` | `(ram, 0x6e7a22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 857 | `0x6e7ad0` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1, 4)` | Integer addition |
| 858 | `0x6e7ad0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x6e7ad0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x6e7ad0` | **MULTIEQUAL** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (ram, 0x8d37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x6e7ad0` | **MULTIEQUAL** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (ram, 0x8d37d5, 1)` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x6e7ad0` | **MULTIEQUAL** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (ram, 0x8d37e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x6e7ad0` | **MULTIEQUAL** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (ram, 0x8d37e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x6e7ad0` | **MULTIEQUAL** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (ram, 0x8d37ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x6e7ad0` | **MULTIEQUAL** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (ram, 0x8d37f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x6e7ad0` | **MULTIEQUAL** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (ram, 0x8d514c, 4)` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x6e7ad0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x6e7ad0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x6e7ad0` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x6e7ad0` | **MULTIEQUAL** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (ram, 0xc228e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x6e7ad0` | **MULTIEQUAL** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (ram, 0xc228e8, 1)` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x6e7ad0` | **MULTIEQUAL** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (ram, 0xc228ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x6e7ad0` | **MULTIEQUAL** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (ram, 0xc228f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x6e7ad0` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x6e7ad0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x6e7ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x6e7ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x6e7ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x6e7ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x6e7ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x6e7ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x6e7ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x6e7ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x6e7ad0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x6e7ad0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x6e7ad0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x6e7ad0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 888 | `0x6e7ad7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x1000031f, 4)` | Signed integer less-than (<) |
| 889 | `0x6e7ad7` | **CBRANCH** | `` | `(ram, 0x6e7984, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 890 | `0x6e7ae0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 891 | `0x6e7ae0` | **CBRANCH** | `` | `(ram, 0x6e7b07, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 892 | `0x6e7aec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x100002b4, 4), (register, 0...` | Direct function call |
| 893 | `0x6e7aec` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x6e7aec` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x6e7aec` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x6e7aec` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x6e7aec` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x6e7aec` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x6e7aec` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x6e7aec` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x6e7aec` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x6e7aec` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x6e7aec` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x6e7aec` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x6e7aec` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x6e7aec` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x6e7aec` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x6e7aec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x6e7aec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x6e7aec` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x6e7aec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x6e7aec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x6e7aec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x6e7aec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x6e7aec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x6e7aec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x6e7aec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x6e7aec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x6e7aec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x6e7aec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x6e7aec` | **PTRSUB** | `(unique, 0x100002b4, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 922 | `0x6e7af4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 923 | `0x6e7af6` | **CBRANCH** | `` | `(ram, 0x6e7b07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 924 | `0x6e7afa` | **CALL** | `` | `(ram, 0x7ef6b0, 8), (const, 0x3, 4)` | Direct function call |
| 925 | `0x6e7afa` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x6e7afa` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x6e7afa` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x6e7afa` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x6e7afa` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x6e7afa` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x6e7afa` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x6e7afa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x6e7afa` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x6e7afa` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x6e7afa` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x6e7afa` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x6e7afa` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x6e7afa` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x6e7afa` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x6e7afa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x6e7afa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x6e7afa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x6e7afa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x6e7afa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x6e7afa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x6e7afa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x6e7afa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x6e7afa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x6e7afa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x6e7afa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x6e7afa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x6e7afa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 953 | `0x6e7b02` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 954 | `0x6e7b02` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x6e7b02` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x6e7b02` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x6e7b02` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x6e7b02` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x6e7b02` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x6e7b02` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x6e7b02` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x6e7b02` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x6e7b02` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x6e7b02` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x6e7b02` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x6e7b02` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x6e7b02` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x6e7b02` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x6e7b02` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x6e7b02` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x6e7b02` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x6e7b02` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x6e7b02` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x6e7b02` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x6e7b02` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x6e7b02` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x6e7b02` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x6e7b02` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x6e7b02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x6e7b02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x6e7b02` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 982 | `0x6e7b07` | **MULTIEQUAL** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (ram, 0x8d37d4, 1), (ram, 0x8d37d4, 1...` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x6e7b07` | **MULTIEQUAL** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (ram, 0x8d37d5, 1), (ram, 0x8d37d5, 1...` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x6e7b07` | **MULTIEQUAL** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (ram, 0x8d37e4, 4), (ram, 0x8d37e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x6e7b07` | **MULTIEQUAL** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (ram, 0x8d37e8, 4), (ram, 0x8d37e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x6e7b07` | **MULTIEQUAL** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (ram, 0x8d37ec, 4), (ram, 0x8d37ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x6e7b07` | **MULTIEQUAL** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (ram, 0x8d37f0, 4), (ram, 0x8d37f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x6e7b07` | **MULTIEQUAL** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (ram, 0x8d514c, 4), (ram, 0x8d514c, 4...` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x6e7b07` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x6e7b07` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x6e7b07` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x6e7b07` | **MULTIEQUAL** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (ram, 0xc228e4, 4), (ram, 0xc228e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x6e7b07` | **MULTIEQUAL** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (ram, 0xc228e8, 1), (ram, 0xc228e8, 1...` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x6e7b07` | **MULTIEQUAL** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (ram, 0xc228ec, 4), (ram, 0xc228ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x6e7b07` | **MULTIEQUAL** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (ram, 0xc228f0, 4), (ram, 0xc228f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x6e7b07` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4...` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x6e7b07` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x6e7b07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x6e7b07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x6e7b07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x6e7b07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x6e7b07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x6e7b07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x6e7b07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x6e7b07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x6e7b07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x6e7b07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x6e7b07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x6e7b07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1010 | `0x6e7b0d` | **CALL** | `` | `(ram, 0x700e00, 8)` | Direct function call |
| 1011 | `0x6e7b0d` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1012 | `0x6e7b0d` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x6e7b0d` | **COPY** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1)` | Direct copy/assignment of a value |
| 1014 | `0x6e7b0d` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x6e7b0d` | **COPY** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1)` | Direct copy/assignment of a value |
| 1016 | `0x6e7b0d` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x6e7b0d` | **COPY** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4)` | Direct copy/assignment of a value |
| 1018 | `0x6e7b0d` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x6e7b0d` | **COPY** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4)` | Direct copy/assignment of a value |
| 1020 | `0x6e7b0d` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x6e7b0d` | **COPY** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4)` | Direct copy/assignment of a value |
| 1022 | `0x6e7b0d` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x6e7b0d` | **COPY** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4)` | Direct copy/assignment of a value |
| 1024 | `0x6e7b0d` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x6e7b0d` | **COPY** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4)` | Direct copy/assignment of a value |
| 1026 | `0x6e7b0d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x6e7b0d` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1028 | `0x6e7b0d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x6e7b0d` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 1030 | `0x6e7b0d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x6e7b0d` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 1032 | `0x6e7b0d` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x6e7b0d` | **COPY** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4)` | Direct copy/assignment of a value |
| 1034 | `0x6e7b0d` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x6e7b0d` | **COPY** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1)` | Direct copy/assignment of a value |
| 1036 | `0x6e7b0d` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x6e7b0d` | **COPY** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4)` | Direct copy/assignment of a value |
| 1038 | `0x6e7b0d` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x6e7b0d` | **COPY** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4)` | Direct copy/assignment of a value |
| 1040 | `0x6e7b0d` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x6e7b0d` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 1042 | `0x6e7b0d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x6e7b0d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 1044 | `0x6e7b0d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x6e7b0d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x6e7b0d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x6e7b0d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x6e7b0d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x6e7b0d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x6e7b0d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x6e7b0d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x6e7b0d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x6e7b0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x6e7b0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x6e7b0d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1056 | `0x6e7b18` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1057 | `0x6e7b18` | **COPY** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1)` | Direct copy/assignment of a value |
| 1058 | `0x6e7b18` | **COPY** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1)` | Direct copy/assignment of a value |
| 1059 | `0x6e7b18` | **COPY** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4)` | Direct copy/assignment of a value |
| 1060 | `0x6e7b18` | **COPY** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4)` | Direct copy/assignment of a value |
| 1061 | `0x6e7b18` | **COPY** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4)` | Direct copy/assignment of a value |
| 1062 | `0x6e7b18` | **COPY** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4)` | Direct copy/assignment of a value |
| 1063 | `0x6e7b18` | **COPY** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4)` | Direct copy/assignment of a value |
| 1064 | `0x6e7b18` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1065 | `0x6e7b18` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 1066 | `0x6e7b18` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 1067 | `0x6e7b18` | **COPY** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4)` | Direct copy/assignment of a value |
| 1068 | `0x6e7b18` | **COPY** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1)` | Direct copy/assignment of a value |
| 1069 | `0x6e7b18` | **COPY** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4)` | Direct copy/assignment of a value |
| 1070 | `0x6e7b18` | **COPY** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4)` | Direct copy/assignment of a value |
| 1071 | `0x6e7b18` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 1072 | `0x6e7b18` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 1073 | `0x6e7b18` | **COPY** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1)` | Direct copy/assignment of a value |
| 1074 | `0x6e7b18` | **COPY** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1)` | Direct copy/assignment of a value |
| 1075 | `0x6e7b18` | **COPY** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4)` | Direct copy/assignment of a value |
| 1076 | `0x6e7b18` | **COPY** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4)` | Direct copy/assignment of a value |
| 1077 | `0x6e7b18` | **COPY** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4)` | Direct copy/assignment of a value |
| 1078 | `0x6e7b18` | **COPY** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4)` | Direct copy/assignment of a value |
| 1079 | `0x6e7b18` | **COPY** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4)` | Direct copy/assignment of a value |
| 1080 | `0x6e7b18` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1081 | `0x6e7b18` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 1082 | `0x6e7b18` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 1083 | `0x6e7b18` | **COPY** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4)` | Direct copy/assignment of a value |
| 1084 | `0x6e7b18` | **COPY** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1)` | Direct copy/assignment of a value |
| 1085 | `0x6e7b18` | **COPY** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4)` | Direct copy/assignment of a value |
| 1086 | `0x6e7b18` | **COPY** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4)` | Direct copy/assignment of a value |
| 1087 | `0x6e7b18` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 1088 | `0x6e7b18` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 1089 | `0x6e7b18` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |