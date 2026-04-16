_Part 2 of 16_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 844 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x522f12` | **MULTIEQUAL** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (stack, 0x94, 1), (stack, 0x94, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x522f12` | **COPY** | `(unique, 0x100011ae, 1)` | `(stack, 0x94, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 849 | `0x522f17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f080, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 850 | `0x522f19` | **CBRANCH** | `` | `(ram, 0x522f7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 851 | `0x522f1b` | **INT_ADD** | `(unique, 0x10001296, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Integer addition |
| 852 | `0x522f1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 853 | `0x522f1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 854 | `0x522f1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 855 | `0x522f20` | **CBRANCH** | `` | `(ram, 0x522f74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 856 | `0x522f28` | **FLOAT_MULT** | `(unique, 0x10000e58, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f800000, 4)` | Floating-point multiplication |
| | | | | | |
| 857 | `0x522f32` | **INT_ADD** | `(unique, 0x1000129a, 4)` | `(register, 0x1c, 4), (const, 0xb4, 4)` | Integer addition |
| 858 | `0x522f32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 859 | `0x522f32` | **FLOAT_ADD** | `(unique, 0x10000e5c, 4)` | `(unique, 0x10000e58, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 860 | `0x522f32` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000129a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 861 | `0x522f42` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x428c0000, 4), (unique, 0x10000e5c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 862 | `0x522f45` | **CBRANCH** | `` | `(ram, 0x522f4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 863 | `0x522f47` | **INT_ADD** | `(unique, 0x100012aa, 4)` | `(register, 0x1c, 4), (const, 0xb4, 4)` | Integer addition |
| 864 | `0x522f47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000e...` | Store value to memory address |
| 865 | `0x522f47` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x522f47` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x522f47` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x522f47` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x522f47` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x522f47` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x522f47` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x522f47` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x522f47` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x522f47` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x522f47` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x522f47` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x522f47` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x522f47` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x522f47` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x522f47` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x522f47` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x522f47` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x522f47` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x522f47` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x522f47` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x522f47` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x522f47` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x522f47` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x522f47` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x522f47` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x522f47` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x522f47` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x522f47` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x522f47` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x522f47` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x522f47` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x522f47` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x522f47` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x522f47` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x522f47` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x522f47` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x522f47` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x522f47` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x522f47` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x522f47` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x522f47` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x522f47` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x522f47` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x522f47` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x522f47` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x522f47` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x522f47` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x522f47` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x522f47` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 915 | `0x522f4d` | **BRANCH** | `` | `(ram, 0x522f7e, 1)` | Unconditional jump to target address |
| | | | | | |
| 916 | `0x522f51` | **INT_ADD** | `(unique, 0x1000129e, 4)` | `(register, 0x1c, 4), (const, 0xb4, 4)` | Integer addition |
| 917 | `0x522f51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 918 | `0x522f51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000129e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 919 | `0x522f57` | **FLOAT_SUB** | `(unique, 0x10000255, 4)` | `(unique, 0xa900, 4), (unique, 0x10000e58, 4)` | Floating-point subtraction |
| | | | | | |
| 920 | `0x522f61` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000255, 4), (const, 0x428c0000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 921 | `0x522f68` | **CBRANCH** | `` | `(ram, 0x522f72, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 922 | `0x522f6a` | **INT_ADD** | `(unique, 0x100012a6, 4)` | `(register, 0x1c, 4), (const, 0xb4, 4)` | Integer addition |
| 923 | `0x522f6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 924 | `0x522f6a` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x522f6a` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x522f6a` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x522f6a` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x522f6a` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x522f6a` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x522f6a` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x522f6a` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x522f6a` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x522f6a` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x522f6a` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x522f6a` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x522f6a` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x522f6a` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x522f6a` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x522f6a` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x522f6a` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x522f6a` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x522f6a` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x522f6a` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x522f6a` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x522f6a` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x522f6a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x522f6a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x522f6a` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x522f6a` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x522f6a` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x522f6a` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x522f6a` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x522f6a` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x522f6a` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x522f6a` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x522f6a` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x522f6a` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x522f6a` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x522f6a` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x522f6a` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x522f6a` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x522f6a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x522f6a` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x522f6a` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x522f6a` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x522f6a` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x522f6a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x522f6a` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x522f6a` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x522f6a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x522f6a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x522f6a` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x29af, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x522f6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 974 | `0x522f70` | **BRANCH** | `` | `(ram, 0x522f7e, 1)` | Unconditional jump to target address |
| | | | | | |
| 975 | `0x522f74` | **INT_ADD** | `(unique, 0x100012a2, 4)` | `(register, 0x1c, 4), (const, 0xb4, 4)` | Integer addition |
| 976 | `0x522f74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x428c000...` | Store value to memory address |
| 977 | `0x522f74` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x522f74` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x522f74` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x522f74` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x522f74` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x522f74` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x522f74` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x522f74` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x522f74` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x522f74` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x522f74` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x522f74` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x522f74` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x522f74` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x522f74` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x522f74` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x522f74` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x522f74` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x522f74` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x522f74` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x522f74` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x522f74` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x522f74` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x522f74` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x522f74` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x522f74` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x522f74` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x522f74` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x522f74` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x522f74` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x522f74` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x522f74` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x522f74` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x522f74` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x522f74` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x522f74` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x522f74` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x522f74` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x522f74` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x522f74` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x522f74` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x522f74` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x522f74` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x522f74` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x522f74` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x522f74` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x522f74` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x522f74` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x522f74` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x29c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x522f74` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1027 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1...` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4), (ram, 0x8cc384, 4...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4...` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (ram, 0x8cce68, 4), (ram, 0x8cce68, 4...` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (ram, 0x8cce6c, 4), (ram, 0x8cce6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (ram, 0x8cce70, 4), (ram, 0x8cce70, 4...` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (ram, 0x8cce74, 4), (ram, 0x8cce74, 4...` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (ram, 0x8cce78, 4), (ram, 0x8cce78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (ram, 0x8cce7c, 4), (ram, 0x8cce7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (ram, 0x8cce80, 4), (ram, 0x8cce80, 4...` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (ram, 0x8cce84, 4), (ram, 0x8cce84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (ram, 0x8cce8c, 4), (ram, 0x8cce8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (ram, 0x8cce90, 4), (ram, 0x8cce90, 4...` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (ram, 0x8cce94, 4), (ram, 0x8cce94, 4...` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (ram, 0x8cce98, 4), (ram, 0x8cce98, 4...` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (ram, 0x8cce9c, 4), (ram, 0x8cce9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1048 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (ram, 0x8ccea0, 4), (ram, 0x8ccea0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (ram, 0xb6ec50, 4), (ram, 0xb6ec50, 4...` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (ram, 0xb6ec54, 1), (ram, 0xb6ec54, 1...` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4...` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1056 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1), (ram, 0xb6f042, 1...` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1), (ram, 0xb6f043, 1...` | SSA phi-node: merge values from multiple contro... |
| 1058 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (ram, 0xb6f050, 1), (ram, 0xb6f050, 1...` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1), (ram, 0xb6f079, 1...` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1...` | SSA phi-node: merge values from multiple contro... |
| 1061 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (ram, 0xb6f0d8, 4), (ram, 0xb6f0d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1062 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (ram, 0xb6f0f4, 4), (ram, 0xb6f0f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (ram, 0xb6f0f8, 4), (ram, 0xb6f0f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1...` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1...` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1...` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4...` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4...` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x522f7e` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1), (ram, 0xc3efab, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1076 | `0x522f82` | **INT_ADD** | `(unique, 0x100012ae, 4)` | `(register, 0xc, 4), (const, 0x8cc548, 4)` | Integer addition |
| 1077 | `0x522f82` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1078 | `0x522f82` | **FLOAT_ADD** | `(unique, 0x1000026d, 4)` | `(stack, 0x58, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1079 | `0x522f82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1080 | `0x522f96` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000e41, 4), (stack, 0x30, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1081 | `0x522f99` | **CBRANCH** | `` | `(ram, 0x522fa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1082 | `0x522f99` | **COPY** | `(unique, 0x1000120e, 4)` | `(unique, 0x10000e41, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1083 | `0x522fa9` | **COPY** | `(stack, 0x34, 4)` | `(stack, 0x30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1084 | `0x522fad` | **INT_ADD** | `(unique, 0x100012b2, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Integer addition |
| 1085 | `0x522fad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1086 | `0x522fad` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (unique, 0x1000120e, 4)` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x522fad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1088 | `0x522fb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1089 | `0x522fb2` | **CBRANCH** | `` | `(ram, 0x5230e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1090 | `0x522fbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f042, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1091 | `0x522fbf` | **CBRANCH** | `` | `(ram, 0x5230e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1092 | `0x522fca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f043, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1093 | `0x522fcc` | **CBRANCH** | `` | `(ram, 0x5230e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1094 | `0x522fd9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x94, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1095 | `0x522fdb` | **CBRANCH** | `` | `(ram, 0x5230f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1096 | `0x522fe1` | **INT_ADD** | `(unique, 0x100013b4, 4)` | `(unique, 0x17200, 4), (const, 0x568, 4)` | Integer addition |
| 1097 | `0x522fe1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1098 | `0x522fe1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1099 | `0x522fe7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1100 | `0x522fe9` | **CBRANCH** | `` | `(ram, 0x523426, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1101 | `0x522fef` | **INT_ADD** | `(unique, 0x100013b8, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 1102 | `0x522fef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1103 | `0x522fef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1104 | `0x522ff2` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1105 | `0x522ff5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1106 | `0x522ffd` | **CBRANCH** | `` | `(ram, 0x523007, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1107 | `0x522fff` | **INT_ADD** | `(unique, 0x100013bc, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 1108 | `0x522fff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1109 | `0x522fff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 1110 | `0x522fff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1111 | `0x523005` | **CBRANCH** | `` | `(ram, 0x523030, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1112 | `0x523007` | **INT_ADD** | `(unique, 0x100013c0, 4)` | `(unique, 0x17200, 4), (const, 0xfc, 4)` | Integer addition |
| 1113 | `0x523007` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1114 | `0x523007` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1115 | `0x52300d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1116 | `0x52300f` | **CBRANCH** | `` | `(ram, 0x523426, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1117 | `0x523015` | **INT_ADD** | `(unique, 0x100013c4, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 1118 | `0x523015` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1119 | `0x523015` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1120 | `0x523018` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1121 | `0x52301b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1122 | `0x52301e` | **CBRANCH** | `` | `(ram, 0x523426, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1123 | `0x523024` | **INT_ADD** | `(unique, 0x100013c8, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 1124 | `0x523024` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1125 | `0x523024` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 1126 | `0x523024` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1127 | `0x52302a` | **CBRANCH** | `` | `(ram, 0x523426, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1128 | `0x523030` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 1129 | `0x523035` | **CALL** | `(unique, 0x100013cc, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1130 | `0x523035` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x523035` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x523035` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x523035` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x523035` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x523035` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x523035` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x523035` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x523035` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x523035` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x523035` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x523035` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x523035` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x523035` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x523035` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x523035` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x523035` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x523035` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x523035` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x523035` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x523035` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x523035` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x523035` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x523035` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x523035` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x523035` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x523035` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x523035` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x523035` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x523035` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x523035` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x523035` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x523035` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x523035` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x523035` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x523035` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x523035` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x523035` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x523035` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x523035` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x523035` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x523035` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x523035` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x523035` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x523035` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x523035` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x523035` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x523035` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x523035` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x523035` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x523035` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x523035` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x523035` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x523035` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x523035` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x523035` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x523035` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x523035` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x523035` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x523035` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x523035` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x523035` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x523035` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x523035` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x523035` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x523035` | **INDIRECT** | `(stack, 0x58, 4)` | `(unique, 0x1000026d, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x523035` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x523035` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x523035` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x523035` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x523035` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x523035` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x523035` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x523035` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x523035` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100013cc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1205 | `0x52303a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1206 | `0x52303e` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8ccea0, 4)` | P-code operation |
| 1207 | `0x52303e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 1208 | `0x523045` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1209 | `0x52304a` | **CALL** | `(unique, 0x100013d6, 10)` | `(ram, 0x420800, 8), (const, 0x0, 4), (unique, 0xa900, 4)` | Direct function call |
| 1210 | `0x52304a` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x52304a` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x52304a` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x52304a` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x52304a` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x52304a` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x52304a` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x52304a` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x52304a` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x52304a` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x52304a` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x52304a` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x52304a` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x52304a` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x52304a` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x52304a` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x52304a` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x52304a` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x52304a` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x52304a` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x52304a` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x52304a` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x52304a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x52304a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x52304a` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x52304a` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x52304a` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x52304a` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x52304a` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x52304a` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x52304a` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x52304a` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x52304a` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x52304a` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x52304a` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x52304a` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x52304a` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x52304a` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x52304a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x52304a` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x52304a` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x52304a` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x52304a` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x52304a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x52304a` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x52304a` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x52304a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x52304a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x52304a` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x52304a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x52304a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x52304a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x52304a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x52304a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x52304a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x52304a` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0xa900, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x52304a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x52304a` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x52304a` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x52304a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x52304a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x52304a` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x52304a` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x52304a` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x52304a` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x52304a` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x52304a` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x52304a` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x52304a` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x52304a` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x52304a` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x52304a` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x52304a` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x52304a` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x52304a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100013d6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1285 | `0x52304f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1286 | `0x52305f` | **CALL** | `(unique, 0x100013e0, 10)` | `(ram, 0x420800, 8), (ram, 0x8ccea0, 4), (stack, 0x30, 4)` | Direct function call |
| 1287 | `0x52305f` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x52305f` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x52305f` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x52305f` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x52305f` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x52305f` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x52305f` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x52305f` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x52305f` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x52305f` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x52305f` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x52305f` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x52305f` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x52305f` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x52305f` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x52305f` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x52305f` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x52305f` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x52305f` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x52305f` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x52305f` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x52305f` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x52305f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x52305f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x52305f` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x52305f` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x52305f` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x52305f` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x52305f` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x52305f` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x52305f` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x52305f` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x52305f` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x52305f` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x52305f` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x52305f` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x52305f` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x52305f` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x52305f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x52305f` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x52305f` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x52305f` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x52305f` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x52305f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x52305f` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x52305f` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x52305f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x52305f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x52305f` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x52305f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x52305f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x52305f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x52305f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x52305f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x52305f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x52305f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x52305f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x52305f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x52305f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x52305f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x52305f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x52305f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x52305f` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x52305f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x52305f` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x52305f` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x52305f` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x52305f` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x52305f` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x52305f` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x52305f` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x52305f` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x52305f` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x52305f` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x52305f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100013e0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1362 | `0x523064` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1363 | `0x523064` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 1364 | `0x523073` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1365 | `0x523077` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1366 | `0x523081` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (unique, 0xa900,...` | Direct function call |
| 1367 | `0x523081` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x523081` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x523081` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x523081` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x523081` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x523081` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x523081` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x523081` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x523081` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x523081` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x523081` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x523081` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x523081` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x523081` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x523081` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x523081` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x523081` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x523081` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x523081` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x523081` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x523081` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x523081` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x523081` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x523081` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x523081` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x523081` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x523081` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x523081` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x523081` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x523081` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x523081` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x523081` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x523081` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x523081` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x523081` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x523081` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x523081` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x523081` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x523081` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x523081` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x523081` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x523081` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x523081` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x523081` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x523081` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x523081` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x523081` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x523081` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x523081` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x523081` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x523081` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x523081` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x523081` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x523081` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x523081` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x523081` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x100011fe, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x523081` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x523081` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x523081` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x523081` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x523081` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x523081` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x523081` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x523081` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x523081` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x523081` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x523081` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x523081` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x523081` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x523081` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x523081` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x523081` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x523081` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x523081` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x523081` | **COPY** | `(unique, 0x100011fe, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1442 | `0x52308a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1443 | `0x52308f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 1444 | `0x52308f` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x52308f` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x52308f` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x52308f` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x52308f` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x52308f` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x52308f` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x52308f` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x52308f` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x52308f` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x52308f` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x52308f` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x52308f` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x52308f` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x52308f` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x52308f` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x52308f` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x52308f` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x52308f` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x52308f` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x52308f` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x52308f` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x52308f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x52308f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x52308f` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x52308f` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x52308f` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x52308f` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x52308f` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x52308f` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x52308f` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x52308f` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x52308f` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x52308f` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x52308f` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x52308f` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x52308f` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x52308f` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x52308f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x52308f` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x52308f` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x52308f` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x52308f` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x52308f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x52308f` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x52308f` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x52308f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x52308f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x52308f` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x52308f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x52308f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x52308f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x52308f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x52308f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x52308f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x52308f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x52308f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x52308f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x52308f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x52308f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x52308f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x52308f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x52308f` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x52308f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x52308f` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x52308f` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x52308f` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x52308f` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x52308f` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x52308f` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x52308f` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x52308f` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x52308f` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x52308f` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1518 | `0x52309e` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 1519 | `0x52309e` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x52309e` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x52309e` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x52309e` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x52309e` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x52309e` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x52309e` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x52309e` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x52309e` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x52309e` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x52309e` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x52309e` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x52309e` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x52309e` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x52309e` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x52309e` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x52309e` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x52309e` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x52309e` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x52309e` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x52309e` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x52309e` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x52309e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x52309e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x52309e` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x52309e` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x52309e` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x52309e` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x52309e` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x52309e` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x52309e` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x52309e` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x52309e` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x52309e` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x52309e` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x52309e` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x52309e` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x52309e` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x52309e` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x52309e` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x52309e` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x52309e` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x52309e` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x52309e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x52309e` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x52309e` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x52309e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x52309e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x52309e` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x52309e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x52309e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x52309e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x52309e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x52309e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x52309e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x52309e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x52309e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x52309e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x52309e` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x52309e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x52309e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x52309e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x52309e` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x52309e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x52309e` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x52309e` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x52309e` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x52309e` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x52309e` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x52309e` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x52309e` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x52309e` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x52309e` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x52309e` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1593 | `0x5230a9` | **INT_ADD** | `(unique, 0x100013ea, 4)` | `(unique, 0x17200, 4), (const, 0x568, 4)` | Integer addition |
| 1594 | `0x5230a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1595 | `0x5230a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1596 | `0x5230b0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 1597 | `0x5230b4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1598 | `0x5230ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (unique, 0xa900,...` | Direct function call |
| 1599 | `0x5230ba` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x5230ba` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x5230ba` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x5230ba` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x5230ba` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x5230ba` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x5230ba` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x5230ba` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x5230ba` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x5230ba` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x5230ba` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x5230ba` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x5230ba` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x5230ba` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x5230ba` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x5230ba` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x5230ba` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x5230ba` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x5230ba` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x5230ba` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x5230ba` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x5230ba` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x5230ba` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x5230ba` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x5230ba` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x5230ba` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x5230ba` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x5230ba` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x5230ba` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x5230ba` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x5230ba` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x5230ba` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x5230ba` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x5230ba` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x5230ba` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x5230ba` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x5230ba` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x5230ba` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x5230ba` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x5230ba` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x5230ba` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x5230ba` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x5230ba` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x5230ba` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x5230ba` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x5230ba` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x5230ba` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x5230ba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x5230ba` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x5230ba` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x5230ba` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x5230ba` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x5230ba` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x5230ba` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x5230ba` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x5230ba` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x5230ba` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x5230ba` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x5230ba` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x5230ba` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x5230ba` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x5230ba` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x5230ba` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x5230ba` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x5230ba` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x5230ba` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x5230ba` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x5230ba` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x5230ba` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x5230ba` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x5230ba` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x5230ba` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x5230ba` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x5230ba` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1673 | `0x5230c3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1674 | `0x5230cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7f00, 4), (register, 0x0, 4)` | Direct function call |
| 1675 | `0x5230cb` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x5230cb` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x5230cb` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x5230cb` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x5230cb` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x5230cb` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x5230cb` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x5230cb` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x5230cb` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x5230cb` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x5230cb` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x5230cb` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x5230cb` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x5230cb` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x5230cb` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x5230cb` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x5230cb` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x5230cb` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x5230cb` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x5230cb` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x5230cb` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x5230cb` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x5230cb` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x5230cb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x5230cb` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x5230cb` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x5230cb` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x5230cb` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x5230cb` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x5230cb` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x5230cb` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x5230cb` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x5230cb` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x5230cb` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x5230cb` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x5230cb` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x5230cb` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x5230cb` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x5230cb` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x5230cb` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x5230cb` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x5230cb` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x5230cb` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x5230cb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x5230cb` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x5230cb` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x5230cb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x5230cb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x5230cb` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x5230cb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x5230cb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x5230cb` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x5230cb` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x5230cb` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x5230cb` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x5230cb` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x5230cb` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x5230cb` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x5230cb` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x5230cb` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x5230cb` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x5230cb` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x5230cb` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x5230cb` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x5230cb` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x5230cb` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x5230cb` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x5230cb` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x5230cb` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x5230cb` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x5230cb` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x5230cb` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x5230cb` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x5230cb` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1749 | `0x5230da` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 1750 | `0x5230da` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x5230da` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x5230da` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x5230da` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x5230da` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x5230da` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x5230da` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x5230da` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x5230da` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x5230da` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x5230da` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x5230da` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x5230da` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x5230da` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x5230da` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x5230da` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x5230da` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x5230da` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x5230da` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x5230da` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x5230da` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x5230da` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)