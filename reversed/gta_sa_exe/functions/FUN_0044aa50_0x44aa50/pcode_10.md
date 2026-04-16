_Part 10 of 13_ | [Previous part](pcode_9.md) | [Next part](pcode_11.md)

---

| | | | | | |
| 7822 | `0x44c121` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffe18, 4)` | Load value from memory address |
| | | | | | |
| 7823 | `0x44c123` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 7824 | `0x44c123` | **FLOAT_SUB** | `(unique, 0x1000119b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 7825 | `0x44c125` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffe28, 4)` | Load value from memory address |
| | | | | | |
| 7826 | `0x44c127` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffe20, 4)` | Load value from memory address |
| 7827 | `0x44c127` | **FLOAT_SUB** | `(unique, 0x100011a7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 7828 | `0x44c129` | **FLOAT_MULT** | `(unique, 0x10001193, 4)` | `(unique, 0x100011a7, 4), (unique, 0x1000119b, 4)` | Floating-point multiplication |
| | | | | | |
| 7829 | `0x44c12b` | **FLOAT_ADD** | `(unique, 0x10001183, 4)` | `(unique, 0x10001193, 4), (unique, 0x1000116f, 4)` | Floating-point addition |
| | | | | | |
| 7830 | `0x44c12d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41c80000, 4), (unique, 0x10001183, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 7831 | `0x44c138` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7832 | `0x44c13e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7833 | `0x44c13e` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 7834 | `0x44c13e` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7835 | `0x44c13e` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7836 | `0x44c13e` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 7837 | `0x44c13e` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 7838 | `0x44c13e` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 7839 | `0x44c13e` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 7840 | `0x44c13e` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 7841 | `0x44c13e` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 7842 | `0x44c13e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 7843 | `0x44c13e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 7844 | `0x44c13e` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 7845 | `0x44c13e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 7846 | `0x44c13e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 7847 | `0x44c13e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 7848 | `0x44c13e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 7849 | `0x44c13e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 7850 | `0x44c13e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7851 | `0x44c144` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (ram, 0x96bfe0, 4)` | Integer subtraction |
| | | | | | |
| 7852 | `0x44c150` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (const, 0x4651, 4)` | Unsigned integer less-than (<) |
| 7853 | `0x44c150` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7854 | `0x44c15a` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 7855 | `0x44c15a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 7856 | `0x44c15a` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 7857 | `0x44c15a` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 7858 | `0x44c15a` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 7859 | `0x44c15a` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 7860 | `0x44c15a` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 7861 | `0x44c15a` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 7862 | `0x44c15a` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 7863 | `0x44c15a` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 7864 | `0x44c15a` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 7865 | `0x44c15a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 7866 | `0x44c15a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 7867 | `0x44c15a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 7868 | `0x44c15a` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 7869 | `0x44c15a` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 7870 | `0x44c15a` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 7871 | `0x44c15a` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 7872 | `0x44c15a` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 7873 | `0x44c15a` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7874 | `0x44c164` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 7875 | `0x44c164` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11b6, 4)` | Indirect effect: value implicitly modified thro... |
| 7876 | `0x44c164` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x11b6, 4)` | Indirect effect: value implicitly modified thro... |
| 7877 | `0x44c164` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x11b6, 4)` | Indirect effect: value implicitly modified thro... |
| 7878 | `0x44c164` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x11b6, 4)` | Indirect effect: value implicitly modified thro... |
| 7879 | `0x44c164` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x11b6, 4)` | Indirect effect: value implicitly modified thro... |
| 7880 | `0x44c164` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x11b6, 4)` | Indirect effect: value implicitly modified thro... |
| 7881 | `0x44c164` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x11b6, 4)` | Indirect effect: value implicitly modified thro... |
| 7882 | `0x44c164` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x11b6, 4)` | Indirect effect: value implicitly modified thro... |
| 7883 | `0x44c164` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x11b6, 4)` | Indirect effect: value implicitly modified thro... |
| 7884 | `0x44c164` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x11b6, 4)` | Indirect effect: value implicitly modified thro... |
| 7885 | `0x44c164` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x11b6, 4)` | Indirect effect: value implicitly modified thro... |
| 7886 | `0x44c164` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11b6, 4)` | Indirect effect: value implicitly modified thro... |
| 7887 | `0x44c164` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x11b6, 4)` | Indirect effect: value implicitly modified thro... |
| 7888 | `0x44c164` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x11b6, 4)` | Indirect effect: value implicitly modified thro... |
| 7889 | `0x44c164` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x11b6, 4)` | Indirect effect: value implicitly modified thro... |
| 7890 | `0x44c164` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x11b6, 4)` | Indirect effect: value implicitly modified thro... |
| 7891 | `0x44c164` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x11b6, 4)` | Indirect effect: value implicitly modified thro... |
| 7892 | `0x44c164` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x11b6, 4)` | Indirect effect: value implicitly modified thro... |
| 7893 | `0x44c164` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x11b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7894 | `0x44c169` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7895 | `0x44c16c` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7896 | `0x44c176` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 7897 | `0x44c176` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 7898 | `0x44c176` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 7899 | `0x44c176` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 7900 | `0x44c176` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 7901 | `0x44c176` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 7902 | `0x44c176` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 7903 | `0x44c176` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 7904 | `0x44c176` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 7905 | `0x44c176` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 7906 | `0x44c176` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 7907 | `0x44c176` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 7908 | `0x44c176` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 7909 | `0x44c176` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 7910 | `0x44c176` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 7911 | `0x44c176` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 7912 | `0x44c176` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 7913 | `0x44c176` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 7914 | `0x44c176` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 7915 | `0x44c176` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7916 | `0x44c180` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 7917 | `0x44c180` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 7918 | `0x44c180` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 7919 | `0x44c180` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 7920 | `0x44c180` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 7921 | `0x44c180` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 7922 | `0x44c180` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 7923 | `0x44c180` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 7924 | `0x44c180` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 7925 | `0x44c180` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 7926 | `0x44c180` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 7927 | `0x44c180` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 7928 | `0x44c180` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 7929 | `0x44c180` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 7930 | `0x44c180` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 7931 | `0x44c180` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 7932 | `0x44c180` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 7933 | `0x44c180` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 7934 | `0x44c180` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 7935 | `0x44c180` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7936 | `0x44c185` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7937 | `0x44c188` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7938 | `0x44c19e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10001802, 4), (const, 0x0,...` | Direct function call |
| 7939 | `0x44c19e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 7940 | `0x44c19e` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 7941 | `0x44c19e` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 7942 | `0x44c19e` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 7943 | `0x44c19e` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 7944 | `0x44c19e` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 7945 | `0x44c19e` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 7946 | `0x44c19e` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 7947 | `0x44c19e` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 7948 | `0x44c19e` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 7949 | `0x44c19e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 7950 | `0x44c19e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 7951 | `0x44c19e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 7952 | `0x44c19e` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 7953 | `0x44c19e` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 7954 | `0x44c19e` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 7955 | `0x44c19e` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 7956 | `0x44c19e` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 7957 | `0x44c19e` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 7958 | `0x44c19e` | **COPY** | `(unique, 0x10001802, 4)` | `(const, 0x8599c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7959 | `0x44c1a4` | **CALL** | `` | `(ram, 0x588be0, 8), (register, 0x0, 4)` | Direct function call |
| 7960 | `0x44c1a4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified thro... |
| 7961 | `0x44c1a4` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified thro... |
| 7962 | `0x44c1a4` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified thro... |
| 7963 | `0x44c1a4` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified thro... |
| 7964 | `0x44c1a4` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified thro... |
| 7965 | `0x44c1a4` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified thro... |
| 7966 | `0x44c1a4` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified thro... |
| 7967 | `0x44c1a4` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified thro... |
| 7968 | `0x44c1a4` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified thro... |
| 7969 | `0x44c1a4` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified thro... |
| 7970 | `0x44c1a4` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified thro... |
| 7971 | `0x44c1a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified thro... |
| 7972 | `0x44c1a4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified thro... |
| 7973 | `0x44c1a4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified thro... |
| 7974 | `0x44c1a4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified thro... |
| 7975 | `0x44c1a4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified thro... |
| 7976 | `0x44c1a4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified thro... |
| 7977 | `0x44c1a4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified thro... |
| 7978 | `0x44c1a4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7979 | `0x44c1b4` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7980 | `0x44c1c0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7981 | `0x44c1c0` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 7982 | `0x44c1c0` | **COPY** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1)` | Direct copy/assignment of a value |
| 7983 | `0x44c1c0` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 7984 | `0x44c1c0` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 7985 | `0x44c1c0` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 7986 | `0x44c1c0` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 7987 | `0x44c1c0` | **COPY** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1)` | Direct copy/assignment of a value |
| 7988 | `0x44c1c0` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 7989 | `0x44c1c0` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 7990 | `0x44c1c0` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 7991 | `0x44c1c0` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 7992 | `0x44c1c0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 7993 | `0x44c1c0` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7994 | `0x44c1c3` | **INT_ADD** | `(unique, 0x10001b9d, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 7995 | `0x44c1c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7996 | `0x44c1c3` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7997 | `0x44c1c3` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 7998 | `0x44c1c3` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7999 | `0x44c1c3` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8000 | `0x44c1c3` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 8001 | `0x44c1c3` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 8002 | `0x44c1c3` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 8003 | `0x44c1c3` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 8004 | `0x44c1c3` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 8005 | `0x44c1c3` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 8006 | `0x44c1c3` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 8007 | `0x44c1c3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 8008 | `0x44c1c3` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 8009 | `0x44c1c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 8010 | `0x44c1c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 8011 | `0x44c1c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 8012 | `0x44c1c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8013 | `0x44c1c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2c, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8014 | `0x44c1c8` | **CBRANCH** | `` | `(ram, 0x44c1ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8015 | `0x44c1ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4489f0, 8), (unique, 0x17000, 1)` | Direct function call |
| 8016 | `0x44c1ce` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified thro... |
| 8017 | `0x44c1ce` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1281, 4)` | Indirect effect: value implicitly modified thro... |
| 8018 | `0x44c1ce` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified thro... |
| 8019 | `0x44c1ce` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified thro... |
| 8020 | `0x44c1ce` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1281, 4)` | Indirect effect: value implicitly modified thro... |
| 8021 | `0x44c1ce` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1281, 4)` | Indirect effect: value implicitly modified thro... |
| 8022 | `0x44c1ce` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1281, 4)` | Indirect effect: value implicitly modified thro... |
| 8023 | `0x44c1ce` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1281, 4)` | Indirect effect: value implicitly modified thro... |
| 8024 | `0x44c1ce` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified thro... |
| 8025 | `0x44c1ce` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified thro... |
| 8026 | `0x44c1ce` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1281, 4)` | Indirect effect: value implicitly modified thro... |
| 8027 | `0x44c1ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified thro... |
| 8028 | `0x44c1ce` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1281, 4)` | Indirect effect: value implicitly modified thro... |
| 8029 | `0x44c1ce` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified thro... |
| 8030 | `0x44c1ce` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified thro... |
| 8031 | `0x44c1ce` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8032 | `0x44c1d3` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 8033 | `0x44c1d9` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10001822, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8034 | `0x44c1d9` | **PTRSUB** | `(unique, 0x10001822, 4)` | `(const, 0x0, 4), (const, 0x96abd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8035 | `0x44c1e1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448550, 8), (register, 0x0, 4)` | Direct function call |
| 8036 | `0x44c1e1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified thro... |
| 8037 | `0x44c1e1` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified thro... |
| 8038 | `0x44c1e1` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified thro... |
| 8039 | `0x44c1e1` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified thro... |
| 8040 | `0x44c1e1` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified thro... |
| 8041 | `0x44c1e1` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified thro... |
| 8042 | `0x44c1e1` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified thro... |
| 8043 | `0x44c1e1` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified thro... |
| 8044 | `0x44c1e1` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified thro... |
| 8045 | `0x44c1e1` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified thro... |
| 8046 | `0x44c1e1` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified thro... |
| 8047 | `0x44c1e1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified thro... |
| 8048 | `0x44c1e1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified thro... |
| 8049 | `0x44c1e1` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified thro... |
| 8050 | `0x44c1e1` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified thro... |
| 8051 | `0x44c1e1` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8052 | `0x44c1e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8053 | `0x44c1e8` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8054 | `0x44c1ee` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8055 | `0x44c1ee` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 8056 | `0x44c1ee` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 8057 | `0x44c1ee` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8058 | `0x44c1ee` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 8059 | `0x44c1ee` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 8060 | `0x44c1ee` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 8061 | `0x44c1ee` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 8062 | `0x44c1ee` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 8063 | `0x44c1ee` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 8064 | `0x44c1ee` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 8065 | `0x44c1ee` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 8066 | `0x44c1ee` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8067 | `0x44c1ef` | **INT_ADD** | `(unique, 0x10001ba1, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 8068 | `0x44c1ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 8069 | `0x44c1ef` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12d0, 4)` | Indirect effect: value implicitly modified thro... |
| 8070 | `0x44c1ef` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x12d0, 4)` | Indirect effect: value implicitly modified thro... |
| 8071 | `0x44c1ef` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x12d0, 4)` | Indirect effect: value implicitly modified thro... |
| 8072 | `0x44c1ef` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x12d0, 4)` | Indirect effect: value implicitly modified thro... |
| 8073 | `0x44c1ef` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x12d0, 4)` | Indirect effect: value implicitly modified thro... |
| 8074 | `0x44c1ef` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x12d0, 4)` | Indirect effect: value implicitly modified thro... |
| 8075 | `0x44c1ef` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x12d0, 4)` | Indirect effect: value implicitly modified thro... |
| 8076 | `0x44c1ef` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x12d0, 4)` | Indirect effect: value implicitly modified thro... |
| 8077 | `0x44c1ef` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x12d0, 4)` | Indirect effect: value implicitly modified thro... |
| 8078 | `0x44c1ef` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x12d0, 4)` | Indirect effect: value implicitly modified thro... |
| 8079 | `0x44c1ef` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x12d0, 4)` | Indirect effect: value implicitly modified thro... |
| 8080 | `0x44c1ef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12d0, 4)` | Indirect effect: value implicitly modified thro... |
| 8081 | `0x44c1ef` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x12d0, 4)` | Indirect effect: value implicitly modified thro... |
| 8082 | `0x44c1ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ba1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8083 | `0x44c1fc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 8084 | `0x44c1fc` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 8085 | `0x44c1fc` | **COPY** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1)` | Direct copy/assignment of a value |
| 8086 | `0x44c1fc` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 8087 | `0x44c1fc` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 8088 | `0x44c1fc` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 8089 | `0x44c1fc` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 8090 | `0x44c1fc` | **COPY** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1)` | Direct copy/assignment of a value |
| 8091 | `0x44c1fc` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 8092 | `0x44c1fc` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 8093 | `0x44c1fc` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 8094 | `0x44c1fc` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 8095 | `0x44c1fc` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 8096 | `0x44c1fc` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8097 | `0x44c1ff` | **INT_ADD** | `(unique, 0x10001aed, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 8098 | `0x44c1ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8099 | `0x44c1ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001aed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8100 | `0x44c20c` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 8101 | `0x44c213` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8102 | `0x44c21d` | **CALL** | `(unique, 0x10001af5, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 8103 | `0x44c21d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 8104 | `0x44c21d` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 8105 | `0x44c21d` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 8106 | `0x44c21d` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 8107 | `0x44c21d` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 8108 | `0x44c21d` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 8109 | `0x44c21d` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 8110 | `0x44c21d` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 8111 | `0x44c21d` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 8112 | `0x44c21d` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 8113 | `0x44c21d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 8114 | `0x44c21d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 8115 | `0x44c21d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 8116 | `0x44c21d` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 8117 | `0x44c21d` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 8118 | `0x44c21d` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 8119 | `0x44c21d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001af5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8120 | `0x44c224` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8121 | `0x44c22e` | **CALL** | `(unique, 0x10001af9, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 8122 | `0x44c22e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1892, 4)` | Indirect effect: value implicitly modified thro... |
| 8123 | `0x44c22e` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1892, 4)` | Indirect effect: value implicitly modified thro... |
| 8124 | `0x44c22e` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1892, 4)` | Indirect effect: value implicitly modified thro... |
| 8125 | `0x44c22e` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1892, 4)` | Indirect effect: value implicitly modified thro... |
| 8126 | `0x44c22e` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1892, 4)` | Indirect effect: value implicitly modified thro... |
| 8127 | `0x44c22e` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1892, 4)` | Indirect effect: value implicitly modified thro... |
| 8128 | `0x44c22e` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1892, 4)` | Indirect effect: value implicitly modified thro... |
| 8129 | `0x44c22e` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1892, 4)` | Indirect effect: value implicitly modified thro... |
| 8130 | `0x44c22e` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1892, 4)` | Indirect effect: value implicitly modified thro... |
| 8131 | `0x44c22e` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1892, 4)` | Indirect effect: value implicitly modified thro... |
| 8132 | `0x44c22e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1892, 4)` | Indirect effect: value implicitly modified thro... |
| 8133 | `0x44c22e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1892, 4)` | Indirect effect: value implicitly modified thro... |
| 8134 | `0x44c22e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1892, 4)` | Indirect effect: value implicitly modified thro... |
| 8135 | `0x44c22e` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1892, 4)` | Indirect effect: value implicitly modified thro... |
| 8136 | `0x44c22e` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1892, 4)` | Indirect effect: value implicitly modified thro... |
| 8137 | `0x44c22e` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1892, 4)` | Indirect effect: value implicitly modified thro... |
| 8138 | `0x44c22e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001af9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8139 | `0x44c233` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8140 | `0x44c23f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 8141 | `0x44c23f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x189e, 4)` | Indirect effect: value implicitly modified thro... |
| 8142 | `0x44c23f` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x189e, 4)` | Indirect effect: value implicitly modified thro... |
| 8143 | `0x44c23f` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x189e, 4)` | Indirect effect: value implicitly modified thro... |
| 8144 | `0x44c23f` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x189e, 4)` | Indirect effect: value implicitly modified thro... |
| 8145 | `0x44c23f` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x189e, 4)` | Indirect effect: value implicitly modified thro... |
| 8146 | `0x44c23f` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x189e, 4)` | Indirect effect: value implicitly modified thro... |
| 8147 | `0x44c23f` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x189e, 4)` | Indirect effect: value implicitly modified thro... |
| 8148 | `0x44c23f` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x189e, 4)` | Indirect effect: value implicitly modified thro... |
| 8149 | `0x44c23f` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x189e, 4)` | Indirect effect: value implicitly modified thro... |
| 8150 | `0x44c23f` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x189e, 4)` | Indirect effect: value implicitly modified thro... |
| 8151 | `0x44c23f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x189e, 4)` | Indirect effect: value implicitly modified thro... |
| 8152 | `0x44c23f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x189e, 4)` | Indirect effect: value implicitly modified thro... |
| 8153 | `0x44c23f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x189e, 4)` | Indirect effect: value implicitly modified thro... |
| 8154 | `0x44c23f` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x189e, 4)` | Indirect effect: value implicitly modified thro... |
| 8155 | `0x44c23f` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x189e, 4)` | Indirect effect: value implicitly modified thro... |
| 8156 | `0x44c23f` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x189e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8157 | `0x44c244` | **INT_ADD** | `(unique, 0x10001afd, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 8158 | `0x44c244` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8159 | `0x44c244` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001afd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8160 | `0x44c247` | **INT_ADD** | `(unique, 0x10001b01, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 8161 | `0x44c247` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8162 | `0x44c247` | **FLOAT_ADD** | `(unique, 0x1000124c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 8163 | `0x44c247` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b01, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8164 | `0x44c24a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8165 | `0x44c254` | **FLOAT_MULT** | `(unique, 0x10001250, 4)` | `(unique, 0x1000124c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 8166 | `0x44c25a` | **INT_ADD** | `(unique, 0x10001b05, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 8167 | `0x44c25a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8168 | `0x44c25a` | **FLOAT_SUB** | `(unique, 0x10001254, 4)` | `(unique, 0xa900, 4), (unique, 0x10001250, 4)` | Floating-point subtraction |
| 8169 | `0x44c25a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b05, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8170 | `0x44c261` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 8171 | `0x44c261` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18ce, 4)` | Indirect effect: value implicitly modified thro... |
| 8172 | `0x44c261` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x18ce, 4)` | Indirect effect: value implicitly modified thro... |
| 8173 | `0x44c261` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x18ce, 4)` | Indirect effect: value implicitly modified thro... |
| 8174 | `0x44c261` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x18ce, 4)` | Indirect effect: value implicitly modified thro... |
| 8175 | `0x44c261` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x18ce, 4)` | Indirect effect: value implicitly modified thro... |
| 8176 | `0x44c261` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x18ce, 4)` | Indirect effect: value implicitly modified thro... |
| 8177 | `0x44c261` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x18ce, 4)` | Indirect effect: value implicitly modified thro... |
| 8178 | `0x44c261` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x18ce, 4)` | Indirect effect: value implicitly modified thro... |
| 8179 | `0x44c261` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x18ce, 4)` | Indirect effect: value implicitly modified thro... |
| 8180 | `0x44c261` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x18ce, 4)` | Indirect effect: value implicitly modified thro... |
| 8181 | `0x44c261` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x18ce, 4)` | Indirect effect: value implicitly modified thro... |
| 8182 | `0x44c261` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18ce, 4)` | Indirect effect: value implicitly modified thro... |
| 8183 | `0x44c261` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x18ce, 4)` | Indirect effect: value implicitly modified thro... |
| 8184 | `0x44c261` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(unique, 0x10001254, 4), (const, 0x18ce, 4)` | Indirect effect: value implicitly modified thro... |
| 8185 | `0x44c261` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x18ce, 4)` | Indirect effect: value implicitly modified thro... |
| 8186 | `0x44c261` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x18ce, 4)` | Indirect effect: value implicitly modified thro... |
| 8187 | `0x44c261` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x18ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8188 | `0x44c266` | **INT_ADD** | `(unique, 0x10001b09, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 8189 | `0x44c266` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8190 | `0x44c266` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b09, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8191 | `0x44c269` | **INT_ADD** | `(unique, 0x10001b0d, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 8192 | `0x44c269` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8193 | `0x44c269` | **FLOAT_ADD** | `(unique, 0x10001274, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 8194 | `0x44c269` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b0d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8195 | `0x44c26f` | **FLOAT_MULT** | `(unique, 0x10001278, 4)` | `(unique, 0x10001274, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 8196 | `0x44c275` | **INT_ADD** | `(unique, 0x10001b11, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 8197 | `0x44c275` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8198 | `0x44c275` | **FLOAT_SUB** | `(unique, 0x1000127c, 4)` | `(unique, 0xa900, 4), (unique, 0x10001278, 4)` | Floating-point subtraction |
| 8199 | `0x44c275` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8200 | `0x44c278` | **FLOAT_MULT** | `(unique, 0x10001280, 4)` | `(unique, 0x1000127c, 4), (stack, 0xfffffffffffffe30, 4)` | Floating-point multiplication |
| | | | | | |
| 8201 | `0x44c27c` | **INT_ADD** | `(unique, 0x10001b15, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 8202 | `0x44c27c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8203 | `0x44c27c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b15, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8204 | `0x44c27f` | **INT_ADD** | `(unique, 0x10001b19, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 8205 | `0x44c27f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8206 | `0x44c27f` | **FLOAT_ADD** | `(unique, 0x100012b4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 8207 | `0x44c27f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8208 | `0x44c282` | **FLOAT_MULT** | `(unique, 0x100012ac, 4)` | `(unique, 0x100012b4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 8209 | `0x44c288` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 8210 | `0x44c288` | **FLOAT_SUB** | `(unique, 0x100012a8, 4)` | `(unique, 0xa900, 4), (unique, 0x100012ac, 4)` | Floating-point subtraction |
| | | | | | |
| 8211 | `0x44c28a` | **INT_ADD** | `(unique, 0x10001b1d, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 8212 | `0x44c28a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8213 | `0x44c28a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b1d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8214 | `0x44c28d` | **INT_ADD** | `(unique, 0x10001b21, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 8215 | `0x44c28d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8216 | `0x44c28d` | **FLOAT_ADD** | `(unique, 0x100012d0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 8217 | `0x44c28d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8218 | `0x44c290` | **FLOAT_MULT** | `(unique, 0x100012c8, 4)` | `(unique, 0x100012d0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 8219 | `0x44c296` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 8220 | `0x44c296` | **FLOAT_SUB** | `(unique, 0x100012c4, 4)` | `(unique, 0xa900, 4), (unique, 0x100012c8, 4)` | Floating-point subtraction |
| | | | | | |
| 8221 | `0x44c299` | **FLOAT_MULT** | `(unique, 0x100012a0, 4)` | `(unique, 0x100012c4, 4), (unique, 0x100012a8, 4)` | Floating-point multiplication |
| | | | | | |
| 8222 | `0x44c29b` | **FLOAT_ADD** | `(unique, 0x10001290, 4)` | `(unique, 0x100012a0, 4), (unique, 0x10001280, 4)` | Floating-point addition |
| | | | | | |
| 8223 | `0x44c2a5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x44610000, 4), (unique, 0x10001290, 4)` | Floating-point less-than |
| | | | | | |
| 8224 | `0x44c2a8` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8225 | `0x44c2ae` | **INT_ADD** | `(unique, 0x10001b25, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 8226 | `0x44c2ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8227 | `0x44c2ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b25, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8228 | `0x44c2b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8229 | `0x44c2b3` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8230 | `0x44c2bd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448d30, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 8231 | `0x44c2bd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 8232 | `0x44c2bd` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 8233 | `0x44c2bd` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 8234 | `0x44c2bd` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 8235 | `0x44c2bd` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 8236 | `0x44c2bd` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 8237 | `0x44c2bd` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 8238 | `0x44c2bd` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 8239 | `0x44c2bd` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 8240 | `0x44c2bd` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 8241 | `0x44c2bd` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 8242 | `0x44c2bd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 8243 | `0x44c2bd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 8244 | `0x44c2bd` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 8245 | `0x44c2bd` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 8246 | `0x44c2bd` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 8247 | `0x44c2bd` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8248 | `0x44c2c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8249 | `0x44c2c4` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8250 | `0x44c2ca` | **INT_ADD** | `(unique, 0x10001b29, 4)` | `(register, 0x4, 4), (const, 0x4e, 4)` | Integer addition |
| 8251 | `0x44c2ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8252 | `0x44c2ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8253 | `0x44c2ce` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 8254 | `0x44c2d0` | **INT_ADD** | `(unique, 0x10001b2d, 4)` | `(register, 0x4, 4), (const, 0x4e, 4)` | Integer addition |
| 8255 | `0x44c2d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 8256 | `0x44c2d0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 8257 | `0x44c2d0` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 8258 | `0x44c2d0` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 8259 | `0x44c2d0` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 8260 | `0x44c2d0` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 8261 | `0x44c2d0` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 8262 | `0x44c2d0` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 8263 | `0x44c2d0` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 8264 | `0x44c2d0` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 8265 | `0x44c2d0` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 8266 | `0x44c2d0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 8267 | `0x44c2d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 8268 | `0x44c2d0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1997, 4)` | Indirect effect: value implicitly modified thro... |
| 8269 | `0x44c2d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8270 | `0x44c2d3` | **INT_ADD** | `(unique, 0x10001b31, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 8271 | `0x44c2d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 8272 | `0x44c2d3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x199a, 4)` | Indirect effect: value implicitly modified thro... |
| 8273 | `0x44c2d3` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x199a, 4)` | Indirect effect: value implicitly modified thro... |
| 8274 | `0x44c2d3` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x199a, 4)` | Indirect effect: value implicitly modified thro... |
| 8275 | `0x44c2d3` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x199a, 4)` | Indirect effect: value implicitly modified thro... |
| 8276 | `0x44c2d3` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x199a, 4)` | Indirect effect: value implicitly modified thro... |
| 8277 | `0x44c2d3` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x199a, 4)` | Indirect effect: value implicitly modified thro... |
| 8278 | `0x44c2d3` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x199a, 4)` | Indirect effect: value implicitly modified thro... |
| 8279 | `0x44c2d3` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x199a, 4)` | Indirect effect: value implicitly modified thro... |
| 8280 | `0x44c2d3` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x199a, 4)` | Indirect effect: value implicitly modified thro... |
| 8281 | `0x44c2d3` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x199a, 4)` | Indirect effect: value implicitly modified thro... |
| 8282 | `0x44c2d3` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x199a, 4)` | Indirect effect: value implicitly modified thro... |
| 8283 | `0x44c2d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x199a, 4)` | Indirect effect: value implicitly modified thro... |
| 8284 | `0x44c2d3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x199a, 4)` | Indirect effect: value implicitly modified thro... |
| 8285 | `0x44c2d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8286 | `0x44c2e0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 8287 | `0x44c2e0` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 8288 | `0x44c2e0` | **COPY** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1)` | Direct copy/assignment of a value |
| 8289 | `0x44c2e0` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 8290 | `0x44c2e0` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 8291 | `0x44c2e0` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 8292 | `0x44c2e0` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 8293 | `0x44c2e0` | **COPY** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1)` | Direct copy/assignment of a value |
| 8294 | `0x44c2e0` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 8295 | `0x44c2e0` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 8296 | `0x44c2e0` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 8297 | `0x44c2e0` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 8298 | `0x44c2e0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 8299 | `0x44c2e0` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8300 | `0x44c2e3` | **INT_ADD** | `(unique, 0x10001af1, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 8301 | `0x44c2e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8302 | `0x44c2e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001af1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8303 | `0x44c2e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8304 | `0x44c2e8` | **CBRANCH** | `` | `(ram, 0x44c69d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8305 | `0x44c2f3` | **INT_ADD** | `(unique, 0x10001acd, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 8306 | `0x44c2f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8307 | `0x44c2f3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 8308 | `0x44c2f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001acd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8309 | `0x44c2f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8310 | `0x44c2f8` | **CBRANCH** | `` | `(ram, 0x44c331, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8311 | `0x44c2fa` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer subtraction |
| 8312 | `0x44c2fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8313 | `0x44c2fb` | **CBRANCH** | `` | `(ram, 0x44bcb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8314 | `0x44c303` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x44a750, 8)` | Direct function call |
| 8315 | `0x44c303` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 8316 | `0x44c303` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 8317 | `0x44c303` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 8318 | `0x44c303` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 8319 | `0x44c303` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 8320 | `0x44c303` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 8321 | `0x44c303` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 8322 | `0x44c303` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 8323 | `0x44c303` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 8324 | `0x44c303` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 8325 | `0x44c303` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 8326 | `0x44c303` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 8327 | `0x44c303` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 8328 | `0x44c303` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 8329 | `0x44c303` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 8330 | `0x44c303` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8331 | `0x44c308` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8332 | `0x44c30a` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8333 | `0x44c311` | **INT_ADD** | `(unique, 0x10001ae5, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 8334 | `0x44c311` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 8335 | `0x44c311` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified thro... |
| 8336 | `0x44c311` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x876, 4)` | Indirect effect: value implicitly modified thro... |
| 8337 | `0x44c311` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified thro... |
| 8338 | `0x44c311` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified thro... |
| 8339 | `0x44c311` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x876, 4)` | Indirect effect: value implicitly modified thro... |
| 8340 | `0x44c311` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x876, 4)` | Indirect effect: value implicitly modified thro... |
| 8341 | `0x44c311` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x876, 4)` | Indirect effect: value implicitly modified thro... |
| 8342 | `0x44c311` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x876, 4)` | Indirect effect: value implicitly modified thro... |
| 8343 | `0x44c311` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified thro... |
| 8344 | `0x44c311` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified thro... |
| 8345 | `0x44c311` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x876, 4)` | Indirect effect: value implicitly modified thro... |
| 8346 | `0x44c311` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified thro... |
| 8347 | `0x44c311` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x876, 4)` | Indirect effect: value implicitly modified thro... |
| 8348 | `0x44c311` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ae5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8349 | `0x44c315` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 8350 | `0x44c315` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 8351 | `0x44c315` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 8352 | `0x44c315` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 8353 | `0x44c315` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 8354 | `0x44c315` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 8355 | `0x44c315` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 8356 | `0x44c315` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 8357 | `0x44c315` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 8358 | `0x44c315` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 8359 | `0x44c315` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 8360 | `0x44c315` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 8361 | `0x44c315` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 8362 | `0x44c315` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 8363 | `0x44c315` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 8364 | `0x44c315` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 8365 | `0x44c315` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8366 | `0x44c31d` | **INT_ADD** | `(unique, 0x10001ae9, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 8367 | `0x44c31d` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8368 | `0x44c31d` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 8369 | `0x44c31d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 8370 | `0x44c31d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 8371 | `0x44c31d` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 8372 | `0x44c31d` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 8373 | `0x44c31d` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 8374 | `0x44c31d` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 8375 | `0x44c31d` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 8376 | `0x44c31d` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 8377 | `0x44c31d` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 8378 | `0x44c31d` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 8379 | `0x44c31d` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 8380 | `0x44c31d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 8381 | `0x44c31d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 8382 | `0x44c31d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 8383 | `0x44c31d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001ae9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8384 | `0x44c32e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 8385 | `0x44c32e` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 8386 | `0x44c32e` | **COPY** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1)` | Direct copy/assignment of a value |
| 8387 | `0x44c32e` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 8388 | `0x44c32e` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 8389 | `0x44c32e` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 8390 | `0x44c32e` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 8391 | `0x44c32e` | **COPY** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1)` | Direct copy/assignment of a value |
| 8392 | `0x44c32e` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 8393 | `0x44c32e` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 8394 | `0x44c32e` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 8395 | `0x44c32e` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 8396 | `0x44c32e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 8397 | `0x44c32e` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8398 | `0x44c331` | **INT_ADD** | `(unique, 0x10001ad1, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 8399 | `0x44c331` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8400 | `0x44c331` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ad1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8401 | `0x44c334` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8402 | `0x44c336` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8403 | `0x44c340` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448be0, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 8404 | `0x44c340` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 8405 | `0x44c340` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 8406 | `0x44c340` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 8407 | `0x44c340` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 8408 | `0x44c340` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 8409 | `0x44c340` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 8410 | `0x44c340` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 8411 | `0x44c340` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 8412 | `0x44c340` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 8413 | `0x44c340` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 8414 | `0x44c340` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 8415 | `0x44c340` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 8416 | `0x44c340` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 8417 | `0x44c340` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 8418 | `0x44c340` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 8419 | `0x44c340` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8420 | `0x44c345` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8421 | `0x44c347` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8422 | `0x44c34f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4494f0, 8)` | Direct function call |
| 8423 | `0x44c34f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 8424 | `0x44c34f` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 8425 | `0x44c34f` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 8426 | `0x44c34f` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 8427 | `0x44c34f` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 8428 | `0x44c34f` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 8429 | `0x44c34f` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 8430 | `0x44c34f` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 8431 | `0x44c34f` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 8432 | `0x44c34f` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 8433 | `0x44c34f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 8434 | `0x44c34f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 8435 | `0x44c34f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 8436 | `0x44c34f` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 8437 | `0x44c34f` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| 8438 | `0x44c34f` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8439 | `0x44c354` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8440 | `0x44c356` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8441 | `0x44c35f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448e50, 8), (const, 0x0, 4)` | Direct function call |
| 8442 | `0x44c35f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 8443 | `0x44c35f` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 8444 | `0x44c35f` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 8445 | `0x44c35f` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 8446 | `0x44c35f` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 8447 | `0x44c35f` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 8448 | `0x44c35f` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 8449 | `0x44c35f` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 8450 | `0x44c35f` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 8451 | `0x44c35f` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 8452 | `0x44c35f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 8453 | `0x44c35f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 8454 | `0x44c35f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 8455 | `0x44c35f` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 8456 | `0x44c35f` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 8457 | `0x44c35f` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8458 | `0x44c364` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8459 | `0x44c366` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8460 | `0x44c36d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 8461 | `0x44c36d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 8462 | `0x44c36d` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 8463 | `0x44c36d` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 8464 | `0x44c36d` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 8465 | `0x44c36d` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 8466 | `0x44c36d` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 8467 | `0x44c36d` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 8468 | `0x44c36d` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 8469 | `0x44c36d` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 8470 | `0x44c36d` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 8471 | `0x44c36d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 8472 | `0x44c36d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 8473 | `0x44c36d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 8474 | `0x44c36d` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 8475 | `0x44c36d` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 8476 | `0x44c36d` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8477 | `0x44c372` | **INT_ADD** | `(unique, 0x10001ad5, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 8478 | `0x44c372` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8479 | `0x44c372` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 8480 | `0x44c372` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 8481 | `0x44c372` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 8482 | `0x44c372` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 8483 | `0x44c372` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 8484 | `0x44c372` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 8485 | `0x44c372` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 8486 | `0x44c372` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 8487 | `0x44c372` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 8488 | `0x44c372` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 8489 | `0x44c372` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 8490 | `0x44c372` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 8491 | `0x44c372` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 8492 | `0x44c372` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 8493 | `0x44c372` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 8494 | `0x44c372` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001ad5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8495 | `0x44c379` | **INT_ADD** | `(unique, 0x10001ad9, 4)` | `(register, 0x4, 4), (const, 0x4e, 4)` | Integer addition |
| 8496 | `0x44c379` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8497 | `0x44c379` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ad9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8498 | `0x44c380` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 8499 | `0x44c382` | **INT_ADD** | `(unique, 0x10001add, 4)` | `(register, 0x4, 4), (const, 0x4e, 4)` | Integer addition |
| 8500 | `0x44c382` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 8501 | `0x44c382` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 8502 | `0x44c382` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 8503 | `0x44c382` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 8504 | `0x44c382` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 8505 | `0x44c382` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 8506 | `0x44c382` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 8507 | `0x44c382` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 8508 | `0x44c382` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 8509 | `0x44c382` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 8510 | `0x44c382` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 8511 | `0x44c382` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 8512 | `0x44c382` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 8513 | `0x44c382` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 8514 | `0x44c382` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001add, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8515 | `0x44c385` | **INT_ADD** | `(unique, 0x10001ae1, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 8516 | `0x44c385` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 8517 | `0x44c385` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 8518 | `0x44c385` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 8519 | `0x44c385` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 8520 | `0x44c385` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 8521 | `0x44c385` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 8522 | `0x44c385` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 8523 | `0x44c385` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 8524 | `0x44c385` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 8525 | `0x44c385` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 8526 | `0x44c385` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 8527 | `0x44c385` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 8528 | `0x44c385` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 8529 | `0x44c385` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 8530 | `0x44c385` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ae1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8531 | `0x44c392` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 8532 | `0x44c392` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 8533 | `0x44c392` | **COPY** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1)` | Direct copy/assignment of a value |
| 8534 | `0x44c392` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 8535 | `0x44c392` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 8536 | `0x44c392` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 8537 | `0x44c392` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 8538 | `0x44c392` | **COPY** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1)` | Direct copy/assignment of a value |
| 8539 | `0x44c392` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 8540 | `0x44c392` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 8541 | `0x44c392` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 8542 | `0x44c392` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 8543 | `0x44c392` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 8544 | `0x44c392` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8545 | `0x44c395` | **INT_ADD** | `(unique, 0x10001a5d, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 8546 | `0x44c395` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8547 | `0x44c395` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8548 | `0x44c398` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8549 | `0x44c39a` | **CBRANCH** | `` | `(ram, 0x44c477, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8550 | `0x44c3a8` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 8551 | `0x44c3a8` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8552 | `0x44c3ae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8553 | `0x44c3b5` | **CALL** | `(unique, 0x10001a97, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 8554 | `0x44c3b5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 8555 | `0x44c3b5` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 8556 | `0x44c3b5` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 8557 | `0x44c3b5` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 8558 | `0x44c3b5` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 8559 | `0x44c3b5` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 8560 | `0x44c3b5` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 8561 | `0x44c3b5` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 8562 | `0x44c3b5` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 8563 | `0x44c3b5` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 8564 | `0x44c3b5` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 8565 | `0x44c3b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 8566 | `0x44c3b5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 8567 | `0x44c3b5` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 8568 | `0x44c3b5` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 8569 | `0x44c3b5` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 8570 | `0x44c3b5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001a97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8571 | `0x44c3ba` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8572 | `0x44c3c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 8573 | `0x44c3c6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 8574 | `0x44c3c6` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 8575 | `0x44c3c6` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 8576 | `0x44c3c6` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 8577 | `0x44c3c6` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 8578 | `0x44c3c6` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 8579 | `0x44c3c6` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 8580 | `0x44c3c6` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 8581 | `0x44c3c6` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 8582 | `0x44c3c6` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 8583 | `0x44c3c6` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 8584 | `0x44c3c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 8585 | `0x44c3c6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 8586 | `0x44c3c6` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 8587 | `0x44c3c6` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 8588 | `0x44c3c6` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8589 | `0x44c3cb` | **INT_ADD** | `(unique, 0x10001a9b, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 8590 | `0x44c3cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8591 | `0x44c3cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8592 | `0x44c3ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8593 | `0x44c3d7` | **CALL** | `(unique, 0x10001a9f, 10)` | `(ram, 0x447d80, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 8594 | `0x44c3d7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 8595 | `0x44c3d7` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 8596 | `0x44c3d7` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 8597 | `0x44c3d7` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 8598 | `0x44c3d7` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 8599 | `0x44c3d7` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 8600 | `0x44c3d7` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 8601 | `0x44c3d7` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 8602 | `0x44c3d7` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 8603 | `0x44c3d7` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 8604 | `0x44c3d7` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 8605 | `0x44c3d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 8606 | `0x44c3d7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 8607 | `0x44c3d7` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 8608 | `0x44c3d7` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 8609 | `0x44c3d7` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 8610 | `0x44c3d7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001a9f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 8611 | `0x44c3dc` | **FLOAT2FLOAT** | `(unique, 0x10001aa9, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 8612 | `0x44c3dc` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10001aa9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8613 | `0x44c3e0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffea4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8614 | `0x44c3ea` | **COPY** | `(unique, 0x100017d7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8615 | `0x44c3ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 8616 | `0x44c3ec` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 8617 | `0x44c3ec` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 8618 | `0x44c3ec` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 8619 | `0x44c3ec` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 8620 | `0x44c3ec` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 8621 | `0x44c3ec` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 8622 | `0x44c3ec` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 8623 | `0x44c3ec` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 8624 | `0x44c3ec` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 8625 | `0x44c3ec` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 8626 | `0x44c3ec` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 8627 | `0x44c3ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 8628 | `0x44c3ec` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 8629 | `0x44c3ec` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(unique, 0xa900, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 8630 | `0x44c3ec` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 8631 | `0x44c3ec` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 8632 | `0x44c3ec` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8633 | `0x44c3f1` | **INT_ADD** | `(unique, 0x10001aad, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 8634 | `0x44c3f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8635 | `0x44c3f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001aad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8636 | `0x44c3f4` | **FLOAT_SUB** | `(unique, 0x100017c6, 4)` | `(unique, 0xa900, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 8637 | `0x44c3fd` | **INT_ADD** | `(unique, 0x10001ab1, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 8638 | `0x44c3fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8639 | `0x44c3fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ab1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8640 | `0x44c402` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100017c6, 4)` | Floating-point less-than |
| | | | | | |
| 8641 | `0x44c405` | **CBRANCH** | `` | `(ram, 0x44c428, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8642 | `0x44c407` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8643 | `0x44c411` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 8644 | `0x44c411` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 8645 | `0x44c411` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 8646 | `0x44c411` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 8647 | `0x44c411` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 8648 | `0x44c411` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 8649 | `0x44c411` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 8650 | `0x44c411` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 8651 | `0x44c411` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 8652 | `0x44c411` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 8653 | `0x44c411` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 8654 | `0x44c411` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 8655 | `0x44c411` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 8656 | `0x44c411` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 8657 | `0x44c411` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 8658 | `0x44c411` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 8659 | `0x44c411` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 8660 | `0x44c411` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8661 | `0x44c416` | **INT_ADD** | `(unique, 0x10001ab5, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 8662 | `0x44c416` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8663 | `0x44c416` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ab5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8664 | `0x44c419` | **INT_ADD** | `(unique, 0x10001ab9, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 8665 | `0x44c419` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8666 | `0x44c419` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ab9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8667 | `0x44c421` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 8668 | `0x44c424` | **CBRANCH** | `` | `(ram, 0x44c428, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8669 | `0x44c426` | **COPY** | `(unique, 0x100017d6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8670 | `0x44c428` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8671 | `0x44c428` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 8672 | `0x44c428` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 8673 | `0x44c428` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8674 | `0x44c428` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 8675 | `0x44c428` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 8676 | `0x44c428` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 8677 | `0x44c428` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 8678 | `0x44c428` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 8679 | `0x44c428` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 8680 | `0x44c428` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 8681 | `0x44c428` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 8682 | `0x44c428` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_11.md)