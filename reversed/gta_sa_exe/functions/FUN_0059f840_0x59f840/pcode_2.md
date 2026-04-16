_Part 2 of 2_ | [Previous part](pcode.md)

---

| 841 | `0x59fa61` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 842 | `0x59fa66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 843 | `0x59fa68` | **CBRANCH** | `` | `(ram, 0x59fa77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 844 | `0x59fa6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 845 | `0x59fa6a` | **MULTIEQUAL** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (ram, 0x8cd4fc, 2), (ram, 0x8cd4fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x59fa6a` | **MULTIEQUAL** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (ram, 0x8cd500, 2), (ram, 0x8cd500, 2)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x59fa6a` | **MULTIEQUAL** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (ram, 0x8cd504, 2), (ram, 0x8cd504, 2)` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x59fa6a` | **MULTIEQUAL** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (ram, 0x8cd518, 2), (ram, 0x8cd518, 2)` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x59fa6a` | **MULTIEQUAL** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2)` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x59fa6a` | **MULTIEQUAL** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (ram, 0x8cd520, 2), (ram, 0x8cd520, 2)` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x59fa6a` | **MULTIEQUAL** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (ram, 0x8cd524, 2), (ram, 0x8cd524, 2)` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x59fa6a` | **MULTIEQUAL** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (ram, 0x8cd608, 2), (ram, 0x8cd608, 2)` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x59fa6a` | **MULTIEQUAL** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (ram, 0x8cd614, 2), (ram, 0x8cd614, 2)` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x59fa6a` | **MULTIEQUAL** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x59fa6a` | **MULTIEQUAL** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x59fa6a` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x59fa6a` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x59fa6a` | **MULTIEQUAL** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (ram, 0x8cd6bc, 2), (ram, 0x8cd6bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x59fa6a` | **MULTIEQUAL** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (ram, 0x8cd6c0, 2), (ram, 0x8cd6c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x59fa6a` | **MULTIEQUAL** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (ram, 0x8cd6c4, 2), (ram, 0x8cd6c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x59fa6a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 862 | `0x59fa70` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| | | | | | |
| 863 | `0x59fa75` | **BRANCH** | `` | `(ram, 0x59fa82, 1)` | Unconditional jump to target address |
| | | | | | |
| 864 | `0x59fa77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 865 | `0x59fa77` | **MULTIEQUAL** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (ram, 0x8cd4fc, 2), (ram, 0x8cd4fc, 2...` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x59fa77` | **MULTIEQUAL** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (ram, 0x8cd500, 2), (ram, 0x8cd500, 2...` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x59fa77` | **MULTIEQUAL** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (ram, 0x8cd504, 2), (ram, 0x8cd504, 2...` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x59fa77` | **MULTIEQUAL** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (ram, 0x8cd518, 2), (ram, 0x8cd518, 2...` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x59fa77` | **MULTIEQUAL** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2...` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x59fa77` | **MULTIEQUAL** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (ram, 0x8cd520, 2), (ram, 0x8cd520, 2...` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x59fa77` | **MULTIEQUAL** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (ram, 0x8cd524, 2), (ram, 0x8cd524, 2...` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x59fa77` | **MULTIEQUAL** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (ram, 0x8cd608, 2), (ram, 0x8cd608, 2...` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x59fa77` | **MULTIEQUAL** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (ram, 0x8cd614, 2), (ram, 0x8cd614, 2...` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x59fa77` | **MULTIEQUAL** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2...` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x59fa77` | **MULTIEQUAL** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2...` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x59fa77` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2...` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x59fa77` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2...` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x59fa77` | **MULTIEQUAL** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (ram, 0x8cd6bc, 2), (ram, 0x8cd6bc, 2...` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x59fa77` | **MULTIEQUAL** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (ram, 0x8cd6c0, 2), (ram, 0x8cd6c0, 2...` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x59fa77` | **MULTIEQUAL** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (ram, 0x8cd6c4, 2), (ram, 0x8cd6c4, 2...` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x59fa77` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 882 | `0x59fa7d` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise OR |
| | | | | | |
| 883 | `0x59fa82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 884 | `0x59fa82` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x59fa82` | **MULTIEQUAL** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (ram, 0x8cd4fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x59fa82` | **MULTIEQUAL** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (ram, 0x8cd500, 2)` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x59fa82` | **MULTIEQUAL** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (ram, 0x8cd504, 2)` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x59fa82` | **MULTIEQUAL** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (ram, 0x8cd518, 2)` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x59fa82` | **MULTIEQUAL** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2)` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x59fa82` | **MULTIEQUAL** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (ram, 0x8cd520, 2)` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x59fa82` | **MULTIEQUAL** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (ram, 0x8cd524, 2)` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x59fa82` | **MULTIEQUAL** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (ram, 0x8cd608, 2)` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x59fa82` | **MULTIEQUAL** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (ram, 0x8cd614, 2)` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x59fa82` | **MULTIEQUAL** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x59fa82` | **MULTIEQUAL** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x59fa82` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x59fa82` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x59fa82` | **MULTIEQUAL** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (ram, 0x8cd6bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x59fa82` | **MULTIEQUAL** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (ram, 0x8cd6c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x59fa82` | **MULTIEQUAL** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (ram, 0x8cd6c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x59fa82` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 902 | `0x59fa85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 903 | `0x59fa85` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x59fa85` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x59fa85` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x59fa85` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x59fa85` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x59fa85` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x59fa85` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x59fa85` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x59fa85` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x59fa85` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x59fa85` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x59fa85` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x59fa85` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x59fa85` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x59fa85` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x59fa85` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x59fa85` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 920 | `0x59fa8b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffdff, 4)` | Bitwise AND |
| | | | | | |
| 921 | `0x59fa90` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xfdffffff, 4)` | Bitwise AND |
| | | | | | |
| 922 | `0x59fa96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 923 | `0x59fa96` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x59fa96` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x59fa96` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x59fa96` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x59fa96` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x59fa96` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x59fa96` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x59fa96` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x59fa96` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x59fa96` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x59fa96` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x59fa96` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x59fa96` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x59fa96` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x59fa96` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x59fa96` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x59fa96` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 940 | `0x59fa9c` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(unique, 0x1000027c, 4), (const, 0x22, 4)` | Integer addition |
| 941 | `0x59fa9c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 942 | `0x59fa9c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 943 | `0x59fa9c` | **CAST** | `(unique, 0x1000027c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 944 | `0x59fa9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 945 | `0x59faa0` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(unique, 0x10000284, 4), (const, 0x2f, 4)` | Integer addition |
| 946 | `0x59faa0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xd, 1)` | Store value to memory address |
| 947 | `0x59faa0` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x59faa0` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x59faa0` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x59faa0` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x59faa0` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x59faa0` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x59faa0` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x59faa0` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x59faa0` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x59faa0` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x59faa0` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x59faa0` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x59faa0` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x59faa0` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x59faa0` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x59faa0` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x59faa0` | **CAST** | `(unique, 0x10000284, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 964 | `0x59faa0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 965 | `0x59faa4` | **INT_ADD** | `(unique, 0x10000290, 4)` | `(unique, 0x1000028c, 4), (const, 0x16a, 4)` | Integer addition |
| 966 | `0x59faa4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 967 | `0x59faa4` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x59faa4` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x59faa4` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x59faa4` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x59faa4` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x59faa4` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x59faa4` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x59faa4` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x59faa4` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x59faa4` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x59faa4` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x59faa4` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x59faa4` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x59faa4` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x59faa4` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x59faa4` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x59faa4` | **CAST** | `(unique, 0x1000028c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 984 | `0x59faa4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 985 | `0x59faad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 986 | `0x59faad` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x59faad` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x59faad` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x59faad` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x59faad` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x59faad` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x59faad` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x59faad` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x59faad` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x59faad` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x59faad` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x59faad` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x59faad` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x59faad` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x59faad` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x59faad` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x59faad` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x5b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1003 | `0x59fab3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 1004 | `0x59fab3` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x59fab3` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x59fab3` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x59fab3` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x59fab3` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x59fab3` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x59fab3` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x59fab3` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x59fab3` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x59fab3` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x59fab3` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x59fab3` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x59fab3` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x59fab3` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x59fab3` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x59fab3` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x59fab3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1021 | `0x59fab6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1022 | `0x59fab6` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x59fab6` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x59fab6` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x59fab6` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x59fab6` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x59fab6` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x59fab6` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x59fab6` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x59fab6` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x59fab6` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x59fab6` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x59fab6` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x59fab6` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x59fab6` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x59fab6` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x59fab6` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x59fab6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1039 | `0x59fabc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd6ac, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1040 | `0x59fac3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1041 | `0x59fac5` | **CBRANCH** | `` | `(ram, 0x59fb16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1042 | `0x59fac7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6b0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1043 | `0x59face` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1044 | `0x59fad0` | **CBRANCH** | `` | `(ram, 0x59fb16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1045 | `0x59fad2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd6b4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1046 | `0x59fad9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1047 | `0x59fadb` | **CBRANCH** | `` | `(ram, 0x59fb16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1048 | `0x59fadd` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6b8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1049 | `0x59fae4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1050 | `0x59fae6` | **CBRANCH** | `` | `(ram, 0x59fb16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1051 | `0x59fae8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd6bc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1052 | `0x59faef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1053 | `0x59faf1` | **CBRANCH** | `` | `(ram, 0x59fb16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1054 | `0x59faf3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6c0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1055 | `0x59fafa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1056 | `0x59fafc` | **CBRANCH** | `` | `(ram, 0x59fb16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1057 | `0x59fafe` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd6c4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1058 | `0x59fb05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1059 | `0x59fb07` | **CBRANCH** | `` | `(ram, 0x59fb16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1060 | `0x59fb0a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448af0, 8), (register, 0x0, 4)` | Direct function call |
| 1061 | `0x59fb0a` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x59fb0a` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x59fb0a` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x59fb0a` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x59fb0a` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x59fb0a` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x59fb0a` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x59fb0a` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x59fb0a` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x59fb0a` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x59fb0a` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x59fb0a` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x59fb0a` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x59fb0a` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x59fb0a` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x59fb0a` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1077 | `0x59fb12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1078 | `0x59fb14` | **CBRANCH** | `` | `(ram, 0x59fb1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1079 | `0x59fb16` | **MULTIEQUAL** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (ram, 0x8cd4fc, 2), (ram, 0x8cd4fc, 2...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x59fb16` | **MULTIEQUAL** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (ram, 0x8cd500, 2), (ram, 0x8cd500, 2...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x59fb16` | **MULTIEQUAL** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (ram, 0x8cd504, 2), (ram, 0x8cd504, 2...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x59fb16` | **MULTIEQUAL** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (ram, 0x8cd518, 2), (ram, 0x8cd518, 2...` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x59fb16` | **MULTIEQUAL** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2...` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x59fb16` | **MULTIEQUAL** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (ram, 0x8cd520, 2), (ram, 0x8cd520, 2...` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x59fb16` | **MULTIEQUAL** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (ram, 0x8cd524, 2), (ram, 0x8cd524, 2...` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x59fb16` | **MULTIEQUAL** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (ram, 0x8cd608, 2), (ram, 0x8cd608, 2...` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x59fb16` | **MULTIEQUAL** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (ram, 0x8cd614, 2), (ram, 0x8cd614, 2...` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x59fb16` | **MULTIEQUAL** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2...` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x59fb16` | **MULTIEQUAL** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2...` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x59fb16` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2...` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x59fb16` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2...` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x59fb16` | **MULTIEQUAL** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (ram, 0x8cd6bc, 2), (ram, 0x8cd6bc, 2...` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x59fb16` | **MULTIEQUAL** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (ram, 0x8cd6c0, 2), (ram, 0x8cd6c0, 2...` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x59fb16` | **MULTIEQUAL** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (ram, 0x8cd6c4, 2), (ram, 0x8cd6c4, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1095 | `0x59fb18` | **CALL** | `` | `(ram, 0x59f400, 8)` | Direct function call |
| 1096 | `0x59fb18` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x59fb18` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x59fb18` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x59fb18` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x59fb18` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x59fb18` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x59fb18` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x59fb18` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x59fb18` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x59fb18` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x59fb18` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x59fb18` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x59fb18` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x59fb18` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x59fb18` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x59fb18` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1112 | `0x59fb1d` | **MULTIEQUAL** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (ram, 0x8cd4fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x59fb1d` | **MULTIEQUAL** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (ram, 0x8cd500, 2)` | SSA phi-node: merge values from multiple contro... |
| 1114 | `0x59fb1d` | **MULTIEQUAL** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (ram, 0x8cd504, 2)` | SSA phi-node: merge values from multiple contro... |
| 1115 | `0x59fb1d` | **MULTIEQUAL** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (ram, 0x8cd518, 2)` | SSA phi-node: merge values from multiple contro... |
| 1116 | `0x59fb1d` | **MULTIEQUAL** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1117 | `0x59fb1d` | **MULTIEQUAL** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (ram, 0x8cd520, 2)` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x59fb1d` | **MULTIEQUAL** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (ram, 0x8cd524, 2)` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x59fb1d` | **MULTIEQUAL** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (ram, 0x8cd608, 2)` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x59fb1d` | **MULTIEQUAL** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (ram, 0x8cd614, 2)` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x59fb1d` | **MULTIEQUAL** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x59fb1d` | **MULTIEQUAL** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x59fb1d` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x59fb1d` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x59fb1d` | **MULTIEQUAL** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (ram, 0x8cd6bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x59fb1d` | **MULTIEQUAL** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (ram, 0x8cd6c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x59fb1d` | **MULTIEQUAL** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (ram, 0x8cd6c4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1128 | `0x59fb1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1129 | `0x59fb1e` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x59fb1e` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x59fb1e` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x59fb1e` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x59fb1e` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x59fb1e` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x59fb1e` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x59fb1e` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x59fb1e` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x59fb1e` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x59fb1e` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x59fb1e` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x59fb1e` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x59fb1e` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x59fb1e` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x59fb1e` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x59fb1e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x5d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1146 | `0x59fb24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 1147 | `0x59fb24` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x59fb24` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x59fb24` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x59fb24` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x59fb24` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x59fb24` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x59fb24` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x59fb24` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x59fb24` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x59fb24` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x59fb24` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x59fb24` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x59fb24` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x59fb24` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x59fb24` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x59fb24` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x59fb24` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x57, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1164 | `0x59fb2e` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x10000294, 4), (const, 0x149, 4)` | Integer addition |
| 1165 | `0x59fb2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x48, 1)` | Store value to memory address |
| 1166 | `0x59fb2e` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x59fb2e` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x59fb2e` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x59fb2e` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x59fb2e` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x59fb2e` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x59fb2e` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x59fb2e` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x59fb2e` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x59fb2e` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x59fb2e` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x59fb2e` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x59fb2e` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x59fb2e` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x59fb2e` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x59fb2e` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x59fb2e` | **CAST** | `(unique, 0x10000294, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1183 | `0x59fb2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1184 | `0x59fb35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000029c, 4), (const, 0xfff...` | Store value to memory address |
| 1185 | `0x59fb35` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x59fb35` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x59fb35` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x59fb35` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x59fb35` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x59fb35` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x59fb35` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x59fb35` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x59fb35` | **INDIRECT** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x59fb35` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x59fb35` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x59fb35` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x59fb35` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x59fb35` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x59fb35` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x59fb35` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x59fb35` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x5a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1202 | `0x59fb35` | **CAST** | `(unique, 0x1000029c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1203 | `0x59fb40` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1204 | `0x59fb40` | **COPY** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2)` | Direct copy/assignment of a value |
| 1205 | `0x59fb40` | **COPY** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2)` | Direct copy/assignment of a value |
| 1206 | `0x59fb40` | **COPY** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2)` | Direct copy/assignment of a value |
| 1207 | `0x59fb40` | **COPY** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2)` | Direct copy/assignment of a value |
| 1208 | `0x59fb40` | **COPY** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2)` | Direct copy/assignment of a value |
| 1209 | `0x59fb40` | **COPY** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2)` | Direct copy/assignment of a value |
| 1210 | `0x59fb40` | **COPY** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2)` | Direct copy/assignment of a value |
| 1211 | `0x59fb40` | **COPY** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2)` | Direct copy/assignment of a value |
| 1212 | `0x59fb40` | **COPY** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2)` | Direct copy/assignment of a value |
| 1213 | `0x59fb40` | **COPY** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2)` | Direct copy/assignment of a value |
| 1214 | `0x59fb40` | **COPY** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2)` | Direct copy/assignment of a value |
| 1215 | `0x59fb40` | **COPY** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2)` | Direct copy/assignment of a value |
| 1216 | `0x59fb40` | **COPY** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2)` | Direct copy/assignment of a value |
| 1217 | `0x59fb40` | **COPY** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2)` | Direct copy/assignment of a value |
| 1218 | `0x59fb40` | **COPY** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2)` | Direct copy/assignment of a value |
| 1219 | `0x59fb40` | **COPY** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |