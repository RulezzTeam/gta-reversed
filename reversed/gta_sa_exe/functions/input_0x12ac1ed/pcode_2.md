_Part 2 of 6_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 802 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x12ac4cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x12ac4cb` | **MULTIEQUAL** | `(unique, 0x100007c5, 8)` | `(unique, 0x100007b5, 8), (stack, 0xfffffffffffffe50, 8), ...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x12ac4cb` | **COPY** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x10000c6f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 807 | `0x12ac4d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 808 | `0x12ac4d3` | **CBRANCH** | `` | `(ram, 0x12ac4e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 809 | `0x12ac4d3` | **COPY** | `(unique, 0x10000df7, 4)` | `(stack, 0xfffffffffffffe68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 810 | `0x12ac4d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 811 | `0x12ac4dc` | **CBRANCH** | `` | `(ram, 0x12ac80e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 812 | `0x12ac4e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x6f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 813 | `0x12ac4e5` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0x1c, 4), (const, 0x70, 4)` | Unsigned integer less-than (<) |
| 814 | `0x12ac4e5` | **CBRANCH** | `` | `(ram, 0x12ac7dd, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 815 | `0x12ac4eb` | **CBRANCH** | `` | `(ram, 0x12acc00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 816 | `0x12ac4f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x63, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 817 | `0x12ac4f4` | **CBRANCH** | `` | `(ram, 0x12ac7b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 818 | `0x12ac4fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x64, 4)` | Integer equality comparison (==) |
| | | | | | |
| 819 | `0x12ac4fd` | **CBRANCH** | `` | `(ram, 0x12acc00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 820 | `0x12ac503` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (const, 0x65, 4)` | Unsigned integer less-than (<) |
| 821 | `0x12ac503` | **CBRANCH** | `` | `(ram, 0x12ac803, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 822 | `0x12ac50c` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(const, 0x67, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 823 | `0x12ac50c` | **CBRANCH** | `` | `(ram, 0x12ac552, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 824 | `0x12ac50e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x69, 4)` | Integer equality comparison (==) |
| | | | | | |
| 825 | `0x12ac511` | **CBRANCH** | `` | `(ram, 0x12ac534, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 826 | `0x12ac513` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x6e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 827 | `0x12ac516` | **CBRANCH** | `` | `(ram, 0x12ac803, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 828 | `0x12ac522` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe6e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 829 | `0x12ac529` | **CBRANCH** | `` | `(ram, 0x12acf3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 830 | `0x12ac529` | **COPY** | `(unique, 0x10000b3d, 4)` | `(stack, 0xfffffffffffffe78, 4)` | Direct copy/assignment of a value |
| 831 | `0x12ac529` | **COPY** | `(unique, 0x10000b51, 4)` | `(unique, 0x10000b2d, 4)` | Direct copy/assignment of a value |
| 832 | `0x12ac529` | **COPY** | `(unique, 0x10000d3b, 8)` | `(unique, 0x100007c5, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 833 | `0x12ac536` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 834 | `0x12ac537` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x87300, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 835 | `0x12ac53d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 836 | `0x12ac540` | **CBRANCH** | `` | `(ram, 0x12acaa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 837 | `0x12ac546` | **COPY** | `(stack, 0xfffffffffffffe65, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 838 | `0x12ac54d` | **BRANCH** | `` | `(ram, 0x12acaae, 1)` | Unconditional jump to target address |
| | | | | | |
| 839 | `0x12ac552` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 840 | `0x12ac55e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 841 | `0x12ac561` | **CBRANCH** | `` | `(ram, 0x12ac571, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 842 | `0x12ac563` | **COPY** | `(register, 0xc, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 843 | `0x12ac569` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe81, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 844 | `0x12ac56f` | **BRANCH** | `` | `(ram, 0x12ac576, 1)` | Unconditional jump to target address |
| | | | | | |
| 845 | `0x12ac571` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 846 | `0x12ac574` | **CBRANCH** | `` | `(ram, 0x12ac596, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 847 | `0x12ac576` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xffffffff, 4)` | Integer addition |
| 848 | `0x12ac576` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (unique, 0x6800, 4)` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x12ac576` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(register, 0xc, 1), (stack, 0xfffffffffffffe80, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 850 | `0x12ac57c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 851 | `0x12ac587` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ac1d7, 8)` | Direct function call |
| 852 | `0x12ac587` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x12ac587` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x12ac587` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x12ac587` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x12ac587` | **INDIRECT** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x12ac587` | **SUBPIECE** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 867 | `0x12ac587` | **SUBPIECE** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 868 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0xa300, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0xa300, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x12ac587` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x12ac587` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x12ac587` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(unique, 0x100007c5, 8), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 888 | `0x12ac594` | **BRANCH** | `` | `(ram, 0x12ac599, 1)` | Unconditional jump to target address |
| | | | | | |
| 889 | `0x12ac599` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 890 | `0x12ac599` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6800, 4)` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x12ac599` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x12ac599` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x12ac599` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x12ac599` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x12ac599` | **MULTIEQUAL** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (ram, 0x14cb0f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x12ac599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x12ac599` | **MULTIEQUAL** | `(unique, 0x10000855, 8)` | `(stack, 0xfffffffffffffe50, 8), (unique, 0x100007c5, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 925 | `0x12ac5a0` | **CBRANCH** | `` | `(ram, 0x12ac5ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 926 | `0x12ac5ac` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x15d, 4), (stack, 0xfffffffffffffe70, 4)` | Signed integer less-than (<) |
| 927 | `0x12ac5ac` | **CBRANCH** | `` | `(ram, 0x12ac5b8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 928 | `0x12ac5ae` | **COPY** | `(stack, 0xfffffffffffffe70, 4)` | `(const, 0x15d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 929 | `0x12ac5b8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x12ac5b8` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4), (ram, 0x14cafa4...` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x12ac5b8` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1), (ram, 0x14cafa8...` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x12ac5b8` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x12ac5b8` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4), (ram, 0x14cb0e8...` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x12ac5b8` | **MULTIEQUAL** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (ram, 0x14cb0f8, 4), (ram, 0x14cb0f8...` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x12ac5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x12ac5b8` | **MULTIEQUAL** | `(unique, 0x1000085d, 8)` | `(unique, 0x10000855, 8), (unique, 0x10000855, 8), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x12ac5b8` | **COPY** | `(unique, 0x10000b31, 4)` | `(stack, 0xfffffffffffffe68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 965 | `0x12ac5bf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000e6a, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 966 | `0x12ac5bf` | **CBRANCH** | `` | `(ram, 0x12ac5cd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 967 | `0x12ac5bf` | **CAST** | `(unique, 0x10000e6a, 4)` | `(ram, 0x14cafa4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 968 | `0x12ac5c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1160a50, 8), (stack, 0xfffffffffffffe68, 4), (con...` | Direct function call |
| 969 | `0x12ac5c4` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x12ac5c4` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x12ac5c4` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x12ac5c4` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x12ac5c4` | **INDIRECT** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x12ac5c4` | **SUBPIECE** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 984 | `0x12ac5c4` | **SUBPIECE** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 985 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x12ac5c4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(unique, 0x1000085d, 8), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1005 | `0x12ac5cb` | **BRANCH** | `` | `(ram, 0x12ac5d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 1006 | `0x12ac5d2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2, 4)` | Integer multiplication |
| 1007 | `0x12ac5d2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x14cb0e8, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1008 | `0x12ac5d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1009 | `0x12ac5d2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000e6e, 1)` | Zero-extend integer to a larger bit-width |
| 1010 | `0x12ac5d2` | **CAST** | `(unique, 0x10000e6e, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 1011 | `0x12ac5d6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 1012 | `0x12ac5d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1013 | `0x12ac5d9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x12ac5d9` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x12ac5d9` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 1016 | `0x12ac5d9` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x12ac5d9` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1018 | `0x12ac5d9` | **MULTIEQUAL** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (ram, 0x14cb0f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x12ac5d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x12ac5d9` | **MULTIEQUAL** | `(unique, 0x1000086d, 8)` | `(stack, 0xfffffffffffffe50, 8), (unique, 0x1000085d, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1048 | `0x12ac5db` | **CBRANCH** | `` | `(ram, 0x12ac60d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1049 | `0x12ac5db` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x10000b31, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1050 | `0x12ac5db` | **COPY** | `(unique, 0x10000cbf, 4)` | `(stack, 0xfffffffffffffe70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1051 | `0x12ac5e3` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1052 | `0x12ac5e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1053 | `0x12ac5eb` | **CBRANCH** | `` | `(ram, 0x12ac60d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1054 | `0x12ac5eb` | **COPY** | `(unique, 0x10000cc3, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1055 | `0x12ac5ed` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1056 | `0x12ac5f3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0xc, 1)` | Store value to memory address |
| 1057 | `0x12ac5f3` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0xac6, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x12ac5f3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x12ac5f3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x12ac5f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x12ac5f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1062 | `0x12ac5f5` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1063 | `0x12ac5f6` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1064 | `0x12ac5fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ac1d7, 8)` | Direct function call |
| 1065 | `0x12ac5fe` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x12ac5fe` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x12ac5fe` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x12ac5fe` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x12ac5fe` | **INDIRECT** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x12ac5fe` | **SUBPIECE** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1080 | `0x12ac5fe` | **SUBPIECE** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1081 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0xa300, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x10000cc3, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0xa300, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x12ac5fe` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(unique, 0x1000086d, 8), (const, 0xae1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1101 | `0x12ac60b` | **BRANCH** | `` | `(ram, 0x12ac5b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1102 | `0x12ac60d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14cafa8, 1), (register, 0xc, 1)` | Integer equality comparison (==) |
| 1103 | `0x12ac60d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x10000cbf, 4), (unique, 0x10000cc3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1104 | `0x12ac613` | **CBRANCH** | `` | `(ram, 0x12ac691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1105 | `0x12ac613` | **COPY** | `(unique, 0x10000caf, 4)` | `(stack, 0xfffffffffffffe70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1106 | `0x12ac61b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1107 | `0x12ac621` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1108 | `0x12ac623` | **CBRANCH** | `` | `(ram, 0x12ac691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1109 | `0x12ac623` | **COPY** | `(unique, 0x10000cb3, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1110 | `0x12ac625` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1111 | `0x12ac62d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ac1d7, 8)` | Direct function call |
| 1112 | `0x12ac62d` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x12ac62d` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x12ac62d` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x12ac62d` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x12ac62d` | **INDIRECT** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x12ac62d` | **SUBPIECE** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1127 | `0x12ac62d` | **SUBPIECE** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1128 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x10000cb3, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0xa300, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x12ac62d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x12ac62d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x12ac62d` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(unique, 0x1000086d, 8), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1148 | `0x12ac639` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (ram, 0x14cafa8, 1)` | Store value to memory address |
| 1149 | `0x12ac639` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x12ac639` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x12ac639` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x12ac639` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x12ac639` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1154 | `0x12ac63b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1155 | `0x12ac63c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x12ac63c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x12ac63c` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x12ac63c` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x12ac63c` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x12ac63c` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x12ac63c` | **MULTIEQUAL** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (ram, 0x14cb0f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x12ac63c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x12ac63c` | **MULTIEQUAL** | `(unique, 0x100008cd, 8)` | `(stack, 0xfffffffffffffe50, 8), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1190 | `0x12ac649` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000e6f, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 1191 | `0x12ac649` | **CBRANCH** | `` | `(ram, 0x12ac657, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 1192 | `0x12ac649` | **COPY** | `(unique, 0x10000dfb, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 1193 | `0x12ac649` | **CAST** | `(unique, 0x10000e6f, 4)` | `(ram, 0x14cafa4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1194 | `0x12ac64e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1160a50, 8), (register, 0xc, 4), (const, 0x4, 4)` | Direct function call |
| 1195 | `0x12ac64e` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x12ac64e` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x12ac64e` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x12ac64e` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x12ac64e` | **INDIRECT** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x12ac64e` | **SUBPIECE** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1210 | `0x12ac64e` | **SUBPIECE** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1211 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x10000dfb, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x12ac64e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x12ac64e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x12ac64e` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(unique, 0x100008cd, 8), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1231 | `0x12ac655` | **BRANCH** | `` | `(ram, 0x12ac663, 1)` | Unconditional jump to target address |
| 1232 | `0x12ac655` | **COPY** | `(unique, 0x10000c4b, 4)` | `(stack, 0xfffffffffffffe68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1233 | `0x12ac65c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| 1234 | `0x12ac65c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x14cb0e8, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1235 | `0x12ac65c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1236 | `0x12ac65c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000e73, 1)` | Zero-extend integer to a larger bit-width |
| 1237 | `0x12ac65c` | **CAST** | `(unique, 0x10000e73, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 1238 | `0x12ac660` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 1239 | `0x12ac663` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1240 | `0x12ac663` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x12ac663` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x12ac663` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x12ac663` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x12ac663` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x12ac663` | **MULTIEQUAL** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (ram, 0x14cb0f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x10000c4b, 4), (unique, 0x10000dfb, 4)` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1273 | `0x12ac663` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1274 | `0x12ac663` | **MULTIEQUAL** | `(unique, 0x100008dd, 8)` | `(stack, 0xfffffffffffffe50, 8), (unique, 0x100008cd, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1275 | `0x12ac665` | **CBRANCH** | `` | `(ram, 0x12ac691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1276 | `0x12ac665` | **COPY** | `(unique, 0x10000cb7, 4)` | `(stack, 0xfffffffffffffe70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1277 | `0x12ac66d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1278 | `0x12ac673` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1279 | `0x12ac675` | **CBRANCH** | `` | `(ram, 0x12ac691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1280 | `0x12ac675` | **COPY** | `(unique, 0x10000cbb, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1281 | `0x12ac677` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1282 | `0x12ac67d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0xc, 1)` | Store value to memory address |
| 1283 | `0x12ac67d` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1284 | `0x12ac67d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x12ac67d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x12ac67d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x12ac67d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1288 | `0x12ac680` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1289 | `0x12ac688` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ac1d7, 8)` | Direct function call |
| 1290 | `0x12ac688` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x12ac688` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x12ac688` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x12ac688` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x12ac688` | **INDIRECT** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x12ac688` | **SUBPIECE** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1305 | `0x12ac688` | **SUBPIECE** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1306 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0xa300, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x10000cbb, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0xa300, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x12ac688` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x12ac688` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x12ac688` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(unique, 0x100008dd, 8), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1326 | `0x12ac68f` | **BRANCH** | `` | `(ram, 0x12ac63c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1327 | `0x12ac691` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1328 | `0x12ac691` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000b31, 4), (unique, 0x10000b31, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x12ac691` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x12ac691` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4), (ram, 0x14cafa4...` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x12ac691` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1), (ram, 0x14cafa8...` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x12ac691` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x12ac691` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4), (ram, 0x14cb0e8...` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x12ac691` | **MULTIEQUAL** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (ram, 0x14cb0f8, 4), (ram, 0x14cb0f8...` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x10000caf, 4), (unique, 0x10000cb3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x12ac691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x12ac691` | **MULTIEQUAL** | `(unique, 0x1000087d, 8)` | `(unique, 0x1000086d, 8), (unique, 0x1000086d, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1364 | `0x12ac698` | **CBRANCH** | `` | `(ram, 0x12ac755, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1365 | `0x12ac698` | **COPY** | `(unique, 0x10000b59, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1366 | `0x12ac698` | **COPY** | `(unique, 0x10000c9b, 4)` | `(stack, 0xfffffffffffffe70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1367 | `0x12ac69e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x65, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1368 | `0x12ac6a1` | **CBRANCH** | `` | `(ram, 0x12ac6ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1369 | `0x12ac6a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x45, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1370 | `0x12ac6a6` | **CBRANCH** | `` | `(ram, 0x12ac755, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1371 | `0x12ac6a6` | **COPY** | `(unique, 0x10000c9f, 4)` | `(stack, 0xfffffffffffffe70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1372 | `0x12ac6b2` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1373 | `0x12ac6b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1374 | `0x12ac6ba` | **CBRANCH** | `` | `(ram, 0x12ac755, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1375 | `0x12ac6ba` | **COPY** | `(unique, 0x10000ca3, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1376 | `0x12ac6c0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x65, 1)` | Store value to memory address |
| 1377 | `0x12ac6c0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x12ac6c0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x12ac6c0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x12ac6c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x12ac6c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1382 | `0x12ac6c3` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1383 | `0x12ac6c4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1384 | `0x12ac6cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ac1d7, 8)` | Direct function call |
| 1385 | `0x12ac6cc` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x12ac6cc` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x12ac6cc` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x12ac6cc` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x12ac6cc` | **INDIRECT** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x12ac6cc` | **SUBPIECE** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1400 | `0x12ac6cc` | **SUBPIECE** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1401 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x10000ca3, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0xa300, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x12ac6cc` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(unique, 0x1000087d, 8), (const, 0xc00, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1421 | `0x12ac6d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1422 | `0x12ac6dc` | **CBRANCH** | `` | `(ram, 0x12ac6e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1423 | `0x12ac6de` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x2d, 1)` | Store value to memory address |
| 1424 | `0x12ac6de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x12ac6de` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x12ac6de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x12ac6de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1428 | `0x12ac6e0` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1429 | `0x12ac6e1` | **BRANCH** | `` | `(ram, 0x12ac6e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1430 | `0x12ac6e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1431 | `0x12ac6e6` | **CBRANCH** | `` | `(ram, 0x12ac715, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1432 | `0x12ac6e8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x12ac6e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1434 | `0x12ac6e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1435 | `0x12ac6e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1436 | `0x12ac6e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1437 | `0x12ac6ee` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1438 | `0x12ac6f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1439 | `0x12ac6f6` | **CBRANCH** | `` | `(ram, 0x12ac700, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1440 | `0x12ac6f6` | **COPY** | `(unique, 0x10000c93, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1441 | `0x12ac6f8` | **COPY** | `(stack, 0xfffffffffffffe70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1442 | `0x12ac6fe` | **BRANCH** | `` | `(ram, 0x12ac715, 1)` | Unconditional jump to target address |
| | | | | | |
| 1443 | `0x12ac700` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1444 | `0x12ac700` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1445 | `0x12ac700` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 1446 | `0x12ac700` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1447 | `0x12ac700` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1448 | `0x12ac700` | **MULTIEQUAL** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (ram, 0x14cb0f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1451 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1468 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x10000c93, 4), (unique, 0x10000cab, 4)` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1470 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1471 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1472 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1474 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1475 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1476 | `0x12ac700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1477 | `0x12ac700` | **MULTIEQUAL** | `(unique, 0x1000090d, 8)` | `(stack, 0xfffffffffffffe50, 8), (unique, 0x100008fd, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1478 | `0x12ac702` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1479 | `0x12ac708` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ac1d7, 8)` | Direct function call |
| 1480 | `0x12ac708` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x12ac708` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x12ac708` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x12ac708` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x12ac708` | **INDIRECT** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x12ac708` | **SUBPIECE** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1495 | `0x12ac708` | **SUBPIECE** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1496 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0xa300, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x12ac708` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x12ac708` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x12ac708` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(unique, 0x1000090d, 8), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1516 | `0x12ac715` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 1517 | `0x12ac715` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4), (ram, 0x14cafa4...` | SSA phi-node: merge values from multiple contro... |
| 1518 | `0x12ac715` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1), (ram, 0x14cafa8...` | SSA phi-node: merge values from multiple contro... |
| 1519 | `0x12ac715` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 1520 | `0x12ac715` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4), (ram, 0x14cb0e8...` | SSA phi-node: merge values from multiple contro... |
| 1521 | `0x12ac715` | **MULTIEQUAL** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (ram, 0x14cb0f8, 4), (ram, 0x14cb0f8...` | SSA phi-node: merge values from multiple contro... |
| 1522 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1523 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1524 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1525 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1526 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1527 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1528 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1529 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1530 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1531 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1532 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1533 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1534 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1535 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1536 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1537 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1538 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1539 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1540 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1541 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1542 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1543 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1544 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1545 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1546 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1547 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1548 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1549 | `0x12ac715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x12ac715` | **MULTIEQUAL** | `(unique, 0x100008ed, 8)` | `(stack, 0xfffffffffffffe50, 8), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x12ac715` | **COPY** | `(unique, 0x10000b35, 4)` | `(stack, 0xfffffffffffffe68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1552 | `0x12ac71c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000e74, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 1553 | `0x12ac71c` | **CBRANCH** | `` | `(ram, 0x12ac72a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 1554 | `0x12ac71c` | **CAST** | `(unique, 0x10000e74, 4)` | `(ram, 0x14cafa4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1555 | `0x12ac721` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1160a50, 8), (stack, 0xfffffffffffffe68, 4), (con...` | Direct function call |
| 1556 | `0x12ac721` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x12ac721` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x12ac721` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x12ac721` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x12ac721` | **INDIRECT** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x12ac721` | **SUBPIECE** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1571 | `0x12ac721` | **SUBPIECE** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1572 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x12ac721` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x12ac721` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x12ac721` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(unique, 0x100008ed, 8), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1592 | `0x12ac728` | **BRANCH** | `` | `(ram, 0x12ac736, 1)` | Unconditional jump to target address |
| | | | | | |
| 1593 | `0x12ac72f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2, 4)` | Integer multiplication |
| 1594 | `0x12ac72f` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x14cb0e8, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1595 | `0x12ac72f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1596 | `0x12ac72f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000e78, 1)` | Zero-extend integer to a larger bit-width |
| 1597 | `0x12ac72f` | **CAST** | `(unique, 0x10000e78, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 1598 | `0x12ac733` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 1599 | `0x12ac736` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1600 | `0x12ac736` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1601 | `0x12ac736` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1602 | `0x12ac736` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 1603 | `0x12ac736` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1604 | `0x12ac736` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1605 | `0x12ac736` | **MULTIEQUAL** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (ram, 0x14cb0f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1606 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1607 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1608 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1609 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1610 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1611 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1612 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1613 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1614 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1615 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1616 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1617 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1618 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1619 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1620 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1621 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1622 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1623 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6e, 1)` | `(stack, 0xfffffffffffffe6e, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1624 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6f, 1)` | `(stack, 0xfffffffffffffe6f, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1625 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1626 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe77, 1)` | `(stack, 0xfffffffffffffe77, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1627 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1628 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7f, 1)` | `(stack, 0xfffffffffffffe7f, 1), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1629 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1630 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1631 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1632 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1633 | `0x12ac736` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1634 | `0x12ac736` | **MULTIEQUAL** | `(unique, 0x100008fd, 8)` | `(stack, 0xfffffffffffffe50, 8), (unique, 0x100008ed, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1635 | `0x12ac738` | **CBRANCH** | `` | `(ram, 0x12ac755, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1636 | `0x12ac738` | **COPY** | `(unique, 0x10000ca7, 4)` | `(stack, 0xfffffffffffffe70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1637 | `0x12ac740` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1638 | `0x12ac746` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1639 | `0x12ac748` | **CBRANCH** | `` | `(ram, 0x12ac755, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1640 | `0x12ac748` | **COPY** | `(unique, 0x10000cab, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1641 | `0x12ac74a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1642 | `0x12ac750` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0xc, 1)` | Store value to memory address |
| 1643 | `0x12ac750` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x10000b35, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1644 | `0x12ac750` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x12ac750` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x12ac750` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x12ac750` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1648 | `0x12ac752` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1649 | `0x12ac753` | **BRANCH** | `` | `(ram, 0x12ac700, 1)` | Unconditional jump to target address |
| | | | | | |
| 1650 | `0x12ac755` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1651 | `0x12ac755` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1652 | `0x12ac755` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000b59, 4), (unique, 0x10000b59, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1653 | `0x12ac755` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4), (ram, 0x14cafa4...` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x12ac755` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1), (ram, 0x14cafa8...` | SSA phi-node: merge values from multiple contro... |
| 1655 | `0x12ac755` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 1656 | `0x12ac755` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4), (ram, 0x14cb0e8...` | SSA phi-node: merge values from multiple contro... |
| 1657 | `0x12ac755` | **MULTIEQUAL** | `(ram, 0x14cb0f8, 4)` | `(ram, 0x14cb0f8, 4), (ram, 0x14cb0f8, 4), (ram, 0x14cb0f8...` | SSA phi-node: merge values from multiple contro... |
| 1658 | `0x12ac755` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 2)` | `(stack, 0xfffffffffffffe30, 2), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1659 | `0x12ac755` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1660 | `0x12ac755` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 1)` | `(stack, 0xfffffffffffffe38, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1661 | `0x12ac755` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1662 | `0x12ac755` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1663 | `0x12ac755` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1664 | `0x12ac755` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1665 | `0x12ac755` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1666 | `0x12ac755` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1667 | `0x12ac755` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5b, 1)` | `(stack, 0xfffffffffffffe5b, 1), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1668 | `0x12ac755` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1669 | `0x12ac755` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1670 | `0x12ac755` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1671 | `0x12ac755` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe65, 1)` | `(stack, 0xfffffffffffffe65, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1672 | `0x12ac755` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe66, 1)` | `(stack, 0xfffffffffffffe66, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1673 | `0x12ac755` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe67, 1)` | `(stack, 0xfffffffffffffe67, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_3.md)