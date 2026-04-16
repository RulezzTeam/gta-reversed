_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 816 | `0x1562ede` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x1562ede` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 818 | `0x1562ede` | **CAST** | `(unique, 0x1000055a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 819 | `0x1562ee1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 820 | `0x1562ee1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x1562ee1` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x1562ee1` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4)` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x1562ee1` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x1562ee1` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4)` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x1562ee1` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x1562ee1` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x1562ee1` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x1562ee1` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x1562ee1` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x1562ee1` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x1562ee1` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 832 | `0x1562ee3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 833 | `0x1562ee3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 834 | `0x1562ee7` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 835 | `0x1562ee7` | **CBRANCH** | `` | `(ram, 0x1562f07, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 836 | `0x1562ee9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000055e, 4)` | Load value from memory address |
| 837 | `0x1562ee9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x1562ee9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x1562ee9` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x1562ee9` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x1562ee9` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x1562ee9` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x1562ee9` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x1562ee9` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x1562ee9` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x1562ee9` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x1562ee9` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x1562ee9` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x1562ee9` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x1562ee9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 851 | `0x1562ee9` | **CAST** | `(unique, 0x1000055e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 852 | `0x1562eef` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 853 | `0x1562ef4` | **CALL** | `` | `(ram, 0x40eec0, 8), (register, 0x0, 4)` | Direct function call |
| 854 | `0x1562ef4` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x1562ef4` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x1562ef4` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x1562ef4` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x1562ef4` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x1562ef4` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x1562ef4` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x1562ef4` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x1562ef4` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x1562ef4` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x1562ef4` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x1562ef4` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 866 | `0x1562ef9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 867 | `0x1562ef9` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 868 | `0x1562ef9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 869 | `0x1562efd` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 870 | `0x1562efe` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 871 | `0x1562f01` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x10000562, 4)` | Unsigned integer less-than (<) |
| 872 | `0x1562f01` | **CAST** | `(unique, 0x10000562, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 873 | `0x1562f03` | **CBRANCH** | `` | `(ram, 0x1562ee9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 874 | `0x1562f03` | **COPY** | `(unique, 0x10000456, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 875 | `0x1562f07` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 876 | `0x1562f07` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x1562f07` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x1562f07` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4)` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x1562f07` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x1562f07` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4), (ram, 0x1560498...` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x1562f07` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4), (ram, 0x156049c...` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x1562f07` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4), (ram, 0x15604a0...` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x1562f07` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4), (ram, 0x15604a4...` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x1562f07` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4), (ram, 0x15604a8...` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x1562f07` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4), (ram, 0x15604ac...` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x1562f07` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4), (ram, 0x15604b0...` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x1562f07` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4), (ram, 0x15604b4...` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x1562f07` | **COPY** | `(register, 0x18, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 889 | `0x1562f07` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 890 | `0x1562f0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 891 | `0x1562f0e` | **CBRANCH** | `` | `(ram, 0x1562f58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 892 | `0x1562f10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005de, 4)` | Load value from memory address |
| 893 | `0x1562f10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 894 | `0x1562f10` | **CAST** | `(unique, 0x100005de, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 895 | `0x1562f13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 896 | `0x1562f15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 897 | `0x1562f15` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x1562f15` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x1562f15` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x1562f15` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x1562f15` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x1562f15` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x1562f15` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x1562f15` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x1562f15` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x1562f15` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x1562f15` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x1562f15` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 909 | `0x1562f19` | **CBRANCH** | `` | `(ram, 0x1562f3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 910 | `0x1562f2e` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 911 | `0x1562f2e` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 912 | `0x1562f39` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 913 | `0x1562f39` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 914 | `0x1562f39` | **COPY** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4)` | Direct copy/assignment of a value |
| 915 | `0x1562f39` | **COPY** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4)` | Direct copy/assignment of a value |
| 916 | `0x1562f39` | **COPY** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4)` | Direct copy/assignment of a value |
| 917 | `0x1562f39` | **COPY** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4)` | Direct copy/assignment of a value |
| 918 | `0x1562f39` | **COPY** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4)` | Direct copy/assignment of a value |
| 919 | `0x1562f39` | **COPY** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4)` | Direct copy/assignment of a value |
| 920 | `0x1562f39` | **COPY** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4)` | Direct copy/assignment of a value |
| 921 | `0x1562f39` | **COPY** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4)` | Direct copy/assignment of a value |
| 922 | `0x1562f39` | **COPY** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4)` | Direct copy/assignment of a value |
| 923 | `0x1562f39` | **COPY** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4)` | Direct copy/assignment of a value |
| 924 | `0x1562f39` | **COPY** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 925 | `0x1562f3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005e2, 4)` | Load value from memory address |
| 926 | `0x1562f3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 927 | `0x1562f3d` | **CAST** | `(unique, 0x100005e2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 928 | `0x1562f40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 929 | `0x1562f42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000416, 4), (const, 0x0, 2)` | Store value to memory address |
| 930 | `0x1562f42` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x1562f42` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x1562f42` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x1562f42` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x1562f42` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x1562f42` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x1562f42` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x1562f42` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x1562f42` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x1562f42` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x1562f42` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x1562f42` | **PTRADD** | `(unique, 0x10000416, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 942 | `0x1562f42` | **PTRADD** | `(unique, 0x1000041a, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 943 | `0x1562f42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000041a, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 944 | `0x1562f45` | **CBRANCH** | `` | `(ram, 0x1562f50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 945 | `0x1562f48` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 946 | `0x1562f48` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 947 | `0x1562f48` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x1562f48` | **COPY** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4)` | Direct copy/assignment of a value |
| 949 | `0x1562f48` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x1562f48` | **COPY** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4)` | Direct copy/assignment of a value |
| 951 | `0x1562f48` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x1562f48` | **COPY** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4)` | Direct copy/assignment of a value |
| 953 | `0x1562f48` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x1562f48` | **COPY** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4)` | Direct copy/assignment of a value |
| 955 | `0x1562f48` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x1562f48` | **COPY** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4)` | Direct copy/assignment of a value |
| 957 | `0x1562f48` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x1562f48` | **COPY** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4)` | Direct copy/assignment of a value |
| 959 | `0x1562f48` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x1562f48` | **COPY** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4)` | Direct copy/assignment of a value |
| 961 | `0x1562f48` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x1562f48` | **COPY** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4)` | Direct copy/assignment of a value |
| 963 | `0x1562f48` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x1562f48` | **COPY** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4)` | Direct copy/assignment of a value |
| 965 | `0x1562f48` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x1562f48` | **COPY** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4)` | Direct copy/assignment of a value |
| 967 | `0x1562f48` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x1562f48` | **COPY** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 969 | `0x1562f50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000041e, 4), (const, 0x0, 2)` | Store value to memory address |
| 970 | `0x1562f50` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x1562f50` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x1562f50` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x1562f50` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x1562f50` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x1562f50` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x1562f50` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x1562f50` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x1562f50` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x1562f50` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x1562f50` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x1562f50` | **PTRADD** | `(unique, 0x1000041e, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 982 | `0x1562f50` | **PTRADD** | `(unique, 0x10000422, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 983 | `0x1562f50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000422, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 984 | `0x1562f53` | **BRANCH** | `` | `(ram, 0x1563056, 1)` | Unconditional jump to target address |
| | | | | | |
| 985 | `0x1562f58` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 986 | `0x1562f5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 987 | `0x1562f5d` | **CBRANCH** | `` | `(ram, 0x1562f90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 988 | `0x1562f5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000056a, 4)` | Load value from memory address |
| 989 | `0x1562f5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 990 | `0x1562f5f` | **CAST** | `(unique, 0x1000056a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 991 | `0x1562f64` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x1562f64` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x1562f64` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 994 | `0x1562f66` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 995 | `0x1562f6c` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x18, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 996 | `0x1562f6c` | **CBRANCH** | `` | `(ram, 0x1562f70, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 997 | `0x1562f6c` | **COPY** | `(unique, 0x1000048a, 2)` | `(register, 0x18, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 998 | `0x1562f6e` | **COPY** | `(unique, 0x1000048c, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 999 | `0x1562f70` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(unique, 0x1000048a, 2), (unique, 0x1000048c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1000 | `0x1562f72` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1001 | `0x1562f72` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1002 | `0x1562f79` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x18, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 1003 | `0x1562f79` | **CBRANCH** | `` | `(ram, 0x1562f7d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 1004 | `0x1562f79` | **COPY** | `(unique, 0x1000048e, 2)` | `(register, 0x18, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1005 | `0x1562f7b` | **COPY** | `(unique, 0x10000490, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1006 | `0x1562f7d` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(unique, 0x1000048e, 2), (unique, 0x10000490, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1007 | `0x1562f7f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1008 | `0x1562f7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1009 | `0x1562f86` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x18, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 1010 | `0x1562f86` | **CBRANCH** | `` | `(ram, 0x1562f8a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 1011 | `0x1562f86` | **COPY** | `(unique, 0x10000492, 2)` | `(register, 0x18, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1012 | `0x1562f88` | **COPY** | `(unique, 0x10000494, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1013 | `0x1562f8a` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(unique, 0x10000492, 2), (unique, 0x10000494, 2)` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x1562f8a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1015 | `0x1562f8d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1016 | `0x1562f8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1017 | `0x1562f8e` | **CBRANCH** | `` | `(ram, 0x1562f64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1018 | `0x1562f8e` | **COPY** | `(unique, 0x1000024a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1019 | `0x1562f90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000056e, 4)` | Load value from memory address |
| 1020 | `0x1562f90` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x1000024a, 4)` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x1562f90` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x1562f90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1023 | `0x1562f90` | **CAST** | `(unique, 0x1000056e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1024 | `0x1562f93` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 1025 | `0x1562f94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1026 | `0x1562f96` | **CBRANCH** | `` | `(ram, 0x1562fba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1027 | `0x1562fab` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1028 | `0x1562fab` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1029 | `0x1562fb6` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 1030 | `0x1562fb6` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 1031 | `0x1562fb6` | **COPY** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4)` | Direct copy/assignment of a value |
| 1032 | `0x1562fb6` | **COPY** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4)` | Direct copy/assignment of a value |
| 1033 | `0x1562fb6` | **COPY** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4)` | Direct copy/assignment of a value |
| 1034 | `0x1562fb6` | **COPY** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4)` | Direct copy/assignment of a value |
| 1035 | `0x1562fb6` | **COPY** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4)` | Direct copy/assignment of a value |
| 1036 | `0x1562fb6` | **COPY** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4)` | Direct copy/assignment of a value |
| 1037 | `0x1562fb6` | **COPY** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4)` | Direct copy/assignment of a value |
| 1038 | `0x1562fb6` | **COPY** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4)` | Direct copy/assignment of a value |
| 1039 | `0x1562fb6` | **COPY** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4)` | Direct copy/assignment of a value |
| 1040 | `0x1562fb6` | **COPY** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4)` | Direct copy/assignment of a value |
| 1041 | `0x1562fb6` | **COPY** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1042 | `0x1562fba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000572, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1043 | `0x1562fba` | **CAST** | `(unique, 0x10000572, 2)` | `(register, 0x18, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1044 | `0x1562fbd` | **CBRANCH** | `` | `(ram, 0x1562ff7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1045 | `0x1562fbf` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x10000574, 2)` | Zero-extend integer to a larger bit-width |
| 1046 | `0x1562fbf` | **CAST** | `(unique, 0x10000574, 2)` | `(register, 0x18, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1047 | `0x1562fc5` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x18, 4), (const, 0x6, 4)` | Integer multiplication |
| | | | | | |
| 1048 | `0x1562fca` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x72f420, 8), (register, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| 1049 | `0x1562fca` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x1562fca` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x1562fca` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x1562fca` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x1562fca` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x1562fca` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x1562fca` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x1562fca` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x1562fca` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x1562fca` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x1562fca` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x1562fca` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1061 | `0x1562fca` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000426, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1062 | `0x1562fca` | **INT_RIGHT** | `(unique, 0x10000426, 8)` | `(unique, 0x10000576, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1063 | `0x1562fca` | **CAST** | `(unique, 0x10000576, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 1064 | `0x1562fd2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1065 | `0x1562fd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000057e, 4), (register, 0x...` | Store value to memory address |
| 1066 | `0x1562fd4` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x1562fd4` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x1562fd4` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x1562fd4` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x1562fd4` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x1562fd4` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x1562fd4` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x1562fd4` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x1562fd4` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x1562fd4` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x1562fd4` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x1562fd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1078 | `0x1562fd4` | **CAST** | `(unique, 0x1000057e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1079 | `0x1562fd7` | **CBRANCH** | `` | `(ram, 0x1562ff7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1080 | `0x1562fd9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1081 | `0x1562fdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000582, 4)` | Load value from memory address |
| 1082 | `0x1562fdb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x1562fdb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x1562fdb` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x1562fdb` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4)` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x1562fdb` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x1562fdb` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4)` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x1562fdb` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x1562fdb` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x1562fdb` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x1562fdb` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x1562fdb` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x1562fdb` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x1562fdb` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x1562fdb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1096 | `0x1562fdb` | **CAST** | `(unique, 0x10000582, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1097 | `0x1562fde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000586, 4)` | Load value from memory address |
| 1098 | `0x1562fde` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1099 | `0x1562fde` | **CAST** | `(unique, 0x10000586, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1100 | `0x1562fe1` | **INT_ADD** | `(unique, 0x1000058a, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 1101 | `0x1562fe1` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000058a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1102 | `0x1562fe3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1103 | `0x1562fe5` | **INT_ADD** | `(unique, 0x1000058e, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 1104 | `0x1562fe5` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000058e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1105 | `0x1562fe7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1106 | `0x1562fe7` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x1562fe7` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x1562fe7` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x1562fe7` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x1562fe7` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x1562fe7` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x1562fe7` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x1562fe7` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x1562fe7` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x1562fe7` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x1562fe7` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1117 | `0x1562fe9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000592, 4)` | Load value from memory address |
| 1118 | `0x1562fe9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1119 | `0x1562fe9` | **CAST** | `(unique, 0x10000592, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1120 | `0x1562fed` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 1121 | `0x1562ff0` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 1122 | `0x1562ff0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1123 | `0x1562ff1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000596, 4), (unique, 0x17...` | Store value to memory address |
| 1124 | `0x1562ff1` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x1562ff1` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x1562ff1` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x1562ff1` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x1562ff1` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x1562ff1` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x1562ff1` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x1562ff1` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x1562ff1` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x1562ff1` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x1562ff1` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x1562ff1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1136 | `0x1562ff1` | **CAST** | `(unique, 0x10000596, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1137 | `0x1562ff5` | **CBRANCH** | `` | `(ram, 0x1562fdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1138 | `0x1562ff7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1139 | `0x1562ff7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1140 | `0x1562ff7` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 1141 | `0x1562ff7` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4)` | SSA phi-node: merge values from multiple contro... |
| 1142 | `0x1562ff7` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 1143 | `0x1562ff7` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4), (ram, 0x1560498...` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x1562ff7` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4), (ram, 0x156049c...` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x1562ff7` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4), (ram, 0x15604a0...` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x1562ff7` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4), (ram, 0x15604a4...` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x1562ff7` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4), (ram, 0x15604a8...` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x1562ff7` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4), (ram, 0x15604ac...` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x1562ff7` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4), (ram, 0x15604b0...` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x1562ff7` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4), (ram, 0x15604b4...` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x1562ff7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1152 | `0x1562ffb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1153 | `0x1562ffb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| 1154 | `0x1562ffb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1155 | `0x1562fff` | **CBRANCH** | `` | `(ram, 0x156302a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1156 | `0x1563001` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 1157 | `0x1563001` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x1563001` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x1563001` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x1563001` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x1563001` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x1563001` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x1563001` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x1563001` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x1563001` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x1563001` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x1563001` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x1563001` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1169 | `0x1563005` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000059a, 4)` | Load value from memory address |
| 1170 | `0x1563005` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1171 | `0x1563005` | **CAST** | `(unique, 0x1000059a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1172 | `0x1563008` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1173 | `0x156300a` | **CBRANCH** | `` | `(ram, 0x1563015, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1174 | `0x156300d` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 1175 | `0x156300d` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1176 | `0x156300d` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x156300d` | **COPY** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4)` | Direct copy/assignment of a value |
| 1178 | `0x156300d` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x156300d` | **COPY** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4)` | Direct copy/assignment of a value |
| 1180 | `0x156300d` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x156300d` | **COPY** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4)` | Direct copy/assignment of a value |
| 1182 | `0x156300d` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x156300d` | **COPY** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4)` | Direct copy/assignment of a value |
| 1184 | `0x156300d` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x156300d` | **COPY** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4)` | Direct copy/assignment of a value |
| 1186 | `0x156300d` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x156300d` | **COPY** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4)` | Direct copy/assignment of a value |
| 1188 | `0x156300d` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x156300d` | **COPY** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4)` | Direct copy/assignment of a value |
| 1190 | `0x156300d` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x156300d` | **COPY** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4)` | Direct copy/assignment of a value |
| 1192 | `0x156300d` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x156300d` | **COPY** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4)` | Direct copy/assignment of a value |
| 1194 | `0x156300d` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x156300d` | **COPY** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4)` | Direct copy/assignment of a value |
| 1196 | `0x156300d` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x156300d` | **COPY** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1198 | `0x1563015` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1199 | `0x1563015` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1200 | `0x1563015` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1201 | `0x1563019` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 1202 | `0x156301f` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x72f420, 8), (register, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| 1203 | `0x156301f` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x156301f` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x156301f` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x156301f` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x156301f` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x156301f` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x156301f` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x156301f` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x156301f` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x156301f` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x156301f` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x156301f` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1215 | `0x156301f` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x1000042e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1216 | `0x156301f` | **INT_RIGHT** | `(unique, 0x1000042e, 8)` | `(unique, 0x1000059e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1217 | `0x156301f` | **CAST** | `(unique, 0x1000059e, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 1218 | `0x1563027` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005a6, 4), (register, 0x...` | Store value to memory address |
| 1219 | `0x1563027` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x1563027` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x1563027` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x1563027` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x1563027` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x1563027` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x1563027` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x1563027` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x1563027` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x1563027` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x1563027` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x1563027` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1231 | `0x1563027` | **CAST** | `(unique, 0x100005a6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1232 | `0x156302a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1233 | `0x156302a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1234 | `0x156302a` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 1235 | `0x156302a` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4)` | SSA phi-node: merge values from multiple contro... |
| 1236 | `0x156302a` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x156302a` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4)` | SSA phi-node: merge values from multiple contro... |
| 1238 | `0x156302a` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x156302a` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x156302a` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x156302a` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x156302a` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x156302a` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x156302a` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1245 | `0x156302c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1246 | `0x156302c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1247 | `0x1563030` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1248 | `0x1563030` | **CBRANCH** | `` | `(ram, 0x1563054, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1249 | `0x1563037` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005aa, 4)` | Load value from memory address |
| 1250 | `0x1563037` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x1563037` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x1563037` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4)` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x1563037` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x1563037` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4)` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x1563037` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x1563037` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x1563037` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x1563037` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x1563037` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x1563037` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x1563037` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x1563037` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1263 | `0x1563037` | **CAST** | `(unique, 0x100005aa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1264 | `0x156303a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100005ae, 4), (const, 0x8, 4)` | Integer multiplication |
| 1265 | `0x156303a` | **INT_ADD** | `(unique, 0x100005b2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1266 | `0x156303a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1267 | `0x156303a` | **CAST** | `(unique, 0x100005ae, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 1268 | `0x156303a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1269 | `0x156303d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005b6, 4)` | Load value from memory address |
| 1270 | `0x156303d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1271 | `0x156303d` | **CAST** | `(unique, 0x100005b6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1272 | `0x1563040` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100005ba, 4), (const, 0x8, 4)` | Integer multiplication |
| 1273 | `0x1563040` | **INT_ADD** | `(unique, 0x100005be, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1274 | `0x1563040` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1275 | `0x1563040` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x1563040` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x1563040` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x1563040` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x1563040` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x1563040` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x1563040` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x1563040` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x1563040` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x1563040` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x1563040` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x1563040` | **CAST** | `(unique, 0x100005ba, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 1287 | `0x1563040` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1288 | `0x1563043` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1289 | `0x1563043` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x100005c2, 4), (const, 0x8, 4)` | Integer multiplication |
| 1290 | `0x1563043` | **INT_ADD** | `(unique, 0x100005c6, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 1291 | `0x1563043` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1292 | `0x1563043` | **CAST** | `(unique, 0x100005c2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 1293 | `0x1563043` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100005c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1294 | `0x1563047` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1295 | `0x1563047` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x100005ca, 4), (const, 0x8, 4)` | Integer multiplication |
| 1296 | `0x1563047` | **INT_ADD** | `(unique, 0x100005ce, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 1297 | `0x1563047` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1298 | `0x1563047` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x1563047` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x1563047` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x1563047` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x1563047` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x1563047` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x1563047` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x1563047` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x1563047` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x1563047` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x1563047` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x1563047` | **CAST** | `(unique, 0x100005ca, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 1310 | `0x1563047` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100005ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1311 | `0x156304b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1312 | `0x156304b` | **INT_SEXT** | `(unique, 0x100005d2, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1313 | `0x156304b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1314 | `0x156304b` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100005d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1315 | `0x156304f` | **INT_ADD** | `(unique, 0x100005da, 4)` | `(unique, 0x100005d6, 4), (const, 0x1, 4)` | Integer addition |
| 1316 | `0x156304f` | **CAST** | `(unique, 0x100005d6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 1317 | `0x156304f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1318 | `0x1563050` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1319 | `0x1563052` | **CBRANCH** | `` | `(ram, 0x1563037, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1320 | `0x1563056` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005e6, 4)` | Load value from memory address |
| 1321 | `0x1563056` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x1563056` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x1563056` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4)` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x1563056` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x1563056` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4), (ram, 0x1560498...` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x1563056` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4), (ram, 0x156049c...` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x1563056` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4), (ram, 0x15604a0...` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x1563056` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4), (ram, 0x15604a4...` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x1563056` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4), (ram, 0x15604a8...` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x1563056` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4), (ram, 0x15604ac...` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x1563056` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4), (ram, 0x15604b0...` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x1563056` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4), (ram, 0x15604b4...` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x1563056` | **COPY** | `(register, 0x18, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1334 | `0x1563056` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1335 | `0x1563056` | **CAST** | `(unique, 0x100005e6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1336 | `0x1563059` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1337 | `0x156305b` | **CBRANCH** | `` | `(ram, 0x1563189, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1338 | `0x1563061` | **INT_ADD** | `(unique, 0x100005ee, 4)` | `(unique, 0x100005ea, 4), (const, 0x7, 4)` | Integer addition |
| 1339 | `0x1563061` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1340 | `0x1563061` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 1341 | `0x1563061` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1342 | `0x1563061` | **CAST** | `(unique, 0x100005ea, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 1343 | `0x1563061` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1344 | `0x1563065` | **CBRANCH** | `` | `(ram, 0x1563189, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1345 | `0x156306b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1346 | `0x156306d` | **CBRANCH** | `` | `(ram, 0x15630a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1347 | `0x156306f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005f2, 4)` | Load value from memory address |
| 1348 | `0x156306f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x16, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1349 | `0x156306f` | **CAST** | `(unique, 0x100005f2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1350 | `0x1563076` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x1563076` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x1563076` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1353 | `0x1563078` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1354 | `0x156307e` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x18, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 1355 | `0x156307e` | **CBRANCH** | `` | `(ram, 0x1563082, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 1356 | `0x156307e` | **COPY** | `(unique, 0x10000496, 2)` | `(register, 0x18, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1357 | `0x1563080` | **COPY** | `(unique, 0x10000498, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1358 | `0x1563082` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(unique, 0x10000496, 2), (unique, 0x10000498, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1359 | `0x1563084` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1360 | `0x1563084` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1361 | `0x156308b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x18, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 1362 | `0x156308b` | **CBRANCH** | `` | `(ram, 0x156308f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 1363 | `0x156308b` | **COPY** | `(unique, 0x1000049a, 2)` | `(register, 0x18, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1364 | `0x156308d` | **COPY** | `(unique, 0x1000049c, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1365 | `0x156308f` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(unique, 0x1000049a, 2), (unique, 0x1000049c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1366 | `0x1563091` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1367 | `0x1563091` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1368 | `0x1563098` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x18, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 1369 | `0x1563098` | **CBRANCH** | `` | `(ram, 0x156309c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 1370 | `0x1563098` | **COPY** | `(unique, 0x1000049e, 2)` | `(register, 0x18, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1371 | `0x156309a` | **COPY** | `(unique, 0x100004a0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1372 | `0x156309c` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(unique, 0x1000049e, 2), (unique, 0x100004a0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x156309c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1374 | `0x156309f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1375 | `0x156309f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1376 | `0x15630a0` | **CBRANCH** | `` | `(ram, 0x1563076, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1377 | `0x15630a0` | **COPY** | `(unique, 0x1000024e, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1378 | `0x15630a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005f6, 4)` | Load value from memory address |
| 1379 | `0x15630a2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x1000024e, 4)` | SSA phi-node: merge values from multiple contro... |
| 1380 | `0x15630a2` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| 1381 | `0x15630a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1382 | `0x15630a2` | **CAST** | `(unique, 0x100005f6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1383 | `0x15630a5` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 1384 | `0x15630a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1385 | `0x15630a8` | **CBRANCH** | `` | `(ram, 0x15630cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1386 | `0x15630be` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1387 | `0x15630be` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1388 | `0x15630c9` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 1389 | `0x15630c9` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 1390 | `0x15630c9` | **COPY** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4)` | Direct copy/assignment of a value |
| 1391 | `0x15630c9` | **COPY** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4)` | Direct copy/assignment of a value |
| 1392 | `0x15630c9` | **COPY** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4)` | Direct copy/assignment of a value |
| 1393 | `0x15630c9` | **COPY** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4)` | Direct copy/assignment of a value |
| 1394 | `0x15630c9` | **COPY** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4)` | Direct copy/assignment of a value |
| 1395 | `0x15630c9` | **COPY** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4)` | Direct copy/assignment of a value |
| 1396 | `0x15630c9` | **COPY** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4)` | Direct copy/assignment of a value |
| 1397 | `0x15630c9` | **COPY** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4)` | Direct copy/assignment of a value |
| 1398 | `0x15630c9` | **COPY** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4)` | Direct copy/assignment of a value |
| 1399 | `0x15630c9` | **COPY** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4)` | Direct copy/assignment of a value |
| 1400 | `0x15630c9` | **COPY** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1401 | `0x15630cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100005fa, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1402 | `0x15630cd` | **CAST** | `(unique, 0x100005fa, 2)` | `(register, 0x18, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1403 | `0x15630d0` | **CBRANCH** | `` | `(ram, 0x156310c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1404 | `0x15630d2` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x100005fc, 2)` | Zero-extend integer to a larger bit-width |
| 1405 | `0x15630d2` | **CAST** | `(unique, 0x100005fc, 2)` | `(register, 0x18, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1406 | `0x15630d8` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x6, 4)` | Integer multiplication |
| | | | | | |
| 1407 | `0x15630dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 1408 | `0x15630dd` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x15630dd` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x15630dd` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x15630dd` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x15630dd` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x15630dd` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x15630dd` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x15630dd` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x15630dd` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x15630dd` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x15630dd` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1419 | `0x15630e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1420 | `0x15630e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005fe, 4), (register, 0x...` | Store value to memory address |
| 1421 | `0x15630e7` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x15630e7` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x15630e7` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x15630e7` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x15630e7` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x15630e7` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x15630e7` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x15630e7` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x15630e7` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x15630e7` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x15630e7` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x15630e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1433 | `0x15630e7` | **CAST** | `(unique, 0x100005fe, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1434 | `0x15630ea` | **CBRANCH** | `` | `(ram, 0x156310c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1435 | `0x15630ec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1436 | `0x15630f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000602, 4)` | Load value from memory address |
| 1437 | `0x15630f0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1438 | `0x15630f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1439 | `0x15630f0` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 1440 | `0x15630f0` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4)` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x15630f0` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x15630f0` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4)` | SSA phi-node: merge values from multiple contro... |
| 1443 | `0x15630f0` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1444 | `0x15630f0` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1445 | `0x15630f0` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1446 | `0x15630f0` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1447 | `0x15630f0` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1448 | `0x15630f0` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x15630f0` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x15630f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1451 | `0x15630f0` | **CAST** | `(unique, 0x10000602, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1452 | `0x15630f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000606, 4)` | Load value from memory address |
| 1453 | `0x15630f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1454 | `0x15630f3` | **CAST** | `(unique, 0x10000606, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1455 | `0x15630f6` | **INT_ADD** | `(unique, 0x1000060a, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 1456 | `0x15630f6` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000060a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1457 | `0x15630f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1458 | `0x15630fa` | **INT_ADD** | `(unique, 0x1000060e, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 1459 | `0x15630fa` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000060e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1460 | `0x15630fc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1461 | `0x15630fc` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x15630fc` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x15630fc` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x15630fc` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x15630fc` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x15630fc` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x15630fc` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x15630fc` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x15630fc` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x15630fc` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x15630fc` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1472 | `0x15630fe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000612, 4)` | Load value from memory address |
| 1473 | `0x15630fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1474 | `0x15630fe` | **CAST** | `(unique, 0x10000612, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1475 | `0x1563102` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 1476 | `0x1563105` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 1477 | `0x1563105` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1478 | `0x1563106` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000616, 4), (unique, 0x17...` | Store value to memory address |
| 1479 | `0x1563106` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x1563106` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x1563106` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x1563106` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x1563106` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x1563106` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x1563106` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x1563106` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x1563106` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x1563106` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x1563106` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x1563106` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1491 | `0x1563106` | **CAST** | `(unique, 0x10000616, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1492 | `0x156310a` | **CBRANCH** | `` | `(ram, 0x15630f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1493 | `0x156310c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000061a, 4)` | Load value from memory address |
| 1494 | `0x156310c` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 1495 | `0x156310c` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4)` | SSA phi-node: merge values from multiple contro... |
| 1496 | `0x156310c` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 1497 | `0x156310c` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4), (ram, 0x1560498...` | SSA phi-node: merge values from multiple contro... |
| 1498 | `0x156310c` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4), (ram, 0x156049c...` | SSA phi-node: merge values from multiple contro... |
| 1499 | `0x156310c` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4), (ram, 0x15604a0...` | SSA phi-node: merge values from multiple contro... |
| 1500 | `0x156310c` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4), (ram, 0x15604a4...` | SSA phi-node: merge values from multiple contro... |
| 1501 | `0x156310c` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4), (ram, 0x15604a8...` | SSA phi-node: merge values from multiple contro... |
| 1502 | `0x156310c` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4), (ram, 0x15604ac...` | SSA phi-node: merge values from multiple contro... |
| 1503 | `0x156310c` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4), (ram, 0x15604b0...` | SSA phi-node: merge values from multiple contro... |
| 1504 | `0x156310c` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4), (ram, 0x15604b4...` | SSA phi-node: merge values from multiple contro... |
| 1505 | `0x156310c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1506 | `0x156310c` | **CAST** | `(unique, 0x1000061a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1507 | `0x156310f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000061e, 4)` | Load value from memory address |
| 1508 | `0x156310f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 1509 | `0x156310f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1510 | `0x156310f` | **CAST** | `(unique, 0x1000061e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1511 | `0x1563112` | **CBRANCH** | `` | `(ram, 0x1563155, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1512 | `0x1563114` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000622, 4), (unique, 0x17...` | Store value to memory address |
| 1513 | `0x1563114` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x1563114` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x1563114` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x1563114` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x1563114` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x1563114` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x1563114` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x1563114` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x1563114` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x1563114` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x1563114` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x1563114` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1525 | `0x1563114` | **CAST** | `(unique, 0x10000622, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1526 | `0x1563117` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000626, 4)` | Load value from memory address |
| 1527 | `0x1563117` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1528 | `0x1563117` | **CAST** | `(unique, 0x10000626, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1529 | `0x156311a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1530 | `0x156311c` | **CBRANCH** | `` | `(ram, 0x1563127, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1531 | `0x156311f` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 1532 | `0x156311f` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1533 | `0x156311f` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x156311f` | **COPY** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4)` | Direct copy/assignment of a value |
| 1535 | `0x156311f` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x156311f` | **COPY** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4)` | Direct copy/assignment of a value |
| 1537 | `0x156311f` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x156311f` | **COPY** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4)` | Direct copy/assignment of a value |
| 1539 | `0x156311f` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x156311f` | **COPY** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4)` | Direct copy/assignment of a value |
| 1541 | `0x156311f` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x156311f` | **COPY** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4)` | Direct copy/assignment of a value |
| 1543 | `0x156311f` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x156311f` | **COPY** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4)` | Direct copy/assignment of a value |
| 1545 | `0x156311f` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x156311f` | **COPY** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4)` | Direct copy/assignment of a value |
| 1547 | `0x156311f` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x156311f` | **COPY** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4)` | Direct copy/assignment of a value |
| 1549 | `0x156311f` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x156311f` | **COPY** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4)` | Direct copy/assignment of a value |
| 1551 | `0x156311f` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x156311f` | **COPY** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4)` | Direct copy/assignment of a value |
| 1553 | `0x156311f` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x156311f` | **COPY** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1555 | `0x1563127` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000062a, 4)` | Load value from memory address |
| 1556 | `0x1563127` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1557 | `0x1563127` | **CAST** | `(unique, 0x1000062a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1558 | `0x156312a` | **INT_LEFT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 1559 | `0x1563143` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1560 | `0x1563143` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1561 | `0x156314e` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 1562 | `0x156314e` | **INT_LEFT** | `(VARIABLE, 0x0, 8)` | `(unique, 0x1000023f, 8), (const, 0x20, 4)` | Left bit shift |
| 1563 | `0x156314e` | **COPY** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4)` | Direct copy/assignment of a value |
| 1564 | `0x156314e` | **COPY** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4)` | Direct copy/assignment of a value |
| 1565 | `0x156314e` | **COPY** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4)` | Direct copy/assignment of a value |
| 1566 | `0x156314e` | **COPY** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4)` | Direct copy/assignment of a value |
| 1567 | `0x156314e` | **COPY** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4)` | Direct copy/assignment of a value |
| 1568 | `0x156314e` | **COPY** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4)` | Direct copy/assignment of a value |
| 1569 | `0x156314e` | **COPY** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4)` | Direct copy/assignment of a value |
| 1570 | `0x156314e` | **COPY** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4)` | Direct copy/assignment of a value |
| 1571 | `0x156314e` | **COPY** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4)` | Direct copy/assignment of a value |
| 1572 | `0x156314e` | **COPY** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4)` | Direct copy/assignment of a value |
| 1573 | `0x156314e` | **COPY** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4)` | Direct copy/assignment of a value |
| 1574 | `0x156314e` | **INT_ZEXT** | `(unique, 0x1000023f, 8)` | `(unique, 0x1000062e, 4)` | Zero-extend integer to a larger bit-width |
| 1575 | `0x156314e` | **CAST** | `(unique, 0x1000062e, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1576 | `0x1563155` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000632, 4)` | Load value from memory address |
| 1577 | `0x1563155` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1578 | `0x1563155` | **CAST** | `(unique, 0x10000632, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1579 | `0x1563158` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1580 | `0x156315a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1581 | `0x156315c` | **CBRANCH** | `` | `(ram, 0x156317a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1582 | `0x156315e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000636, 4)` | Load value from memory address |
| 1583 | `0x156315e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1584 | `0x156315e` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 1585 | `0x156315e` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4)` | SSA phi-node: merge values from multiple contro... |
| 1586 | `0x156315e` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 1587 | `0x156315e` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4)` | SSA phi-node: merge values from multiple contro... |
| 1588 | `0x156315e` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1589 | `0x156315e` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1590 | `0x156315e` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1591 | `0x156315e` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1592 | `0x156315e` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1593 | `0x156315e` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1594 | `0x156315e` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1595 | `0x156315e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x16, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1596 | `0x156315e` | **CAST** | `(unique, 0x10000636, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1597 | `0x1563161` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1598 | `0x1563161` | **INT_ADD** | `(unique, 0x1000063a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1599 | `0x1563161` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1600 | `0x1563161` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000063a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1601 | `0x1563164` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000063e, 4)` | Load value from memory address |
| 1602 | `0x1563164` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1603 | `0x1563164` | **CAST** | `(unique, 0x1000063e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1604 | `0x1563167` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1605 | `0x1563167` | **INT_ADD** | `(unique, 0x10000642, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1606 | `0x1563167` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1607 | `0x1563167` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x1563167` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x1563167` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x1563167` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x1563167` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x1563167` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x1563167` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x1563167` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x1563167` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x1563167` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x1563167` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x1563167` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000642, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1619 | `0x156316a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1620 | `0x156316a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1621 | `0x156316a` | **INT_ADD** | `(unique, 0x10000646, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 1622 | `0x156316a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1623 | `0x156316a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000646, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1624 | `0x156316e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1625 | `0x156316e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1626 | `0x156316e` | **INT_ADD** | `(unique, 0x1000064a, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 1627 | `0x156316e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1628 | `0x156316e` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x156316e` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x156316e` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x156316e` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x156316e` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x156316e` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x156316e` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x156316e` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x156316e` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x156316e` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x156316e` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x156316e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000064a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1640 | `0x1563172` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000064e, 4)` | Load value from memory address |
| 1641 | `0x1563172` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1642 | `0x1563172` | **CAST** | `(unique, 0x1000064e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1643 | `0x1563175` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1644 | `0x1563176` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |

---

[Next part →](pcode_3.md)