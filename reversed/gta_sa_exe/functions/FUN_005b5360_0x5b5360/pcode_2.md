_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 795 | `0x5b56e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 796 | `0x5b56e0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 797 | `0x5b56e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 798 | `0x5b56e8` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 799 | `0x5b56ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 800 | `0x5b56ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 801 | `0x5b56ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 802 | `0x5b56ed` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 803 | `0x5b56ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 804 | `0x5b56f5` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 805 | `0x5b56f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 806 | `0x5b56f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 807 | `0x5b56fa` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 808 | `0x5b56fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 809 | `0x5b56fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 810 | `0x5b56fd` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 811 | `0x5b56ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 812 | `0x5b56ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 813 | `0x5b5702` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 814 | `0x5b5702` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 815 | `0x5b5702` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 816 | `0x5b570a` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 817 | `0x5b570c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 818 | `0x5b570c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 819 | `0x5b570f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 820 | `0x5b570f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 821 | `0x5b570f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 822 | `0x5b5717` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 823 | `0x5b5719` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 824 | `0x5b5719` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 825 | `0x5b571c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 826 | `0x5b571c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 827 | `0x5b571c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 828 | `0x5b5724` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 829 | `0x5b5726` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 830 | `0x5b5726` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 831 | `0x5b5729` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 832 | `0x5b5729` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 833 | `0x5b5729` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 834 | `0x5b5731` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 835 | `0x5b5733` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 836 | `0x5b5733` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 837 | `0x5b5736` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 838 | `0x5b5736` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 839 | `0x5b5736` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 840 | `0x5b573e` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 841 | `0x5b5740` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 842 | `0x5b5742` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 843 | `0x5b5742` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 844 | `0x5b5742` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 845 | `0x5b5745` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 846 | `0x5b5747` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000442, 4)` | Load value from memory address |
| 847 | `0x5b5747` | **CAST** | `(unique, 0x10000442, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 848 | `0x5b574a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000446, 4)` | Load value from memory address |
| 849 | `0x5b574a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 850 | `0x5b574a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 851 | `0x5b574a` | **CAST** | `(unique, 0x10000446, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 852 | `0x5b574d` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 853 | `0x5b5753` | **COPY** | `(unique, 0x10000230, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 854 | `0x5b5758` | **INT_ADD** | `(unique, 0x1000044a, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 855 | `0x5b5758` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 856 | `0x5b5758` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 857 | `0x5b5758` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x5b5758` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x5b5758` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x5b5758` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x5b5758` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x5b5758` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x5b5758` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x5b5758` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x5b5758` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x5b5758` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x5b5758` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x5b5758` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x5b5758` | **INDIRECT** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x5b5758` | **INDIRECT** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x5b5758` | **INDIRECT** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x5b5758` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 873 | `0x5b575c` | **BRANCH** | `` | `(ram, 0x5b5762, 1)` | Unconditional jump to target address |
| | | | | | |
| 874 | `0x5b575e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 875 | `0x5b575f` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 876 | `0x5b5762` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (stack, 0xfffffffffffffddc, 4)` | Unsigned integer less-than (<) |
| 877 | `0x5b5762` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x5b5762` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x5b5762` | **MULTIEQUAL** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (ram, 0xbb4a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x5b5762` | **MULTIEQUAL** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (ram, 0xbb4a94, 4)` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x5b5762` | **MULTIEQUAL** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (ram, 0xbb4a98, 4)` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x5b5762` | **MULTIEQUAL** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (ram, 0xbb4a9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x5b5762` | **MULTIEQUAL** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (ram, 0xbb4aa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x5b5762` | **MULTIEQUAL** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (ram, 0xbb4aa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x5b5762` | **MULTIEQUAL** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (ram, 0xbb4aa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x5b5762` | **MULTIEQUAL** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (ram, 0xbb4aac, 1)` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x5b5762` | **MULTIEQUAL** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (ram, 0xbb4aad, 1)` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x5b5762` | **MULTIEQUAL** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (ram, 0xbb4aae, 1)` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x5b5762` | **MULTIEQUAL** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (ram, 0xbb4afe, 1)` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x5b5762` | **MULTIEQUAL** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (ram, 0xbb4b4d, 1)` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x5b5762` | **MULTIEQUAL** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (ram, 0xbb4b9d, 1)` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x5b5762` | **MULTIEQUAL** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (ram, 0xbb4b9e, 1)` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x5b5762` | **MULTIEQUAL** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (ram, 0xbb4bed, 1)` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x5b5762` | **MULTIEQUAL** | `(unique, 0x1000022f, 1)` | `(unique, 0x10000230, 1), (unique, 0x1000022e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 895 | `0x5b5766` | **CBRANCH** | `` | `(ram, 0x5b5610, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 896 | `0x5b5772` | **CBRANCH** | `` | `(ram, 0x5b5793, 1), (unique, 0x1000022f, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 897 | `0x5b5774` | **MULTIEQUAL** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (ram, 0xbb4a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x5b5774` | **MULTIEQUAL** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (ram, 0xbb4a94, 4)` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x5b5774` | **MULTIEQUAL** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (ram, 0xbb4a98, 4)` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x5b5774` | **MULTIEQUAL** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (ram, 0xbb4a9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x5b5774` | **MULTIEQUAL** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (ram, 0xbb4aa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x5b5774` | **MULTIEQUAL** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (ram, 0xbb4aa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x5b5774` | **MULTIEQUAL** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (ram, 0xbb4aa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x5b5774` | **MULTIEQUAL** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (ram, 0xbb4aac, 1)` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x5b5774` | **MULTIEQUAL** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (ram, 0xbb4aad, 1)` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x5b5774` | **MULTIEQUAL** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (ram, 0xbb4aae, 1)` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x5b5774` | **MULTIEQUAL** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (ram, 0xbb4afe, 1)` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x5b5774` | **MULTIEQUAL** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (ram, 0xbb4b4d, 1)` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x5b5774` | **MULTIEQUAL** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (ram, 0xbb4b9d, 1)` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x5b5774` | **MULTIEQUAL** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (ram, 0xbb4b9e, 1)` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x5b5774` | **MULTIEQUAL** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (ram, 0xbb4bed, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 912 | `0x5b577c` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 913 | `0x5b577c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 914 | `0x5b577c` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 915 | `0x5b577c` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x5b577c` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x5b577c` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x5b577c` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x5b577c` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x5b577c` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x5b577c` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x5b577c` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x5b577c` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x5b577c` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x5b577c` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x5b577c` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x5b577c` | **INDIRECT** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x5b577c` | **INDIRECT** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x5b577c` | **INDIRECT** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x5b577c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 931 | `0x5b5784` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 932 | `0x5b5785` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 933 | `0x5b5790` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 934 | `0x5b5793` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x5b5793` | **MULTIEQUAL** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (ram, 0xbb4a90, 4), (ram, 0xbb4a90, 4...` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x5b5793` | **MULTIEQUAL** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (ram, 0xbb4a94, 4), (ram, 0xbb4a94, 4...` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x5b5793` | **MULTIEQUAL** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (ram, 0xbb4a98, 4), (ram, 0xbb4a98, 4...` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x5b5793` | **MULTIEQUAL** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (ram, 0xbb4a9c, 4), (ram, 0xbb4a9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x5b5793` | **MULTIEQUAL** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (ram, 0xbb4aa0, 4), (ram, 0xbb4aa0, 4...` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x5b5793` | **MULTIEQUAL** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (ram, 0xbb4aa4, 4), (ram, 0xbb4aa4, 4...` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x5b5793` | **MULTIEQUAL** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (ram, 0xbb4aa8, 4), (ram, 0xbb4aa8, 4...` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x5b5793` | **MULTIEQUAL** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (ram, 0xbb4aac, 1), (ram, 0xbb4aac, 1...` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x5b5793` | **MULTIEQUAL** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (ram, 0xbb4aad, 1), (ram, 0xbb4aad, 1...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x5b5793` | **MULTIEQUAL** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (ram, 0xbb4aae, 1), (ram, 0xbb4aae, 1...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x5b5793` | **MULTIEQUAL** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (ram, 0xbb4afe, 1), (ram, 0xbb4afe, 1...` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x5b5793` | **MULTIEQUAL** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (ram, 0xbb4b4d, 1), (ram, 0xbb4b4d, 1...` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x5b5793` | **MULTIEQUAL** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (ram, 0xbb4b9d, 1), (ram, 0xbb4b9d, 1...` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x5b5793` | **MULTIEQUAL** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (ram, 0xbb4b9e, 1), (ram, 0xbb4b9e, 1...` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x5b5793` | **MULTIEQUAL** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (ram, 0xbb4bed, 1), (ram, 0xbb4bed, 1...` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x5b5793` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x5b5793` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x5b5793` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x5b5793` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 1)` | `(stack, 0xfffffffffffffde8, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x5b5793` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 1)` | `(stack, 0xfffffffffffffdec, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x5b5793` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x5b5793` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x5b5793` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x5b5793` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 1)` | `(stack, 0xfffffffffffffdfc, 1), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x5b5793` | **COPY** | `(unique, 0x10000372, 4)` | `(stack, 0xfffffffffffffdf4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 960 | `0x5b5798` | **CALL** | `(unique, 0x1000046a, 4)` | `(ram, 0x536f80, 8), (stack, 0xfffffffffffffdf4, 4)` | Direct function call |
| 961 | `0x5b5798` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x5b5798` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x5b5798` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x5b5798` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x5b5798` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x5b5798` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x5b5798` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x5b5798` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x5b5798` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x5b5798` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x5b5798` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x5b5798` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x5b5798` | **INDIRECT** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x5b5798` | **INDIRECT** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x5b5798` | **INDIRECT** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x5b5798` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x5b5798` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 1)` | `(stack, 0xfffffffffffffde8, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x5b5798` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 1)` | `(stack, 0xfffffffffffffdec, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x5b5798` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x5b5798` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x5b5798` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x5b5798` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 1)` | `(stack, 0xfffffffffffffdfc, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x5b5798` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000046a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 984 | `0x5b57a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 985 | `0x5b57a4` | **CBRANCH** | `` | `(ram, 0x5b5474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 986 | `0x5b57ab` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4), (unique, 0x10000...` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x5b57ab` | **MULTIEQUAL** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (ram, 0xbb4a90, 4), (ram, 0xbb4a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x5b57ab` | **MULTIEQUAL** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (ram, 0xbb4a94, 4), (ram, 0xbb4a94, 4)` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x5b57ab` | **MULTIEQUAL** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (ram, 0xbb4a98, 4), (ram, 0xbb4a98, 4)` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x5b57ab` | **MULTIEQUAL** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (ram, 0xbb4a9c, 4), (ram, 0xbb4a9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x5b57ab` | **MULTIEQUAL** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (ram, 0xbb4aa0, 4), (ram, 0xbb4aa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x5b57ab` | **MULTIEQUAL** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (ram, 0xbb4aa4, 4), (ram, 0xbb4aa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x5b57ab` | **MULTIEQUAL** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (ram, 0xbb4aa8, 4), (ram, 0xbb4aa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x5b57ab` | **MULTIEQUAL** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (ram, 0xbb4aac, 1), (ram, 0xbb4aac, 1)` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x5b57ab` | **MULTIEQUAL** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (ram, 0xbb4aad, 1), (ram, 0xbb4aad, 1)` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x5b57ab` | **MULTIEQUAL** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (ram, 0xbb4aae, 1), (ram, 0xbb4aae, 1)` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x5b57ab` | **MULTIEQUAL** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (ram, 0xbb4afe, 1), (ram, 0xbb4afe, 1)` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x5b57ab` | **MULTIEQUAL** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (ram, 0xbb4b4d, 1), (ram, 0xbb4b4d, 1)` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x5b57ab` | **MULTIEQUAL** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (ram, 0xbb4b9d, 1), (ram, 0xbb4b9d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x5b57ab` | **MULTIEQUAL** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (ram, 0xbb4b9e, 1), (ram, 0xbb4b9e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x5b57ab` | **MULTIEQUAL** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (ram, 0xbb4bed, 1), (ram, 0xbb4bed, 1)` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x5b57ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1003 | `0x5b57ac` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x1c, 4)` | Direct function call |
| 1004 | `0x5b57ac` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x5b57ac` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x5b57ac` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x5b57ac` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x5b57ac` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x5b57ac` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x5b57ac` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x5b57ac` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x5b57ac` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x5b57ac` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x5b57ac` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x5b57ac` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x5b57ac` | **INDIRECT** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x5b57ac` | **INDIRECT** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x5b57ac` | **INDIRECT** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x5b57ac` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1020 | `0x5b57bd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1021 | `0x5b57bd` | **COPY** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4)` | Direct copy/assignment of a value |
| 1022 | `0x5b57bd` | **COPY** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4)` | Direct copy/assignment of a value |
| 1023 | `0x5b57bd` | **COPY** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4)` | Direct copy/assignment of a value |
| 1024 | `0x5b57bd` | **COPY** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4)` | Direct copy/assignment of a value |
| 1025 | `0x5b57bd` | **COPY** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4)` | Direct copy/assignment of a value |
| 1026 | `0x5b57bd` | **COPY** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4)` | Direct copy/assignment of a value |
| 1027 | `0x5b57bd` | **COPY** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4)` | Direct copy/assignment of a value |
| 1028 | `0x5b57bd` | **COPY** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1)` | Direct copy/assignment of a value |
| 1029 | `0x5b57bd` | **COPY** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1)` | Direct copy/assignment of a value |
| 1030 | `0x5b57bd` | **COPY** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1)` | Direct copy/assignment of a value |
| 1031 | `0x5b57bd` | **COPY** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1)` | Direct copy/assignment of a value |
| 1032 | `0x5b57bd` | **COPY** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1)` | Direct copy/assignment of a value |
| 1033 | `0x5b57bd` | **COPY** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1)` | Direct copy/assignment of a value |
| 1034 | `0x5b57bd` | **COPY** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1)` | Direct copy/assignment of a value |
| 1035 | `0x5b57bd` | **COPY** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |