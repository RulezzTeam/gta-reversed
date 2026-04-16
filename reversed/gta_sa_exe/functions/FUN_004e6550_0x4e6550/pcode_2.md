_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 842 | `0x4e673a` | **CBRANCH** | `` | `(ram, 0x4e66d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 843 | `0x4e673c` | **MULTIEQUAL** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x4e673c` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x4e673c` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x4e673c` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x4e673c` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1)` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x4e673c` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x4e673c` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x4e673c` | **MULTIEQUAL** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (ram, 0xb61c10, 4)` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x4e673c` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x4e673c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x4e673c` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x4e673c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x4e673c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x4e673c` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x4e673c` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x4e673c` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x4e673c` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x4e673c` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 861 | `0x4e6741` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 862 | `0x4e6743` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 863 | `0x4e6743` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 864 | `0x4e6746` | **CBRANCH** | `` | `(ram, 0x4e674d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 865 | `0x4e6748` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 866 | `0x4e674d` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 867 | `0x4e674d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 868 | `0x4e674d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x4e674d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 870 | `0x4e6750` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 871 | `0x4e6750` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 872 | `0x4e6750` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 873 | `0x4e6753` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 874 | `0x4e6755` | **CBRANCH** | `` | `(ram, 0x4e675c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 875 | `0x4e6757` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 876 | `0x4e675a` | **BRANCH** | `` | `(ram, 0x4e675f, 1)` | Unconditional jump to target address |
| | | | | | |
| 877 | `0x4e675c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 878 | `0x4e675f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 879 | `0x4e6761` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 880 | `0x4e6766` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 881 | `0x4e6766` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x4e6766` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x4e6766` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x4e6766` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x4e6766` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x4e6766` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x4e6766` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x4e6766` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x4e6766` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x4e6766` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x4e6766` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x4e6766` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x4e6766` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x4e6766` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x4e6766` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x4e6766` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x4e6766` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x4e6766` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 899 | `0x4e6786` | **CALL** | `(unique, 0x100001e8, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 900 | `0x4e6786` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x4e6786` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x4e6786` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x4e6786` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x4e6786` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x4e6786` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x4e6786` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x4e6786` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x4e6786` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x4e6786` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x4e6786` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x4e6786` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x4e6786` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x4e6786` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x4e6786` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x4e6786` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x4e6786` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x4e6786` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x4e6786` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001e8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 919 | `0x4e678b` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x44c80000, 4)` | P-code operation |
| | | | | | |
| 920 | `0x4e6796` | **CBRANCH** | `` | `(ram, 0x4e66d9, 1), (unique, 0x1000017f, 1)` | Conditional branch based on boolean condition |
| 921 | `0x4e6796` | **FLOAT_LESSEQUAL** | `(unique, 0x1000017f, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 922 | `0x4e679c` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(register, 0x4, 4), (const, 0x92, 4)` | Integer addition |
| 923 | `0x4e679c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 924 | `0x4e679c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 925 | `0x4e679c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 926 | `0x4e67a6` | **CBRANCH** | `` | `(ram, 0x4e67c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 927 | `0x4e67a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4e49e0, 8), (stack, 0x8, 4)` | Direct function call |
| 928 | `0x4e67a8` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x4e67a8` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x4e67a8` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x4e67a8` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x4e67a8` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x4e67a8` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x4e67a8` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x4e67a8` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x4e67a8` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x4e67a8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x4e67a8` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x4e67a8` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x4e67a8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x4e67a8` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x4e67a8` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x4e67a8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x4e67a8` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x4e67a8` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 946 | `0x4e67ad` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb84, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 947 | `0x4e67b3` | **CBRANCH** | `` | `(ram, 0x4e66d9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 948 | `0x4e67b9` | **COPY** | `(register, 0x14, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 949 | `0x4e67be` | **BRANCH** | `` | `(ram, 0x4e67da, 1)` | Unconditional jump to target address |
| | | | | | |
| 950 | `0x4e67c0` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4e5f10, 8), (stack, 0x8, 4)` | Direct function call |
| 951 | `0x4e67c0` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x4e67c0` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x4e67c0` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x4e67c0` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x4e67c0` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x4e67c0` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x4e67c0` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x4e67c0` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x4e67c0` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x4e67c0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x4e67c0` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x4e67c0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x4e67c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x4e67c0` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x4e67c0` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x4e67c0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x4e67c0` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x4e67c0` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 969 | `0x4e67c7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 970 | `0x4e67ca` | **CBRANCH** | `` | `(ram, 0x4e66d9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 971 | `0x4e67d4` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x4, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 972 | `0x4e67d4` | **CBRANCH** | `` | `(ram, 0x4e66d9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 973 | `0x4e67da` | **MULTIEQUAL** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x4e67da` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x4e67da` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x4e67da` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x4e67da` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1)` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x4e67da` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x4e67da` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x4e67da` | **MULTIEQUAL** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (ram, 0xb61c10, 4)` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x4e67da` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x4e67da` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x4e67da` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x4e67da` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x4e67da` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x4e67da` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x4e67da` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x4e67da` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x4e67da` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x4e67da` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x4e67da` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(register, 0x14, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x4e67da` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 993 | `0x4e67e2` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4e5920, 8), (stack, 0x8, 4), (unique, 0x7600, 4)` | Direct function call |
| 994 | `0x4e67e2` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x4e67e2` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x4e67e2` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x4e67e2` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x4e67e2` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x4e67e2` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x4e67e2` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x4e67e2` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x4e67e2` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x4e67e2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x4e67e2` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x4e67e2` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x4e67e2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x4e67e2` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x4e67e2` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x4e67e2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x4e67e2` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x4e67e2` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1012 | `0x4e67e9` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 1013 | `0x4e67ec` | **CBRANCH** | `` | `(ram, 0x4e66d9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1014 | `0x4e67f5` | **CALL** | `` | `(ram, 0x4e4a20, 8), (stack, 0x8, 4)` | Direct function call |
| 1015 | `0x4e67f5` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x4e67f5` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x4e67f5` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x4e67f5` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x4e67f5` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x4e67f5` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x4e67f5` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x4e67f5` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x4e67f5` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x4e67f5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x4e67f5` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x4e67f5` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x4e67f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x4e67f5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x4e67f5` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x4e67f5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x4e67f5` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x4e67f5` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1033 | `0x4e6800` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(ram, 0xbd00f8, 4), (const, 0x34, 4)` | Integer addition |
| 1034 | `0x4e6800` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1035 | `0x4e6800` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1036 | `0x4e6800` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1037 | `0x4e6810` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1038 | `0x4e6810` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1039 | `0x4e6810` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1040 | `0x4e6813` | **INT2FLOAT** | `(unique, 0x10000132, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1041 | `0x4e6817` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(register, 0x4, 4), (const, 0x9b, 4)` | Integer addition |
| 1042 | `0x4e6817` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 1)` | Store value to memory address |
| 1043 | `0x4e6817` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x4e6817` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x4e6817` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x4e6817` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x4e6817` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x4e6817` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x4e6817` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x4e6817` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x4e6817` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x4e6817` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x4e6817` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x4e6817` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x4e6817` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x4e6817` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x4e6817` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x4e6817` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1059 | `0x4e681d` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 1060 | `0x4e681d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x18, 1)` | Store value to memory address |
| 1061 | `0x4e681d` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x4e681d` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x4e681d` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x4e681d` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x4e681d` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x4e681d` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x4e681d` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x4e681d` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x4e681d` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x4e681d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x4e681d` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x4e681d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x4e681d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x4e681d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x4e681d` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x4e681d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1077 | `0x4e6823` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 1078 | `0x4e6823` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 1079 | `0x4e6823` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x4e6823` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x4e6823` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x4e6823` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x4e6823` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x4e6823` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x4e6823` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x4e6823` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x4e6823` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x4e6823` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x4e6823` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x4e6823` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x4e6823` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x4e6823` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x4e6823` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x4e6823` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1095 | `0x4e6829` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1096 | `0x4e6829` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1097 | `0x4e6829` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1098 | `0x4e682f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1099 | `0x4e6831` | **CBRANCH** | `` | `(ram, 0x4e685c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1100 | `0x4e6833` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 1101 | `0x4e6833` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1102 | `0x4e6833` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1103 | `0x4e6839` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000136, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1104 | `0x4e6839` | **INT_AND** | `(unique, 0x10000136, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 1105 | `0x4e683c` | **CBRANCH** | `` | `(ram, 0x4e685c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1106 | `0x4e683e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9e10, 8)` | Direct function call |
| 1107 | `0x4e683e` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x4e683e` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x4e683e` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x4e683e` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x4e683e` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x4e683e` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x4e683e` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x4e683e` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x4e683e` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x4e683e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x4e683e` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x4e683e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x4e683e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x4e683e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x4e683e` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x4e683e` | **INDIRECT** | `(stack, 0x14, 4)` | `(register, 0x0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x4e683e` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x4e683e` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1125 | `0x4e6843` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1126 | `0x4e6843` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1127 | `0x4e6843` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1128 | `0x4e6846` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1129 | `0x4e6846` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1130 | `0x4e6846` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 1131 | `0x4e6846` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1132 | `0x4e684c` | **CBRANCH** | `` | `(ram, 0x4e685c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1133 | `0x4e684e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x151, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1134 | `0x4e6853` | **CBRANCH** | `` | `(ram, 0x4e685c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1135 | `0x4e6855` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(register, 0x4, 4), (const, 0x9b, 4)` | Integer addition |
| 1136 | `0x4e6855` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 1137 | `0x4e6855` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x4e6855` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x4e6855` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x4e6855` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x4e6855` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x4e6855` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x4e6855` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x4e6855` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x4e6855` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x4e6855` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x4e6855` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x4e6855` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x4e6855` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x4e6855` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x4e6855` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x4e6855` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1153 | `0x4e685c` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(register, 0x4, 4), (const, 0x92, 4)` | Integer addition |
| 1154 | `0x4e685c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1155 | `0x4e685c` | **MULTIEQUAL** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x4e685c` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x4e685c` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x4e685c` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1), (ram, 0xb613e5, 1...` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x4e685c` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1), (ram, 0xb613e6, 1...` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x4e685c` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1), (ram, 0xb613fc, 1...` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x4e685c` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1), (ram, 0xb613fd, 1...` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x4e685c` | **MULTIEQUAL** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (ram, 0xb61c10, 4), (ram, 0xb61c10, 4...` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x4e685c` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x4e685c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x4e685c` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x4e685c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x4e685c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x4e685c` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x4e685c` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x4e685c` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0x14, 4),...` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x4e685c` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1), (stack, 0x18, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x4e685c` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1), (stack, 0x1c, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x4e685c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1174 | `0x4e6863` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1175 | `0x4e6867` | **CBRANCH** | `` | `(ram, 0x4e687b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1176 | `0x4e686f` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 1177 | `0x4e686f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1178 | `0x4e686f` | **FLOAT_ADD** | `(unique, 0x1000018c, 4)` | `(ram, 0x8c80e8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1179 | `0x4e686f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1180 | `0x4e6875` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 1181 | `0x4e6875` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 1182 | `0x4e6875` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x4e6875` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x4e6875` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x4e6875` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x4e6875` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x4e6875` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x4e6875` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x4e6875` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x4e6875` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x4e6875` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x4e6875` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x4e6875` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x4e6875` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x4e6875` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x4e6875` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x4e6875` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1198 | `0x4e687b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 1199 | `0x4e687b` | **MULTIEQUAL** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (ram, 0x8c80e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1200 | `0x4e687b` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1201 | `0x4e687b` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1202 | `0x4e687b` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 1203 | `0x4e687b` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1)` | SSA phi-node: merge values from multiple contro... |
| 1204 | `0x4e687b` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 1205 | `0x4e687b` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 1206 | `0x4e687b` | **MULTIEQUAL** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (ram, 0xb61c10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1207 | `0x4e687b` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1208 | `0x4e687b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1209 | `0x4e687b` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0x4e687b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x4e687b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1212 | `0x4e687b` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0x4e687b` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1214 | `0x4e687f` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 1215 | `0x4e687f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 2)` | Store value to memory address |
| 1216 | `0x4e687f` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x4e687f` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x4e687f` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x4e687f` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x4e687f` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x4e687f` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x4e687f` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x4e687f` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x4e687f` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x4e687f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x4e687f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x4e687f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x4e687f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x4e687f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x4e687f` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x4e687f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1232 | `0x4e6886` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 1233 | `0x4e6886` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 1234 | `0x4e6886` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x4e6886` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x4e6886` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x4e6886` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x4e6886` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x4e6886` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x4e6886` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x4e6886` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x4e6886` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x4e6886` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x4e6886` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x4e6886` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x4e6886` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x4e6886` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x4e6886` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x4e6886` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1250 | `0x4e688d` | **CBRANCH** | `` | `(ram, 0x4e6896, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1251 | `0x4e688f` | **COPY** | `(ram, 0xb613e5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1252 | `0x4e6896` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1253 | `0x4e6899` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 1254 | `0x4e6899` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 2)` | Store value to memory address |
| 1255 | `0x4e6899` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x4e6899` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x4e6899` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x4e6899` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x4e6899` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x4e6899` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x4e6899` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x4e6899` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x4e6899` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x4e6899` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x4e6899` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x4e6899` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x4e6899` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x4e6899` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x4e6899` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x4e6899` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1271 | `0x4e68a0` | **CALL** | `(unique, 0x10000236, 10)` | `(ram, 0x4e4ae0, 8), (stack, 0x8, 4)` | Direct function call |
| 1272 | `0x4e68a0` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x4e68a0` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x4e68a0` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x4e68a0` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x4e68a0` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x4e68a0` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x4e68a0` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x4e68a0` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x4e68a0` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x4e68a0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x4e68a0` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x4e68a0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x4e68a0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x4e68a0` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x4e68a0` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x4e68a0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x4e68a0` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x4e68a0` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x4e68a0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000236, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1291 | `0x4e68a5` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 1292 | `0x4e68a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1293 | `0x4e68a5` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1294 | `0x4e68a5` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1295 | `0x4e68a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1296 | `0x4e68b2` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 1297 | `0x4e68b2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1298 | `0x4e68b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1299 | `0x4e68b2` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x4e68b2` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x4e68b2` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x4e68b2` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x4e68b2` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x4e68b2` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x4e68b2` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x4e68b2` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x4e68b2` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x4e68b2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x4e68b2` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x4e68b2` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x4e68b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x4e68b2` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x4e68b2` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x4e68b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1315 | `0x4e68b8` | **CALL** | `` | `(ram, 0x4e4840, 8), (register, 0x4, 4)` | Direct function call |
| 1316 | `0x4e68b8` | **INDIRECT** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x4e68b8` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x4e68b8` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x4e68b8` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x4e68b8` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x4e68b8` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x4e68b8` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x4e68b8` | **INDIRECT** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x4e68b8` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x4e68b8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x4e68b8` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x4e68b8` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x4e68b8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x4e68b8` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x4e68b8` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x4e68b8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x4e68b8` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x4e68b8` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1334 | `0x4e68bf` | **COPY** | `(register, 0x0, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1335 | `0x4e68c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 1336 | `0x4e68c7` | **COPY** | `(ram, 0x8c80e8, 4)` | `(ram, 0x8c80e8, 4)` | Direct copy/assignment of a value |
| 1337 | `0x4e68c7` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 1338 | `0x4e68c7` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 1339 | `0x4e68c7` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 1340 | `0x4e68c7` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 1341 | `0x4e68c7` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 1342 | `0x4e68c7` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 1343 | `0x4e68c7` | **COPY** | `(ram, 0xb61c10, 4)` | `(ram, 0xb61c10, 4)` | Direct copy/assignment of a value |
| 1344 | `0x4e68c7` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 1345 | `0x4e68c7` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1346 | `0x4e68c7` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 1347 | `0x4e68c7` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 1348 | `0x4e68c7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1349 | `0x4e68c7` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 1350 | `0x4e68c7` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **FLOAT_ADD** | Floating-point addition |