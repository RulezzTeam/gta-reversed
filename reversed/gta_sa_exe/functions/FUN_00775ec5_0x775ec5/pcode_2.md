_Part 2 of 2_ | [Previous part](pcode.md)

---

| 817 | `0x7761e9` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 818 | `0x7761e9` | **COPY** | `(unique, 0x10000524, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 819 | `0x7761e9` | **COPY** | `(unique, 0x10000598, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 820 | `0x7761ec` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 821 | `0x7761ec` | **CBRANCH** | `` | `(ram, 0x7761ee, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 822 | `0x7761ec` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 823 | `0x7761ec` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 824 | `0x7761ec` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 825 | `0x7761ec` | **BRANCH** | `` | `(ram, 0x7761ec, 1)` | Unconditional jump to target address |
| 826 | `0x7761ec` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x7761ec` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000524, 4), (unique, 0x10000528, 4)` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x7761ec` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000598, 4), (unique, 0x1000059c, 4)` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x7761ec` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 830 | `0x7761ec` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 831 | `0x7761ec` | **COPY** | `(unique, 0x10000528, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 832 | `0x7761ec` | **COPY** | `(unique, 0x1000059c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 833 | `0x7761f0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 834 | `0x7761f0` | **COPY** | `(unique, 0x1000050c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 835 | `0x7761f0` | **COPY** | `(unique, 0x10000588, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 836 | `0x7761f3` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 837 | `0x7761f3` | **CBRANCH** | `` | `(ram, 0x7761f5, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 838 | `0x7761f3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 839 | `0x7761f3` | **INT_ADD** | `(unique, 0x100006a8, 4)` | `(unique, 0x100006a4, 4), (const, 0x1, 4)` | Integer addition |
| 840 | `0x7761f3` | **INT_ADD** | `(unique, 0x100006b0, 4)` | `(unique, 0x100006ac, 4), (const, 0x1, 4)` | Integer addition |
| 841 | `0x7761f3` | **LOAD** | `(unique, 0x100004c0, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 842 | `0x7761f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006b4, 4), (unique, 0x12...` | Store value to memory address |
| 843 | `0x7761f3` | **BRANCH** | `` | `(ram, 0x7761f3, 1)` | Unconditional jump to target address |
| 844 | `0x7761f3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x7761f3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000050c, 4), (unique, 0x10000510, 4)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x7761f3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000588, 4), (unique, 0x1000058c, 4)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x7761f3` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x100004c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 848 | `0x7761f3` | **COPY** | `(unique, 0x10000510, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 849 | `0x7761f3` | **COPY** | `(unique, 0x1000058c, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 850 | `0x7761f3` | **CAST** | `(unique, 0x100006a4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 851 | `0x7761f3` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100006a8, 4)` | Type cast without changing bit representation |
| 852 | `0x7761f3` | **CAST** | `(unique, 0x100006ac, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 853 | `0x7761f3` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100006b0, 4)` | Type cast without changing bit representation |
| 854 | `0x7761f3` | **CAST** | `(unique, 0x100006b4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 855 | `0x7761f5` | **INT_ADD** | `(unique, 0x100006b8, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 856 | `0x7761f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 857 | `0x7761f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 858 | `0x7761fd` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 859 | `0x7761fd` | **COPY** | `(unique, 0x100004fc, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 860 | `0x7761fd` | **COPY** | `(unique, 0x10000578, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 861 | `0x776200` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 862 | `0x776200` | **CBRANCH** | `` | `(ram, 0x776202, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 863 | `0x776200` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 864 | `0x776200` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 865 | `0x776200` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 866 | `0x776200` | **BRANCH** | `` | `(ram, 0x776200, 1)` | Unconditional jump to target address |
| 867 | `0x776200` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x776200` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004fc, 4), (unique, 0x10000500, 4)` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x776200` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000578, 4), (unique, 0x1000057c, 4)` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x776200` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 871 | `0x776200` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 872 | `0x776200` | **COPY** | `(unique, 0x10000500, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 873 | `0x776200` | **COPY** | `(unique, 0x1000057c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 874 | `0x776204` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 875 | `0x776204` | **COPY** | `(unique, 0x100004ec, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 876 | `0x776204` | **COPY** | `(unique, 0x10000568, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 877 | `0x776207` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 878 | `0x776207` | **CBRANCH** | `` | `(ram, 0x776209, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 879 | `0x776207` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 880 | `0x776207` | **INT_ADD** | `(unique, 0x100006c0, 4)` | `(unique, 0x100006bc, 4), (const, 0x1, 4)` | Integer addition |
| 881 | `0x776207` | **INT_ADD** | `(unique, 0x100006c8, 4)` | `(unique, 0x100006c4, 4), (const, 0x1, 4)` | Integer addition |
| 882 | `0x776207` | **LOAD** | `(unique, 0x100004c4, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 883 | `0x776207` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006cc, 4), (unique, 0x12...` | Store value to memory address |
| 884 | `0x776207` | **BRANCH** | `` | `(ram, 0x776207, 1)` | Unconditional jump to target address |
| 885 | `0x776207` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x776207` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004ec, 4), (unique, 0x100004f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x776207` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000568, 4), (unique, 0x1000056c, 4)` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x776207` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x100004c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 889 | `0x776207` | **COPY** | `(unique, 0x100004f0, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 890 | `0x776207` | **COPY** | `(unique, 0x1000056c, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 891 | `0x776207` | **CAST** | `(unique, 0x100006bc, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 892 | `0x776207` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100006c0, 4)` | Type cast without changing bit representation |
| 893 | `0x776207` | **CAST** | `(unique, 0x100006c4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 894 | `0x776207` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100006c8, 4)` | Type cast without changing bit representation |
| 895 | `0x776207` | **CAST** | `(unique, 0x100006cc, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 896 | `0x776209` | **INT_ADD** | `(unique, 0x100006d0, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 897 | `0x776209` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 898 | `0x776209` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 899 | `0x77620c` | **INT_ADD** | `(unique, 0x100006d4, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 900 | `0x77620c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 901 | `0x77620c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 902 | `0x776213` | **BRANCH** | `` | `(ram, 0x776235, 1)` | Unconditional jump to target address |
| | | | | | |
| 903 | `0x776224` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 904 | `0x776229` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 905 | `0x776229` | **COPY** | `(unique, 0x10000544, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 906 | `0x776229` | **COPY** | `(unique, 0x100005bc, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 907 | `0x77622c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 908 | `0x77622c` | **CBRANCH** | `` | `(ram, 0x77622e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 909 | `0x77622c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 910 | `0x77622c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 911 | `0x77622c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 912 | `0x77622c` | **BRANCH** | `` | `(ram, 0x77622c, 1)` | Unconditional jump to target address |
| 913 | `0x77622c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x77622c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000544, 4), (unique, 0x10000548, 4)` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x77622c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005bc, 4), (unique, 0x100005c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x77622c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 917 | `0x77622c` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 918 | `0x77622c` | **COPY** | `(unique, 0x10000548, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 919 | `0x77622c` | **COPY** | `(unique, 0x100005c0, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 920 | `0x776230` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 921 | `0x776230` | **COPY** | `(unique, 0x1000052c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 922 | `0x776230` | **COPY** | `(unique, 0x100005a0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 923 | `0x776233` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 924 | `0x776233` | **CBRANCH** | `` | `(ram, 0x776235, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 925 | `0x776233` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 926 | `0x776233` | **INT_ADD** | `(unique, 0x1000068c, 4)` | `(unique, 0x10000688, 4), (const, 0x1, 4)` | Integer addition |
| 927 | `0x776233` | **INT_ADD** | `(unique, 0x10000694, 4)` | `(unique, 0x10000690, 4), (const, 0x1, 4)` | Integer addition |
| 928 | `0x776233` | **LOAD** | `(unique, 0x100004c8, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 929 | `0x776233` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000698, 4), (unique, 0x12...` | Store value to memory address |
| 930 | `0x776233` | **BRANCH** | `` | `(ram, 0x776233, 1)` | Unconditional jump to target address |
| 931 | `0x776233` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x776233` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000052c, 4), (unique, 0x10000530, 4)` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x776233` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005a0, 4), (unique, 0x100005a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x776233` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x100004c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 935 | `0x776233` | **COPY** | `(unique, 0x10000530, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 936 | `0x776233` | **COPY** | `(unique, 0x100005a4, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 937 | `0x776233` | **CAST** | `(unique, 0x10000688, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 938 | `0x776233` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000068c, 4)` | Type cast without changing bit representation |
| 939 | `0x776233` | **CAST** | `(unique, 0x10000690, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 940 | `0x776233` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000694, 4)` | Type cast without changing bit representation |
| 941 | `0x776233` | **CAST** | `(unique, 0x10000698, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 942 | `0x776235` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x776235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x776235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x776235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x776235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x776235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x776235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x776235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x776235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x776235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x776235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x776235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x776235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x776235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x776235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x776235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x776235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x776235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x776235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x776235` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x776235` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x776235` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 964 | `0x776238` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 965 | `0x77623c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 966 | `0x776240` | **COPY** | `(stack, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 967 | `0x776243` | **CBRANCH** | `` | `(ram, 0x7762be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 968 | `0x77624b` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100006d8, 4), (unique, 0x100006dc, 4)` | Integer subtraction |
| 969 | `0x77624b` | **CAST** | `(unique, 0x100006d8, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 970 | `0x77624b` | **CAST** | `(unique, 0x100006dc, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 971 | `0x776250` | **BRANCH** | `` | `(ram, 0x776255, 1)` | Unconditional jump to target address |
| 972 | `0x776250` | **COPY** | `(unique, 0x100005b0, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 973 | `0x776255` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 974 | `0x776255` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005b0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x776255` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x776255` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x776255` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x776255` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x776255` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x776255` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x776255` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x776255` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x776255` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x776255` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x776255` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x776255` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x776255` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x776255` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x776255` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x776255` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x776255` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x776255` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x776255` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x776255` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x776255` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x776255` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x776255` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x776255` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 999 | `0x776257` | **INT_ADD** | `(unique, 0x100006e4, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x100006e0, 4)` | Integer addition |
| 1000 | `0x776257` | **CAST** | `(unique, 0x100006e0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1001 | `0x776257` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100006e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1002 | `0x776259` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1003 | `0x776259` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1004 | `0x77625b` | **CBRANCH** | `` | `(ram, 0x7762ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1005 | `0x77625d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1006 | `0x776260` | **CBRANCH** | `` | `(ram, 0x7762a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1007 | `0x776266` | **CALL** | `(unique, 0x100006e8, 4)` | `(ram, 0x7850ce, 8), (unique, 0x17200, 4)` | Direct function call |
| 1008 | `0x776266` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x776266` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x776266` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x776266` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x776266` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x776266` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x776266` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x776266` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x776266` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x776266` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x776266` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x776266` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x776266` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x776266` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x776266` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x776266` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x776266` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x776266` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x776266` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x776266` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x776266` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x776266` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x776266` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1031 | `0x77626b` | **INT_ADD** | `(unique, 0x100006ec, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1032 | `0x77626b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1033 | `0x77626b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1034 | `0x77626e` | **INT_ADD** | `(unique, 0x100006f0, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 1035 | `0x77626e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1036 | `0x77626e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1037 | `0x776271` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1038 | `0x776271` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1039 | `0x776273` | **CBRANCH** | `` | `(ram, 0x7762a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1040 | `0x776275` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 1041 | `0x776277` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1042 | `0x77627a` | **CBRANCH** | `` | `(ram, 0x776291, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1043 | `0x77627d` | **CALL** | `(unique, 0x100006fc, 4)` | `(ram, 0x7850ce, 8), (unique, 0x17200, 4)` | Direct function call |
| 1044 | `0x77627d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x77627d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x77627d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x77627d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x77627d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x77627d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x77627d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x77627d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x77627d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x77627d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x77627d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x77627d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x77627d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x77627d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x77627d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x77627d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x77627d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x77627d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x77627d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x77627d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x77627d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x77627d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x77627d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1067 | `0x776282` | **INT_ADD** | `(unique, 0x10000700, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1068 | `0x776282` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1069 | `0x776282` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000700, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1070 | `0x776285` | **INT_ADD** | `(unique, 0x10000704, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 1071 | `0x776285` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1072 | `0x776285` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000704, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1073 | `0x776288` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1074 | `0x776288` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1075 | `0x77628a` | **CBRANCH** | `` | `(ram, 0x776291, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1076 | `0x77628c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1077 | `0x77628f` | **BRANCH** | `` | `(ram, 0x7762ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 1078 | `0x776291` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1079 | `0x776291` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x776291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x776291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x776291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x776291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x776291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x776291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x776291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x776291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x776291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x776291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x776291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x776291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x776291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x776291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x776291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x776291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x776291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x776291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x776291` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x776291` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1100 | `0x776291` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1101 | `0x776296` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 1102 | `0x776298` | **INT_ADD** | `(unique, 0x10000708, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1103 | `0x776298` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1104 | `0x776298` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000708, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1105 | `0x77629b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 1106 | `0x77629b` | **INT_ADD** | `(unique, 0x1000070c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1107 | `0x77629b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1108 | `0x77629b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000070c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1109 | `0x77629e` | **BRANCH** | `` | `(ram, 0x7762ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 1110 | `0x7762a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1111 | `0x7762a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1112 | `0x7762a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x7762a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1114 | `0x7762a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1115 | `0x7762a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1116 | `0x7762a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1117 | `0x7762a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x7762a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x7762a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x7762a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x7762a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x7762a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x7762a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x7762a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x7762a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x7762a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x7762a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x7762a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x7762a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1130 | `0x7762a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1131 | `0x7762a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x7762a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1133 | `0x7762a5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 1134 | `0x7762a7` | **INT_ADD** | `(unique, 0x100006f4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1135 | `0x7762a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1136 | `0x7762a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1137 | `0x7762aa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 1138 | `0x7762aa` | **INT_ADD** | `(unique, 0x100006f8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1139 | `0x7762aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1140 | `0x7762aa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1141 | `0x7762ad` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 1142 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4), (stack, 0x8, 4), (s...` | SSA phi-node: merge values from multiple contro... |
| 1143 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x7762ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1165 | `0x7762b3` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1166 | `0x7762b6` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1167 | `0x7762b9` | **CBRANCH** | `` | `(ram, 0x776252, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1168 | `0x7762be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1169 | `0x7762be` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x7762be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x7762be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x7762be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x7762be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x7762be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x7762be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x7762be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x7762be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x7762be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x7762be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x7762be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x7762be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x7762be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x7762be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x7762be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x7762be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x7762be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x7762be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x7762be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x7762be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x7762be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x7762be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1192 | `0x7762c0` | **CBRANCH** | `` | `(ram, 0x77643a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1193 | `0x7762c8` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 1194 | `0x7762cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 1195 | `0x7762cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x7762cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x7762cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x7762cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x7762cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x7762cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x7762cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x7762cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x7762cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x7762cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x7762cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x7762cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x7762cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x7762cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x7762cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x7762cc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x7762cc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x7762cc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x7762cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x7762cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x7762cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x7762cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1217 | `0x7762d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1218 | `0x7762d7` | **CBRANCH** | `` | `(ram, 0x776474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1219 | `0x7762e2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1220 | `0x7762e4` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1221 | `0x7762e4` | **COPY** | `(unique, 0x100004dc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1222 | `0x7762e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100007...` | Store value to memory address |
| 1223 | `0x7762e7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1224 | `0x7762e7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100004dc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1225 | `0x7762e7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x7762e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1227 | `0x7762e7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x7762e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1229 | `0x7762e7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x7762e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1231 | `0x7762e7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x7762e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1233 | `0x7762e7` | **PTRSUB** | `(unique, 0x1000046d, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 1234 | `0x7762e7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000046d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1235 | `0x7762e7` | **CAST** | `(unique, 0x10000710, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1236 | `0x7762eb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1237 | `0x7762ec` | **INT_ADD** | `(unique, 0x10000718, 4)` | `(unique, 0x10000714, 4), (register, 0x8, 4)` | Integer addition |
| 1238 | `0x7762ec` | **CAST** | `(unique, 0x10000714, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1239 | `0x7762ec` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000718, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1240 | `0x7762ee` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1241 | `0x7762f1` | **CBRANCH** | `` | `(ram, 0x7762e7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1242 | `0x7762f9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1243 | `0x7762fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1244 | `0x7762fd` | **CBRANCH** | `` | `(ram, 0x77634a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1245 | `0x7762fd` | **COPY** | `(unique, 0x10000514, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1246 | `0x7762fd` | **COPY** | `(unique, 0x100005e4, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1247 | `0x776305` | **INT_SUB** | `(unique, 0x10000720, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x1000071c, 4)` | Integer subtraction |
| 1248 | `0x776305` | **CAST** | `(unique, 0x1000071c, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 1249 | `0x776305` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000720, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1250 | `0x77630d` | **INT_SUB** | `(unique, 0x1000072c, 4)` | `(unique, 0x10000724, 4), (unique, 0x10000728, 4)` | Integer subtraction |
| 1251 | `0x77630d` | **CAST** | `(unique, 0x10000724, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 1252 | `0x77630d` | **CAST** | `(unique, 0x10000728, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 1253 | `0x77630d` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000072c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1254 | `0x776318` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x10000730, 4)` | Integer subtraction |
| 1255 | `0x776318` | **CAST** | `(unique, 0x10000730, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1256 | `0x77631b` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x10000734, 4)` | Integer subtraction |
| 1257 | `0x77631b` | **CAST** | `(unique, 0x10000734, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1258 | `0x776320` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1259 | `0x776325` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x776325` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1261 | `0x77632b` | **INT_ADD** | `(unique, 0x10000740, 4)` | `(unique, 0x10000738, 4), (unique, 0x1000073c, 4)` | Integer addition |
| 1262 | `0x77632b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1263 | `0x77632b` | **CAST** | `(unique, 0x10000738, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 1264 | `0x77632b` | **CAST** | `(unique, 0x1000073c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 1265 | `0x77632b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000740, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1266 | `0x77632e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1267 | `0x776333` | **INT_ADD** | `(unique, 0x10000748, 4)` | `(unique, 0xa300, 4), (unique, 0x10000744, 4)` | Integer addition |
| 1268 | `0x776333` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1269 | `0x776333` | **CAST** | `(unique, 0x10000744, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 1270 | `0x776333` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000748, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1271 | `0x776339` | **INT_ADD** | `(unique, 0x10000754, 4)` | `(unique, 0x1000074c, 4), (unique, 0x10000750, 4)` | Integer addition |
| 1272 | `0x776339` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1273 | `0x776339` | **CAST** | `(unique, 0x1000074c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 1274 | `0x776339` | **CAST** | `(unique, 0x10000750, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 1275 | `0x776339` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000754, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1276 | `0x77633f` | **INT_ADD** | `(unique, 0x1000075c, 4)` | `(register, 0x8, 4), (unique, 0x10000758, 4)` | Integer addition |
| 1277 | `0x77633f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1278 | `0x77633f` | **CAST** | `(unique, 0x10000758, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 1279 | `0x77633f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000075c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1280 | `0x776342` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1281 | `0x776345` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer subtraction |
| 1282 | `0x776345` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1283 | `0x776348` | **CBRANCH** | `` | `(ram, 0x776325, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1284 | `0x776348` | **COPY** | `(unique, 0x10000518, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1285 | `0x776348` | **COPY** | `(unique, 0x100005e8, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1286 | `0x77634a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1287 | `0x77634a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000514, 4), (unique, 0x10000518, 4)` | SSA phi-node: merge values from multiple contro... |
| 1288 | `0x77634a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1289 | `0x77634a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1290 | `0x77634a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1291 | `0x77634a` | **MULTIEQUAL** | `(unique, 0x100005ec, 4)` | `(unique, 0x100005e4, 4), (unique, 0x100005e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1292 | `0x77634a` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100005ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1293 | `0x77634e` | **CBRANCH** | `` | `(ram, 0x7763a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1294 | `0x776356` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 1295 | `0x776356` | **INT_ADD** | `(unique, 0x10000760, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1296 | `0x776356` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000760, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1297 | `0x77635c` | **INT_SUB** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffffa...` | Integer subtraction |
| | | | | | |
| 1298 | `0x776364` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x10000764, 4), (unique, 0x10000768, 4)` | Integer subtraction |
| 1299 | `0x776364` | **CAST** | `(unique, 0x10000764, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 1300 | `0x776364` | **CAST** | `(unique, 0x10000768, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1301 | `0x776366` | **INT_SUB** | `(unique, 0x1000076c, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | Integer subtraction |
| 1302 | `0x776366` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000076c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1303 | `0x776371` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 1304 | `0x776371` | **COPY** | `(unique, 0x100004e0, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1305 | `0x776374` | **INT_ADD** | `(unique, 0x10000774, 4)` | `(register, 0x18, 4), (unique, 0x10000770, 4)` | Integer addition |
| 1306 | `0x776374` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1307 | `0x776374` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x776374` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100004e0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x776374` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1310 | `0x776374` | **CAST** | `(unique, 0x10000770, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 1311 | `0x776374` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000774, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1312 | `0x776377` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 1313 | `0x776377` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1314 | `0x776379` | **CBRANCH** | `` | `(ram, 0x77639a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1315 | `0x776381` | **INT_ADD** | `(unique, 0x1000077c, 4)` | `(register, 0x18, 4), (unique, 0x10000778, 4)` | Integer addition |
| 1316 | `0x776381` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1317 | `0x776381` | **CAST** | `(unique, 0x10000778, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 1318 | `0x776381` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000077c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1319 | `0x776387` | **INT_ADD** | `(unique, 0x10000784, 4)` | `(register, 0x18, 4), (unique, 0x10000780, 4)` | Integer addition |
| 1320 | `0x776387` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1321 | `0x776387` | **CAST** | `(unique, 0x10000780, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 1322 | `0x776387` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000784, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1323 | `0x77638d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 1324 | `0x77638f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1325 | `0x776391` | **INT_ADD** | `(unique, 0x10000790, 4)` | `(unique, 0x10000788, 4), (unique, 0x1000078c, 4)` | Integer addition |
| 1326 | `0x776391` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1327 | `0x776391` | **CAST** | `(unique, 0x10000788, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1328 | `0x776391` | **CAST** | `(unique, 0x1000078c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 1329 | `0x776391` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000790, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1330 | `0x776397` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1331 | `0x77639a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x77639a` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1333 | `0x77639d` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer subtraction |
| 1334 | `0x77639d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1335 | `0x7763a0` | **CBRANCH** | `` | `(ram, 0x776374, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1336 | `0x7763a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x7763a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x7763a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1339 | `0x7763b4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x775982, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 1340 | `0x7763b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x7763b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x7763b4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x7763b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x7763b4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x7763b4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x7763b4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x7763b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x7763b4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x7763b4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x7763b4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x7763b4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x7763b4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x7763b4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x7763b4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x7763b4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x7763b4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x7763b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x7763b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1359 | `0x7763bb` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1360 | `0x7763bd` | **CBRANCH** | `` | `(ram, 0x776479, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1361 | `0x7763c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1362 | `0x7763c8` | **CBRANCH** | `` | `(ram, 0x7763d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1363 | `0x7763c8` | **COPY** | `(unique, 0x100004d8, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1364 | `0x7763c8` | **COPY** | `(unique, 0x100004e8, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1365 | `0x7763d0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1366 | `0x7763d0` | **CBRANCH** | `` | `(ram, 0x7763d2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1367 | `0x7763d0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1368 | `0x7763d0` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1369 | `0x7763d0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1370 | `0x7763d0` | **BRANCH** | `` | `(ram, 0x7763d0, 1)` | Unconditional jump to target address |
| 1371 | `0x7763d0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100004d4, 4), (unique, 0x100004d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x7763d0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004e4, 4), (unique, 0x100004e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x7763d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000564, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x7763d0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1375 | `0x7763d0` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1376 | `0x7763d0` | **COPY** | `(unique, 0x100004d4, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 1377 | `0x7763d0` | **COPY** | `(unique, 0x100004e4, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1378 | `0x7763d0` | **COPY** | `(unique, 0x10000564, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1379 | `0x7763d2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1380 | `0x7763d7` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1381 | `0x7763d7` | **CBRANCH** | `` | `(ram, 0x77643a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1382 | `0x7763df` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xfffffffffffffff...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1383 | `0x7763e5` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000794, 4), (unique, 0x10000798, 4)` | Integer subtraction |
| 1384 | `0x7763e5` | **CAST** | `(unique, 0x10000794, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 1385 | `0x7763e5` | **CAST** | `(unique, 0x10000798, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1386 | `0x7763e8` | **COPY** | `(unique, 0x100005e0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1387 | `0x7763eb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1388 | `0x7763eb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6c00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1389 | `0x7763eb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1390 | `0x7763eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1391 | `0x7763eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1392 | `0x7763eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1393 | `0x7763eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1394 | `0x7763eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x7763eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1396 | `0x7763eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1397 | `0x7763eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100005e0, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1398 | `0x7763eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x7763eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x7763eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x7763eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x7763eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x7763eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x7763eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x7763eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x7763eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x7763eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1408 | `0x7763ee` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x1c, 4), (con...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1409 | `0x7763f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 1410 | `0x7763f3` | **INT_ADD** | `(unique, 0x100007a0, 4)` | `(register, 0x4, 4), (unique, 0x1000079c, 4)` | Integer addition |
| 1411 | `0x7763f3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1412 | `0x7763f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 1413 | `0x7763f3` | **CAST** | `(unique, 0x1000079c, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 1414 | `0x7763f3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1415 | `0x7763f6` | **CBRANCH** | `` | `(ram, 0x776434, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1416 | `0x7763f6` | **COPY** | `(unique, 0x100004cc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1417 | `0x7763f8` | **INT_ADD** | `(unique, 0x100007a4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1418 | `0x7763f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1419 | `0x7763f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1420 | `0x7763fb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 1421 | `0x7763fb` | **INT_ADD** | `(unique, 0x100007a8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1422 | `0x7763fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1423 | `0x7763fb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1424 | `0x776401` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850ce, 8), (unique, 0x17200, 4)` | Direct function call |
| 1425 | `0x776401` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x776401` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x776401` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x776401` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x776401` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x776401` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x776401` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x776401` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x776401` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x776401` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x776401` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x776401` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x776401` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x776401` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x776401` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x776401` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x776401` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x776401` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1443 | `0x776406` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 1444 | `0x77640e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850ce, 8), (unique, 0x17200, 4)` | Direct function call |
| 1445 | `0x77640e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x77640e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x77640e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x77640e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x77640e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x77640e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x77640e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x77640e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x77640e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x77640e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x77640e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x77640e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x77640e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x77640e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x77640e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x77640e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x77640e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x77640e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1463 | `0x77641b` | **CALL** | `` | `(ram, 0x7857c5, 8), (register, 0x0, 4)` | Direct function call |
| 1464 | `0x77641b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x77641b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x77641b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x77641b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x77641b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x77641b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x77641b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x77641b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x77641b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x77641b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x77641b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x77641b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x77641b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x77641b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x77641b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x77641b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x77641b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x77641b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x924, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1482 | `0x776420` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 1483 | `0x776422` | **INT_ADD** | `(unique, 0x100007ac, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1484 | `0x776422` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1485 | `0x776422` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1486 | `0x776425` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 1487 | `0x776425` | **INT_ADD** | `(unique, 0x100007b0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1488 | `0x776425` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1489 | `0x776425` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1490 | `0x77642e` | **INT_ADD** | `(unique, 0x100007b4, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 1491 | `0x77642e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 1492 | `0x77642e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1493 | `0x776431` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1494 | `0x776431` | **COPY** | `(unique, 0x100004d0, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1495 | `0x776434` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 1496 | `0x776434` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100004cc, 4), (unique, 0x100004d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1497 | `0x776434` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1498 | `0x776434` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1499 | `0x776434` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1500 | `0x776434` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1501 | `0x776434` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1502 | `0x776434` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1503 | `0x776434` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1504 | `0x776434` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1505 | `0x776434` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1506 | `0x776434` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1507 | `0x776434` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1508 | `0x776434` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1509 | `0x776434` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1510 | `0x776434` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1511 | `0x776434` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1512 | `0x776434` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1513 | `0x776434` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1514 | `0x776434` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1515 | `0x776434` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1516 | `0x776435` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1517 | `0x776438` | **CBRANCH** | `` | `(ram, 0x7763eb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1518 | `0x77643a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1519 | `0x77643a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1520 | `0x77643a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1521 | `0x77643a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1522 | `0x77643a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1523 | `0x77643a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1524 | `0x77643a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1525 | `0x77643a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1526 | `0x77643a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1527 | `0x77643a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1528 | `0x77643a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1529 | `0x77643a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1530 | `0x77643a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1531 | `0x77643a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1532 | `0x77643a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1533 | `0x77643a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1534 | `0x77643a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1535 | `0x77643a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1536 | `0x77643f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1537 | `0x776441` | **CBRANCH** | `` | `(ram, 0x77644d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1538 | `0x776443` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1539 | `0x776446` | **CBRANCH** | `` | `(ram, 0x77644d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1540 | `0x77644a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1541 | `0x77644b` | **BRANCH** | `` | `(ram, 0x77644f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1542 | `0x77644d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1543 | `0x77644f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffc...` | Integer inequality comparison (!=) |
| 1544 | `0x77644f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1545 | `0x776452` | **INT_ADD** | `(unique, 0x100007b8, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 1546 | `0x776452` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1547 | `0x776452` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1548 | `0x776455` | **CBRANCH** | `` | `(ram, 0x776479, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1549 | `0x776465` | **CALL** | `` | `(ram, 0x773c7b, 8)` | Direct function call |
| 1550 | `0x776465` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x776465` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x776465` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x776465` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x776465` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x776465` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x776465` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x776465` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x776465` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x776465` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x776465` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x776465` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x776465` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x776465` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x776465` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x776465` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x776465` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x776465` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1568 | `0x776472` | **BRANCH** | `` | `(ram, 0x776479, 1)` | Unconditional jump to target address |
| | | | | | |
| 1569 | `0x776479` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1570 | `0x776479` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1571 | `0x776479` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1572 | `0x776479` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1573 | `0x776479` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1574 | `0x776479` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1575 | `0x776479` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1576 | `0x776479` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1577 | `0x776479` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1578 | `0x776479` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1579 | `0x776479` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1580 | `0x776479` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1581 | `0x776479` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1582 | `0x776479` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1583 | `0x776479` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1584 | `0x776479` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1585 | `0x776479` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1586 | `0x776479` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1587 | `0x77647c` | **CALL** | `` | `(ram, 0x8214bd, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 1588 | `0x77647c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1589 | `0x77647c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x77647c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x77647c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x77647c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x77647c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x77647c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x77647c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x77647c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x77647c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x77647c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x77647c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x77647c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x77647c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x77647c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x77647c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x77647c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x77647c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x77647c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **PIECE** | Concatenate two values into a larger one |
| **BRANCH** | Unconditional jump to target address |
| **INT_LEFT** | Left bit shift |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |