_Part 2 of 2_ | [Previous part](pcode.md)

---

| 789 | `0x5bff1e` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 790 | `0x5bff1e` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 791 | `0x5bff1e` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 792 | `0x5bff1e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 793 | `0x5bff1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 794 | `0x5bff1e` | **CBRANCH** | `` | `(ram, 0x5bff1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 795 | `0x5bff1e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x5bff1e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000334, 4), (unique, 0x10000338, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x5bff1e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004cc, 4), (unique, 0x100004d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x5bff1e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x5bff1e` | **COPY** | `(unique, 0x10000338, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 800 | `0x5bff1e` | **COPY** | `(unique, 0x100004d0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 801 | `0x5bff20` | **CBRANCH** | `` | `(ram, 0x5c003b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 802 | `0x5bff20` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 803 | `0x5bff26` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86acc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 804 | `0x5bff2d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 805 | `0x5bff32` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 806 | `0x5bff32` | **COPY** | `(unique, 0x1000032c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 807 | `0x5bff32` | **COPY** | `(unique, 0x100004c4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 808 | `0x5bff34` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 809 | `0x5bff34` | **CBRANCH** | `` | `(ram, 0x5bff36, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 810 | `0x5bff34` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 811 | `0x5bff34` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 812 | `0x5bff34` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 813 | `0x5bff34` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 814 | `0x5bff34` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 815 | `0x5bff34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 816 | `0x5bff34` | **CBRANCH** | `` | `(ram, 0x5bff34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 817 | `0x5bff34` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x5bff34` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000032c, 4), (unique, 0x10000330, 4)` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x5bff34` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004c4, 4), (unique, 0x100004c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x5bff34` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x5bff34` | **COPY** | `(unique, 0x10000330, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 822 | `0x5bff34` | **COPY** | `(unique, 0x100004c8, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 823 | `0x5bff36` | **CBRANCH** | `` | `(ram, 0x5c0057, 1), (unique, 0x100002af, 1)` | Conditional branch based on boolean condition |
| 824 | `0x5bff36` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x5bff36` | **BOOL_NEGATE** | `(unique, 0x100002af, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 826 | `0x5bff3c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86aca8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 827 | `0x5bff43` | **COPY** | `(register, 0x4, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 828 | `0x5bff48` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 829 | `0x5bff48` | **COPY** | `(unique, 0x10000324, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 830 | `0x5bff48` | **COPY** | `(unique, 0x100004bc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 831 | `0x5bff4a` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 832 | `0x5bff4a` | **CBRANCH** | `` | `(ram, 0x5bff4c, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 833 | `0x5bff4a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 834 | `0x5bff4a` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 835 | `0x5bff4a` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 836 | `0x5bff4a` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 837 | `0x5bff4a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 838 | `0x5bff4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 839 | `0x5bff4a` | **CBRANCH** | `` | `(ram, 0x5bff4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 840 | `0x5bff4a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x5bff4a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000324, 4), (unique, 0x10000328, 4)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x5bff4a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004bc, 4), (unique, 0x100004c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x5bff4a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x5bff4a` | **COPY** | `(unique, 0x10000328, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 845 | `0x5bff4a` | **COPY** | `(unique, 0x100004c0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 846 | `0x5bff4c` | **CBRANCH** | `` | `(ram, 0x5c0073, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 847 | `0x5bff4c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 848 | `0x5bff52` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ac94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 849 | `0x5bff59` | **COPY** | `(register, 0x4, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 850 | `0x5bff5e` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 851 | `0x5bff5e` | **COPY** | `(unique, 0x1000031c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 852 | `0x5bff5e` | **COPY** | `(unique, 0x100004b4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 853 | `0x5bff60` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 854 | `0x5bff60` | **CBRANCH** | `` | `(ram, 0x5bff62, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 855 | `0x5bff60` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 856 | `0x5bff60` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 857 | `0x5bff60` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 858 | `0x5bff60` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 859 | `0x5bff60` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 860 | `0x5bff60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 861 | `0x5bff60` | **CBRANCH** | `` | `(ram, 0x5bff60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 862 | `0x5bff60` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x5bff60` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000031c, 4), (unique, 0x10000320, 4)` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x5bff60` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004b4, 4), (unique, 0x100004b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x5bff60` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x5bff60` | **COPY** | `(unique, 0x10000320, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 867 | `0x5bff60` | **COPY** | `(unique, 0x100004b8, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 868 | `0x5bff62` | **CBRANCH** | `` | `(ram, 0x5c008f, 1), (unique, 0x100002b0, 1)` | Conditional branch based on boolean condition |
| 869 | `0x5bff62` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x5bff62` | **BOOL_NEGATE** | `(unique, 0x100002b0, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 871 | `0x5bff68` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ac7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 872 | `0x5bff6f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 873 | `0x5bff74` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 874 | `0x5bff74` | **COPY** | `(unique, 0x10000314, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 875 | `0x5bff74` | **COPY** | `(unique, 0x100004ac, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 876 | `0x5bff76` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 877 | `0x5bff76` | **CBRANCH** | `` | `(ram, 0x5bff78, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 878 | `0x5bff76` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 879 | `0x5bff76` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 880 | `0x5bff76` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 881 | `0x5bff76` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 882 | `0x5bff76` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 883 | `0x5bff76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 884 | `0x5bff76` | **CBRANCH** | `` | `(ram, 0x5bff76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 885 | `0x5bff76` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x5bff76` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000314, 4), (unique, 0x10000318, 4)` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x5bff76` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004ac, 4), (unique, 0x100004b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x5bff76` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x5bff76` | **COPY** | `(unique, 0x10000318, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 890 | `0x5bff76` | **COPY** | `(unique, 0x100004b0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 891 | `0x5bff78` | **CBRANCH** | `` | `(ram, 0x5bff84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 892 | `0x5bff78` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 893 | `0x5bff7b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 894 | `0x5bff7b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 895 | `0x5bff7b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 896 | `0x5bff81` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 897 | `0x5bff81` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 898 | `0x5bff81` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 899 | `0x5bff84` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ac64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 900 | `0x5bff8b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 901 | `0x5bff90` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 902 | `0x5bff90` | **COPY** | `(unique, 0x1000030c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 903 | `0x5bff90` | **COPY** | `(unique, 0x100004a4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 904 | `0x5bff92` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 905 | `0x5bff92` | **CBRANCH** | `` | `(ram, 0x5bff94, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 906 | `0x5bff92` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 907 | `0x5bff92` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 908 | `0x5bff92` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 909 | `0x5bff92` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 910 | `0x5bff92` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 911 | `0x5bff92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 912 | `0x5bff92` | **CBRANCH** | `` | `(ram, 0x5bff92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 913 | `0x5bff92` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x5bff92` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000030c, 4), (unique, 0x10000310, 4)` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x5bff92` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004a4, 4), (unique, 0x100004a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x5bff92` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x5bff92` | **COPY** | `(unique, 0x10000310, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 918 | `0x5bff92` | **COPY** | `(unique, 0x100004a8, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 919 | `0x5bff94` | **CBRANCH** | `` | `(ram, 0x5bffa0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 920 | `0x5bff94` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 921 | `0x5bff97` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 922 | `0x5bff97` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 923 | `0x5bff97` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 924 | `0x5bff9d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 925 | `0x5bff9d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 926 | `0x5bff9d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 927 | `0x5bffa0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ac50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 928 | `0x5bffa7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 929 | `0x5bffac` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 930 | `0x5bffac` | **COPY** | `(unique, 0x10000304, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 931 | `0x5bffac` | **COPY** | `(unique, 0x1000049c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 932 | `0x5bffae` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 933 | `0x5bffae` | **CBRANCH** | `` | `(ram, 0x5bffb0, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 934 | `0x5bffae` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 935 | `0x5bffae` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 936 | `0x5bffae` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 937 | `0x5bffae` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 938 | `0x5bffae` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 939 | `0x5bffae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 940 | `0x5bffae` | **CBRANCH** | `` | `(ram, 0x5bffae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 941 | `0x5bffae` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x5bffae` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000304, 4), (unique, 0x10000308, 4)` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x5bffae` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000049c, 4), (unique, 0x100004a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x5bffae` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x5bffae` | **COPY** | `(unique, 0x10000308, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 946 | `0x5bffae` | **COPY** | `(unique, 0x100004a0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 947 | `0x5bffb0` | **CBRANCH** | `` | `(ram, 0x5bffbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 948 | `0x5bffb0` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 949 | `0x5bffb3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 950 | `0x5bffb3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 951 | `0x5bffb3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 952 | `0x5bffb9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 953 | `0x5bffb9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 954 | `0x5bffb9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 955 | `0x5bffbc` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ac3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 956 | `0x5bffc3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 957 | `0x5bffc8` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 958 | `0x5bffc8` | **COPY** | `(unique, 0x100002fc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 959 | `0x5bffc8` | **COPY** | `(unique, 0x10000494, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 960 | `0x5bffca` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 961 | `0x5bffca` | **CBRANCH** | `` | `(ram, 0x5bffcc, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 962 | `0x5bffca` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 963 | `0x5bffca` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 964 | `0x5bffca` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 965 | `0x5bffca` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 966 | `0x5bffca` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 967 | `0x5bffca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 968 | `0x5bffca` | **CBRANCH** | `` | `(ram, 0x5bffca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 969 | `0x5bffca` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x5bffca` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002fc, 4), (unique, 0x10000300, 4)` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x5bffca` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000494, 4), (unique, 0x10000498, 4)` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x5bffca` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x5bffca` | **COPY** | `(unique, 0x10000300, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 974 | `0x5bffca` | **COPY** | `(unique, 0x10000498, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 975 | `0x5bffcc` | **CBRANCH** | `` | `(ram, 0x5bffd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 976 | `0x5bffcc` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 977 | `0x5bffcf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 978 | `0x5bffcf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 979 | `0x5bffcf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 980 | `0x5bffd5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 981 | `0x5bffd5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 982 | `0x5bffd5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 983 | `0x5bffd8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ac30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 984 | `0x5bffdf` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 985 | `0x5bffe4` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 986 | `0x5bffe4` | **COPY** | `(unique, 0x100002f4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 987 | `0x5bffe4` | **COPY** | `(unique, 0x1000048c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 988 | `0x5bffe6` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 989 | `0x5bffe6` | **CBRANCH** | `` | `(ram, 0x5bffe8, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 990 | `0x5bffe6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 991 | `0x5bffe6` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 992 | `0x5bffe6` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 993 | `0x5bffe6` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 994 | `0x5bffe6` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 995 | `0x5bffe6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 996 | `0x5bffe6` | **CBRANCH** | `` | `(ram, 0x5bffe6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 997 | `0x5bffe6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x5bffe6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002f4, 4), (unique, 0x100002f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x5bffe6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000048c, 4), (unique, 0x10000490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x5bffe6` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x5bffe6` | **COPY** | `(unique, 0x100002f8, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1002 | `0x5bffe6` | **COPY** | `(unique, 0x10000490, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1003 | `0x5bffe8` | **CBRANCH** | `` | `(ram, 0x5bfff4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1004 | `0x5bffe8` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1005 | `0x5bffeb` | **COPY** | `(register, 0x0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 1006 | `0x5bffeb` | **COPY** | `(register, 0x0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1007 | `0x5bfff1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1008 | `0x5bfff1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 1009 | `0x5bfff4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ac24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1010 | `0x5bfffb` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1011 | `0x5c0000` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1012 | `0x5c0000` | **COPY** | `(unique, 0x100002ec, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1013 | `0x5c0000` | **COPY** | `(unique, 0x10000484, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1014 | `0x5c0002` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1015 | `0x5c0002` | **CBRANCH** | `` | `(ram, 0x5c0004, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1016 | `0x5c0002` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1017 | `0x5c0002` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1018 | `0x5c0002` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1019 | `0x5c0002` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1020 | `0x5c0002` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1021 | `0x5c0002` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1022 | `0x5c0002` | **CBRANCH** | `` | `(ram, 0x5c0002, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1023 | `0x5c0002` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x5c0002` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002ec, 4), (unique, 0x100002f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x5c0002` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000484, 4), (unique, 0x10000488, 4)` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x5c0002` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x5c0002` | **COPY** | `(unique, 0x100002f0, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1028 | `0x5c0002` | **COPY** | `(unique, 0x10000488, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1029 | `0x5c0004` | **CBRANCH** | `` | `(ram, 0x5c000d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1030 | `0x5c0004` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1031 | `0x5c0007` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1032 | `0x5c0007` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1033 | `0x5c0007` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1034 | `0x5c0007` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1035 | `0x5c0007` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1036 | `0x5c0007` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1037 | `0x5c000a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1038 | `0x5c000a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1039 | `0x5c000a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1040 | `0x5c000a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1041 | `0x5c000a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1042 | `0x5c000a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 1043 | `0x5c000d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ac18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1044 | `0x5c0014` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1045 | `0x5c0019` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1046 | `0x5c0019` | **COPY** | `(unique, 0x100002e4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1047 | `0x5c0019` | **COPY** | `(unique, 0x1000047c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1048 | `0x5c001b` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1049 | `0x5c001b` | **CBRANCH** | `` | `(ram, 0x5c001d, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1050 | `0x5c001b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1051 | `0x5c001b` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1052 | `0x5c001b` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1053 | `0x5c001b` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1054 | `0x5c001b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1055 | `0x5c001b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1056 | `0x5c001b` | **CBRANCH** | `` | `(ram, 0x5c001b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1057 | `0x5c001b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1058 | `0x5c001b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002e4, 4), (unique, 0x100002e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x5c001b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000047c, 4), (unique, 0x10000480, 4)` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x5c001b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1061 | `0x5c001b` | **COPY** | `(unique, 0x100002e8, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1062 | `0x5c001b` | **COPY** | `(unique, 0x10000480, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1063 | `0x5c001d` | **CBRANCH** | `` | `(ram, 0x5c0029, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1064 | `0x5c001d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1065 | `0x5c0020` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1066 | `0x5c0020` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1067 | `0x5c0020` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1068 | `0x5c0020` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1069 | `0x5c0020` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1070 | `0x5c0020` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1071 | `0x5c0026` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1072 | `0x5c0026` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1073 | `0x5c0026` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1074 | `0x5c0026` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1075 | `0x5c0026` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1076 | `0x5c0026` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 1077 | `0x5c0029` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ac0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1078 | `0x5c0030` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1079 | `0x5c0035` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1080 | `0x5c0035` | **COPY** | `(unique, 0x100002dc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1081 | `0x5c0035` | **COPY** | `(unique, 0x10000474, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1082 | `0x5c0037` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1083 | `0x5c0037` | **CBRANCH** | `` | `(ram, 0x5c0039, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1084 | `0x5c0037` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1085 | `0x5c0037` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1086 | `0x5c0037` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1087 | `0x5c0037` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1088 | `0x5c0037` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1089 | `0x5c0037` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1090 | `0x5c0037` | **CBRANCH** | `` | `(ram, 0x5c0037, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1091 | `0x5c0037` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x5c0037` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002dc, 4), (unique, 0x100002e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x5c0037` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000474, 4), (unique, 0x10000478, 4)` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x5c0037` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x5c0037` | **COPY** | `(unique, 0x100002e0, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1096 | `0x5c0037` | **COPY** | `(unique, 0x10000478, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1097 | `0x5c0039` | **CBRANCH** | `` | `(ram, 0x5c0045, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1098 | `0x5c0039` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1099 | `0x5c003c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1100 | `0x5c003c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1101 | `0x5c003c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1102 | `0x5c003c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1103 | `0x5c003c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1104 | `0x5c003c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1105 | `0x5c0042` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1106 | `0x5c0042` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1107 | `0x5c0042` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1108 | `0x5c0042` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1109 | `0x5c0042` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1110 | `0x5c0042` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 1111 | `0x5c0045` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ac00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1112 | `0x5c004c` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1113 | `0x5c0051` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1114 | `0x5c0051` | **COPY** | `(unique, 0x100002d4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1115 | `0x5c0051` | **COPY** | `(unique, 0x1000046c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1116 | `0x5c0053` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1117 | `0x5c0053` | **CBRANCH** | `` | `(ram, 0x5c0055, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1118 | `0x5c0053` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1119 | `0x5c0053` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1120 | `0x5c0053` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1121 | `0x5c0053` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1122 | `0x5c0053` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1123 | `0x5c0053` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1124 | `0x5c0053` | **CBRANCH** | `` | `(ram, 0x5c0053, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1125 | `0x5c0053` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x5c0053` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002d4, 4), (unique, 0x100002d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x5c0053` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000046c, 4), (unique, 0x10000470, 4)` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x5c0053` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x5c0053` | **COPY** | `(unique, 0x100002d8, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1130 | `0x5c0053` | **COPY** | `(unique, 0x10000470, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1131 | `0x5c0055` | **CBRANCH** | `` | `(ram, 0x5c0061, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1132 | `0x5c0055` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1133 | `0x5c0058` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1134 | `0x5c0058` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1135 | `0x5c0058` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1136 | `0x5c005e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1137 | `0x5c005e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1138 | `0x5c005e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 1139 | `0x5c0061` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86abf4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1140 | `0x5c0068` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1141 | `0x5c006d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1142 | `0x5c006d` | **COPY** | `(unique, 0x100002cc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1143 | `0x5c006d` | **COPY** | `(unique, 0x10000464, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1144 | `0x5c006f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1145 | `0x5c006f` | **CBRANCH** | `` | `(ram, 0x5c0071, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1146 | `0x5c006f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1147 | `0x5c006f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1148 | `0x5c006f` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1149 | `0x5c006f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1150 | `0x5c006f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1151 | `0x5c006f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1152 | `0x5c006f` | **CBRANCH** | `` | `(ram, 0x5c006f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1153 | `0x5c006f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x5c006f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002cc, 4), (unique, 0x100002d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x5c006f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000464, 4), (unique, 0x10000468, 4)` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x5c006f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x5c006f` | **COPY** | `(unique, 0x100002d0, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1158 | `0x5c006f` | **COPY** | `(unique, 0x10000468, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1159 | `0x5c0071` | **CBRANCH** | `` | `(ram, 0x5c007d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1160 | `0x5c0071` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1161 | `0x5c0074` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1162 | `0x5c0074` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1163 | `0x5c0074` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1164 | `0x5c0074` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1165 | `0x5c007a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1166 | `0x5c007a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1167 | `0x5c007a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1168 | `0x5c007a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 1169 | `0x5c007d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86abe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1170 | `0x5c0084` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1171 | `0x5c0089` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1172 | `0x5c0089` | **COPY** | `(unique, 0x100002c4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1173 | `0x5c0089` | **COPY** | `(unique, 0x1000045c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1174 | `0x5c008b` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1175 | `0x5c008b` | **CBRANCH** | `` | `(ram, 0x5c008d, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1176 | `0x5c008b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1177 | `0x5c008b` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1178 | `0x5c008b` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1179 | `0x5c008b` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1180 | `0x5c008b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1181 | `0x5c008b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1182 | `0x5c008b` | **CBRANCH** | `` | `(ram, 0x5c008b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1183 | `0x5c008b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x5c008b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002c4, 4), (unique, 0x100002c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x5c008b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000045c, 4), (unique, 0x10000460, 4)` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x5c008b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x5c008b` | **COPY** | `(unique, 0x100002c8, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1188 | `0x5c008b` | **COPY** | `(unique, 0x10000460, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1189 | `0x5c008d` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 1190 | `0x5c008d` | **CBRANCH** | `` | `(ram, 0x5c0099, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 1191 | `0x5c008d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1192 | `0x5c0090` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 1193 | `0x5c0090` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 1194 | `0x5c0090` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1195 | `0x5c0096` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1196 | `0x5c0096` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1197 | `0x5c0096` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 1198 | `0x5c009b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1199 | `0x5c009d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86abd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1200 | `0x5c00a2` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 1201 | `0x5c00a2` | **COPY** | `(unique, 0x100002bc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1202 | `0x5c00a2` | **COPY** | `(unique, 0x10000454, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1203 | `0x5c00a7` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1204 | `0x5c00a7` | **CBRANCH** | `` | `(ram, 0x5c00a9, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1205 | `0x5c00a7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1206 | `0x5c00a7` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1207 | `0x5c00a7` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1208 | `0x5c00a7` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1209 | `0x5c00a7` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1210 | `0x5c00a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1211 | `0x5c00a7` | **CBRANCH** | `` | `(ram, 0x5c00a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1212 | `0x5c00a7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0x5c00a7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002bc, 4), (unique, 0x100002c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1214 | `0x5c00a7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000454, 4), (unique, 0x10000458, 4)` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x5c00a7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x5c00a7` | **COPY** | `(unique, 0x100002c0, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1217 | `0x5c00a7` | **COPY** | `(unique, 0x10000458, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1218 | `0x5c00a9` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 1219 | `0x5c00a9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17c00, 1)` | Zero-extend integer to a larger bit-width |
| 1220 | `0x5c00a9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1221 | `0x5c00ae` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1222 | `0x5c00af` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 1223 | `0x5c00b2` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1224 | `0x5c00b3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |