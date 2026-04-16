_Part 2 of 6_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 756 | `0x55d595` | **CBRANCH** | `` | `(ram, 0x55d595, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 757 | `0x55d595` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x55d595` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e65, 4), (unique, 0x10000e69, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x55d595` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100013fd, 4), (unique, 0x10001401, 4)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x55d595` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x55d595` | **COPY** | `(unique, 0x10000e69, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 762 | `0x55d595` | **COPY** | `(unique, 0x10001401, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 763 | `0x55d597` | **CBRANCH** | `` | `(ram, 0x55d5a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 764 | `0x55d597` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 765 | `0x55d59a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 766 | `0x55d5a0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 767 | `0x55d5a3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864b3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 768 | `0x55d5aa` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 769 | `0x55d5af` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 770 | `0x55d5af` | **COPY** | `(unique, 0x10000e5d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 771 | `0x55d5af` | **COPY** | `(unique, 0x100013f5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 772 | `0x55d5b1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 773 | `0x55d5b1` | **CBRANCH** | `` | `(ram, 0x55d5b3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 774 | `0x55d5b1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 775 | `0x55d5b1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 776 | `0x55d5b1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 777 | `0x55d5b1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 778 | `0x55d5b1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 779 | `0x55d5b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 780 | `0x55d5b1` | **CBRANCH** | `` | `(ram, 0x55d5b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 781 | `0x55d5b1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x55d5b1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e5d, 4), (unique, 0x10000e61, 4)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x55d5b1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100013f5, 4), (unique, 0x100013f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x55d5b1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x55d5b1` | **COPY** | `(unique, 0x10000e61, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 786 | `0x55d5b1` | **COPY** | `(unique, 0x100013f9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 787 | `0x55d5b3` | **CBRANCH** | `` | `(ram, 0x55d5bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 788 | `0x55d5b3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 789 | `0x55d5b6` | **COPY** | `(register, 0x0, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 790 | `0x55d5bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 791 | `0x55d5bf` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864b30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 792 | `0x55d5c6` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 793 | `0x55d5cb` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 794 | `0x55d5cb` | **COPY** | `(unique, 0x10000e55, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 795 | `0x55d5cb` | **COPY** | `(unique, 0x100013ed, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 796 | `0x55d5cd` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 797 | `0x55d5cd` | **CBRANCH** | `` | `(ram, 0x55d5cf, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 798 | `0x55d5cd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 799 | `0x55d5cd` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 800 | `0x55d5cd` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 801 | `0x55d5cd` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 802 | `0x55d5cd` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 803 | `0x55d5cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 804 | `0x55d5cd` | **CBRANCH** | `` | `(ram, 0x55d5cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 805 | `0x55d5cd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x55d5cd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e55, 4), (unique, 0x10000e59, 4)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x55d5cd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100013ed, 4), (unique, 0x100013f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x55d5cd` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x55d5cd` | **COPY** | `(unique, 0x10000e59, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 810 | `0x55d5cd` | **COPY** | `(unique, 0x100013f1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 811 | `0x55d5cf` | **CBRANCH** | `` | `(ram, 0x55d5db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 812 | `0x55d5cf` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 813 | `0x55d5d2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x21, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 814 | `0x55d5d8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 815 | `0x55d5db` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864b20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 816 | `0x55d5e2` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 817 | `0x55d5e7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 818 | `0x55d5e7` | **COPY** | `(unique, 0x10000e4d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 819 | `0x55d5e7` | **COPY** | `(unique, 0x100013e5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 820 | `0x55d5e9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 821 | `0x55d5e9` | **CBRANCH** | `` | `(ram, 0x55d5eb, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 822 | `0x55d5e9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 823 | `0x55d5e9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 824 | `0x55d5e9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 825 | `0x55d5e9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 826 | `0x55d5e9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 827 | `0x55d5e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 828 | `0x55d5e9` | **CBRANCH** | `` | `(ram, 0x55d5e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 829 | `0x55d5e9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x55d5e9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e4d, 4), (unique, 0x10000e51, 4)` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x55d5e9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100013e5, 4), (unique, 0x100013e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x55d5e9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x55d5e9` | **COPY** | `(unique, 0x10000e51, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 834 | `0x55d5e9` | **COPY** | `(unique, 0x100013e9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 835 | `0x55d5eb` | **CBRANCH** | `` | `(ram, 0x55d5f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 836 | `0x55d5eb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 837 | `0x55d5ee` | **COPY** | `(register, 0x0, 1)` | `(const, 0x22, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 838 | `0x55d5f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 839 | `0x55d5f7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864b14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 840 | `0x55d5fe` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 841 | `0x55d603` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 842 | `0x55d603` | **COPY** | `(unique, 0x10000e45, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 843 | `0x55d603` | **COPY** | `(unique, 0x100013dd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 844 | `0x55d605` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 845 | `0x55d605` | **CBRANCH** | `` | `(ram, 0x55d607, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 846 | `0x55d605` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 847 | `0x55d605` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 848 | `0x55d605` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 849 | `0x55d605` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 850 | `0x55d605` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 851 | `0x55d605` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 852 | `0x55d605` | **CBRANCH** | `` | `(ram, 0x55d605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 853 | `0x55d605` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x55d605` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e45, 4), (unique, 0x10000e49, 4)` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x55d605` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100013dd, 4), (unique, 0x100013e1, 4)` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x55d605` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x55d605` | **COPY** | `(unique, 0x10000e49, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 858 | `0x55d605` | **COPY** | `(unique, 0x100013e1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 859 | `0x55d607` | **CBRANCH** | `` | `(ram, 0x55d613, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 860 | `0x55d607` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 861 | `0x55d60a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x23, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 862 | `0x55d610` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 863 | `0x55d613` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864b08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 864 | `0x55d61a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 865 | `0x55d61f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 866 | `0x55d61f` | **COPY** | `(unique, 0x10000e3d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 867 | `0x55d61f` | **COPY** | `(unique, 0x100013d5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 868 | `0x55d621` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 869 | `0x55d621` | **CBRANCH** | `` | `(ram, 0x55d623, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 870 | `0x55d621` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 871 | `0x55d621` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 872 | `0x55d621` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 873 | `0x55d621` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 874 | `0x55d621` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 875 | `0x55d621` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 876 | `0x55d621` | **CBRANCH** | `` | `(ram, 0x55d621, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 877 | `0x55d621` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x55d621` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e3d, 4), (unique, 0x10000e41, 4)` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x55d621` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100013d5, 4), (unique, 0x100013d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x55d621` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x55d621` | **COPY** | `(unique, 0x10000e41, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 882 | `0x55d621` | **COPY** | `(unique, 0x100013d9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 883 | `0x55d623` | **CBRANCH** | `` | `(ram, 0x55d62f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 884 | `0x55d623` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 885 | `0x55d626` | **COPY** | `(register, 0x0, 1)` | `(const, 0x24, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 886 | `0x55d62c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 887 | `0x55d62f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864afc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 888 | `0x55d636` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 889 | `0x55d63b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 890 | `0x55d63b` | **COPY** | `(unique, 0x10000e35, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 891 | `0x55d63b` | **COPY** | `(unique, 0x100013cd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 892 | `0x55d63d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 893 | `0x55d63d` | **CBRANCH** | `` | `(ram, 0x55d63f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 894 | `0x55d63d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 895 | `0x55d63d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 896 | `0x55d63d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 897 | `0x55d63d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 898 | `0x55d63d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 899 | `0x55d63d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 900 | `0x55d63d` | **CBRANCH** | `` | `(ram, 0x55d63d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 901 | `0x55d63d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x55d63d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e35, 4), (unique, 0x10000e39, 4)` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x55d63d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100013cd, 4), (unique, 0x100013d1, 4)` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x55d63d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x55d63d` | **COPY** | `(unique, 0x10000e39, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 906 | `0x55d63d` | **COPY** | `(unique, 0x100013d1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 907 | `0x55d63f` | **CBRANCH** | `` | `(ram, 0x55d64b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 908 | `0x55d63f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 909 | `0x55d642` | **COPY** | `(register, 0x0, 1)` | `(const, 0x25, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 910 | `0x55d648` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 911 | `0x55d64b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864aec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 912 | `0x55d652` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 913 | `0x55d657` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 914 | `0x55d657` | **COPY** | `(unique, 0x10000e2d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 915 | `0x55d657` | **COPY** | `(unique, 0x100013c5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 916 | `0x55d659` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 917 | `0x55d659` | **CBRANCH** | `` | `(ram, 0x55d65b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 918 | `0x55d659` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 919 | `0x55d659` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 920 | `0x55d659` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 921 | `0x55d659` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 922 | `0x55d659` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 923 | `0x55d659` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 924 | `0x55d659` | **CBRANCH** | `` | `(ram, 0x55d659, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 925 | `0x55d659` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x55d659` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e2d, 4), (unique, 0x10000e31, 4)` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x55d659` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100013c5, 4), (unique, 0x100013c9, 4)` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x55d659` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x55d659` | **COPY** | `(unique, 0x10000e31, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 930 | `0x55d659` | **COPY** | `(unique, 0x100013c9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 931 | `0x55d65b` | **CBRANCH** | `` | `(ram, 0x55d667, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 932 | `0x55d65b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 933 | `0x55d65e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x26, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 934 | `0x55d664` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 935 | `0x55d667` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864adc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 936 | `0x55d66e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 937 | `0x55d673` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 938 | `0x55d673` | **COPY** | `(unique, 0x10000e25, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 939 | `0x55d673` | **COPY** | `(unique, 0x100013bd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 940 | `0x55d675` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 941 | `0x55d675` | **CBRANCH** | `` | `(ram, 0x55d677, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 942 | `0x55d675` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 943 | `0x55d675` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 944 | `0x55d675` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 945 | `0x55d675` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 946 | `0x55d675` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 947 | `0x55d675` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 948 | `0x55d675` | **CBRANCH** | `` | `(ram, 0x55d675, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 949 | `0x55d675` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x55d675` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e25, 4), (unique, 0x10000e29, 4)` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x55d675` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100013bd, 4), (unique, 0x100013c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x55d675` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x55d675` | **COPY** | `(unique, 0x10000e29, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 954 | `0x55d675` | **COPY** | `(unique, 0x100013c1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 955 | `0x55d677` | **CBRANCH** | `` | `(ram, 0x55d683, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 956 | `0x55d677` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 957 | `0x55d67a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x27, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 958 | `0x55d680` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 959 | `0x55d683` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864ad0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 960 | `0x55d68a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 961 | `0x55d68f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 962 | `0x55d68f` | **COPY** | `(unique, 0x10000e1d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 963 | `0x55d68f` | **COPY** | `(unique, 0x100013b5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 964 | `0x55d691` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 965 | `0x55d691` | **CBRANCH** | `` | `(ram, 0x55d693, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 966 | `0x55d691` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 967 | `0x55d691` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 968 | `0x55d691` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 969 | `0x55d691` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 970 | `0x55d691` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 971 | `0x55d691` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 972 | `0x55d691` | **CBRANCH** | `` | `(ram, 0x55d691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 973 | `0x55d691` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x55d691` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e1d, 4), (unique, 0x10000e21, 4)` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x55d691` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100013b5, 4), (unique, 0x100013b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x55d691` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x55d691` | **COPY** | `(unique, 0x10000e21, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 978 | `0x55d691` | **COPY** | `(unique, 0x100013b9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 979 | `0x55d693` | **CBRANCH** | `` | `(ram, 0x55d69f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 980 | `0x55d693` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 981 | `0x55d696` | **COPY** | `(register, 0x0, 1)` | `(const, 0x28, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 982 | `0x55d69c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 983 | `0x55d69f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864ac8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 984 | `0x55d6a6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 985 | `0x55d6ab` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 986 | `0x55d6ab` | **COPY** | `(unique, 0x10000e15, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 987 | `0x55d6ab` | **COPY** | `(unique, 0x100013ad, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 988 | `0x55d6ad` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 989 | `0x55d6ad` | **CBRANCH** | `` | `(ram, 0x55d6af, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 990 | `0x55d6ad` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 991 | `0x55d6ad` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 992 | `0x55d6ad` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 993 | `0x55d6ad` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 994 | `0x55d6ad` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 995 | `0x55d6ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 996 | `0x55d6ad` | **CBRANCH** | `` | `(ram, 0x55d6ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 997 | `0x55d6ad` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x55d6ad` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e15, 4), (unique, 0x10000e19, 4)` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x55d6ad` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100013ad, 4), (unique, 0x100013b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x55d6ad` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x55d6ad` | **COPY** | `(unique, 0x10000e19, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1002 | `0x55d6ad` | **COPY** | `(unique, 0x100013b1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1003 | `0x55d6af` | **CBRANCH** | `` | `(ram, 0x55d6bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1004 | `0x55d6af` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1005 | `0x55d6b2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x29, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1006 | `0x55d6b8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1007 | `0x55d6bb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864abc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1008 | `0x55d6c2` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1009 | `0x55d6c7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1010 | `0x55d6c7` | **COPY** | `(unique, 0x10000e0d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1011 | `0x55d6c7` | **COPY** | `(unique, 0x100013a5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1012 | `0x55d6c9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1013 | `0x55d6c9` | **CBRANCH** | `` | `(ram, 0x55d6cb, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1014 | `0x55d6c9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1015 | `0x55d6c9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1016 | `0x55d6c9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1017 | `0x55d6c9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1018 | `0x55d6c9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1019 | `0x55d6c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1020 | `0x55d6c9` | **CBRANCH** | `` | `(ram, 0x55d6c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1021 | `0x55d6c9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x55d6c9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e0d, 4), (unique, 0x10000e11, 4)` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x55d6c9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100013a5, 4), (unique, 0x100013a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x55d6c9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x55d6c9` | **COPY** | `(unique, 0x10000e11, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1026 | `0x55d6c9` | **COPY** | `(unique, 0x100013a9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1027 | `0x55d6cb` | **CBRANCH** | `` | `(ram, 0x55d6d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1028 | `0x55d6cb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1029 | `0x55d6ce` | **COPY** | `(register, 0x0, 1)` | `(const, 0x2a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1030 | `0x55d6d4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1031 | `0x55d6d7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864ab0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1032 | `0x55d6de` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1033 | `0x55d6e3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1034 | `0x55d6e3` | **COPY** | `(unique, 0x10000e05, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1035 | `0x55d6e3` | **COPY** | `(unique, 0x1000139d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1036 | `0x55d6e5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1037 | `0x55d6e5` | **CBRANCH** | `` | `(ram, 0x55d6e7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1038 | `0x55d6e5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1039 | `0x55d6e5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1040 | `0x55d6e5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1041 | `0x55d6e5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1042 | `0x55d6e5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1043 | `0x55d6e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1044 | `0x55d6e5` | **CBRANCH** | `` | `(ram, 0x55d6e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1045 | `0x55d6e5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x55d6e5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e05, 4), (unique, 0x10000e09, 4)` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x55d6e5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000139d, 4), (unique, 0x100013a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 1048 | `0x55d6e5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x55d6e5` | **COPY** | `(unique, 0x10000e09, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1050 | `0x55d6e5` | **COPY** | `(unique, 0x100013a1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1051 | `0x55d6e7` | **CBRANCH** | `` | `(ram, 0x55d6f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1052 | `0x55d6e7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1053 | `0x55d6ea` | **COPY** | `(register, 0x0, 1)` | `(const, 0x2b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1054 | `0x55d6f0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1055 | `0x55d6f3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864aa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1056 | `0x55d6fa` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1057 | `0x55d6ff` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1058 | `0x55d6ff` | **COPY** | `(unique, 0x10000dfd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1059 | `0x55d6ff` | **COPY** | `(unique, 0x10001395, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1060 | `0x55d701` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1061 | `0x55d701` | **CBRANCH** | `` | `(ram, 0x55d703, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1062 | `0x55d701` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1063 | `0x55d701` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1064 | `0x55d701` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1065 | `0x55d701` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1066 | `0x55d701` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1067 | `0x55d701` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1068 | `0x55d701` | **CBRANCH** | `` | `(ram, 0x55d701, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1069 | `0x55d701` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x55d701` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000dfd, 4), (unique, 0x10000e01, 4)` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x55d701` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001395, 4), (unique, 0x10001399, 4)` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x55d701` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x55d701` | **COPY** | `(unique, 0x10000e01, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1074 | `0x55d701` | **COPY** | `(unique, 0x10001399, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1075 | `0x55d703` | **CBRANCH** | `` | `(ram, 0x55d70f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1076 | `0x55d703` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1077 | `0x55d706` | **COPY** | `(register, 0x0, 1)` | `(const, 0x2c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1078 | `0x55d70c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1079 | `0x55d70f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864a9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1080 | `0x55d716` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1081 | `0x55d71b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1082 | `0x55d71b` | **COPY** | `(unique, 0x10000df5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1083 | `0x55d71b` | **COPY** | `(unique, 0x1000138d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1084 | `0x55d71d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1085 | `0x55d71d` | **CBRANCH** | `` | `(ram, 0x55d71f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1086 | `0x55d71d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1087 | `0x55d71d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1088 | `0x55d71d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1089 | `0x55d71d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1090 | `0x55d71d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1091 | `0x55d71d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1092 | `0x55d71d` | **CBRANCH** | `` | `(ram, 0x55d71d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1093 | `0x55d71d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x55d71d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000df5, 4), (unique, 0x10000df9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x55d71d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000138d, 4), (unique, 0x10001391, 4)` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x55d71d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x55d71d` | **COPY** | `(unique, 0x10000df9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1098 | `0x55d71d` | **COPY** | `(unique, 0x10001391, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1099 | `0x55d71f` | **CBRANCH** | `` | `(ram, 0x55d72b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1100 | `0x55d71f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1101 | `0x55d722` | **COPY** | `(register, 0x0, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1102 | `0x55d728` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1103 | `0x55d72b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864a88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1104 | `0x55d732` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1105 | `0x55d737` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1106 | `0x55d737` | **COPY** | `(unique, 0x10000ded, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1107 | `0x55d737` | **COPY** | `(unique, 0x10001385, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1108 | `0x55d739` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1109 | `0x55d739` | **CBRANCH** | `` | `(ram, 0x55d73b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1110 | `0x55d739` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1111 | `0x55d739` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1112 | `0x55d739` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1113 | `0x55d739` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1114 | `0x55d739` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1115 | `0x55d739` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1116 | `0x55d739` | **CBRANCH** | `` | `(ram, 0x55d739, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1117 | `0x55d739` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x55d739` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ded, 4), (unique, 0x10000df1, 4)` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x55d739` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001385, 4), (unique, 0x10001389, 4)` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x55d739` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x55d739` | **COPY** | `(unique, 0x10000df1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1122 | `0x55d739` | **COPY** | `(unique, 0x10001389, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1123 | `0x55d73b` | **CBRANCH** | `` | `(ram, 0x55d747, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1124 | `0x55d73b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1125 | `0x55d73e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x2e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1126 | `0x55d744` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1127 | `0x55d747` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864a74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1128 | `0x55d74e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1129 | `0x55d753` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1130 | `0x55d753` | **COPY** | `(unique, 0x10000de5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1131 | `0x55d753` | **COPY** | `(unique, 0x1000137d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1132 | `0x55d755` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1133 | `0x55d755` | **CBRANCH** | `` | `(ram, 0x55d757, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1134 | `0x55d755` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1135 | `0x55d755` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1136 | `0x55d755` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1137 | `0x55d755` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1138 | `0x55d755` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1139 | `0x55d755` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1140 | `0x55d755` | **CBRANCH** | `` | `(ram, 0x55d755, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1141 | `0x55d755` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1142 | `0x55d755` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000de5, 4), (unique, 0x10000de9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1143 | `0x55d755` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000137d, 4), (unique, 0x10001381, 4)` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x55d755` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x55d755` | **COPY** | `(unique, 0x10000de9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1146 | `0x55d755` | **COPY** | `(unique, 0x10001381, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1147 | `0x55d757` | **CBRANCH** | `` | `(ram, 0x55d763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1148 | `0x55d757` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1149 | `0x55d75a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x2f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1150 | `0x55d760` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1151 | `0x55d763` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864a6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1152 | `0x55d76a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1153 | `0x55d76f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1154 | `0x55d76f` | **COPY** | `(unique, 0x10000ddd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1155 | `0x55d76f` | **COPY** | `(unique, 0x10001375, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1156 | `0x55d771` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1157 | `0x55d771` | **CBRANCH** | `` | `(ram, 0x55d773, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1158 | `0x55d771` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1159 | `0x55d771` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1160 | `0x55d771` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1161 | `0x55d771` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1162 | `0x55d771` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1163 | `0x55d771` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1164 | `0x55d771` | **CBRANCH** | `` | `(ram, 0x55d771, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1165 | `0x55d771` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x55d771` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ddd, 4), (unique, 0x10000de1, 4)` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x55d771` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001375, 4), (unique, 0x10001379, 4)` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x55d771` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x55d771` | **COPY** | `(unique, 0x10000de1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1170 | `0x55d771` | **COPY** | `(unique, 0x10001379, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1171 | `0x55d773` | **CBRANCH** | `` | `(ram, 0x55d77f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1172 | `0x55d773` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1173 | `0x55d776` | **COPY** | `(register, 0x0, 1)` | `(const, 0x30, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1174 | `0x55d77c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1175 | `0x55d77f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864a64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1176 | `0x55d786` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1177 | `0x55d78b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1178 | `0x55d78b` | **COPY** | `(unique, 0x10000dd5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1179 | `0x55d78b` | **COPY** | `(unique, 0x1000136d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1180 | `0x55d78d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1181 | `0x55d78d` | **CBRANCH** | `` | `(ram, 0x55d78f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1182 | `0x55d78d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1183 | `0x55d78d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1184 | `0x55d78d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1185 | `0x55d78d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1186 | `0x55d78d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1187 | `0x55d78d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1188 | `0x55d78d` | **CBRANCH** | `` | `(ram, 0x55d78d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1189 | `0x55d78d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x55d78d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000dd5, 4), (unique, 0x10000dd9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x55d78d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000136d, 4), (unique, 0x10001371, 4)` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x55d78d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1193 | `0x55d78d` | **COPY** | `(unique, 0x10000dd9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1194 | `0x55d78d` | **COPY** | `(unique, 0x10001371, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1195 | `0x55d78f` | **CBRANCH** | `` | `(ram, 0x55d79b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1196 | `0x55d78f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1197 | `0x55d792` | **COPY** | `(register, 0x0, 1)` | `(const, 0x31, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1198 | `0x55d798` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1199 | `0x55d79b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864a58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1200 | `0x55d7a2` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1201 | `0x55d7a7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1202 | `0x55d7a7` | **COPY** | `(unique, 0x10000dcd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1203 | `0x55d7a7` | **COPY** | `(unique, 0x10001365, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1204 | `0x55d7a9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1205 | `0x55d7a9` | **CBRANCH** | `` | `(ram, 0x55d7ab, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1206 | `0x55d7a9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1207 | `0x55d7a9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1208 | `0x55d7a9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1209 | `0x55d7a9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1210 | `0x55d7a9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1211 | `0x55d7a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1212 | `0x55d7a9` | **CBRANCH** | `` | `(ram, 0x55d7a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1213 | `0x55d7a9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1214 | `0x55d7a9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000dcd, 4), (unique, 0x10000dd1, 4)` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x55d7a9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001365, 4), (unique, 0x10001369, 4)` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x55d7a9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1217 | `0x55d7a9` | **COPY** | `(unique, 0x10000dd1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1218 | `0x55d7a9` | **COPY** | `(unique, 0x10001369, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1219 | `0x55d7ab` | **CBRANCH** | `` | `(ram, 0x55d7b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1220 | `0x55d7ab` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1221 | `0x55d7ae` | **COPY** | `(register, 0x0, 1)` | `(const, 0x32, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1222 | `0x55d7b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1223 | `0x55d7b7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864a44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1224 | `0x55d7be` | **COPY** | `(register, 0x4, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1225 | `0x55d7c3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1226 | `0x55d7c3` | **COPY** | `(unique, 0x10000dc5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1227 | `0x55d7c3` | **COPY** | `(unique, 0x1000135d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1228 | `0x55d7c5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1229 | `0x55d7c5` | **CBRANCH** | `` | `(ram, 0x55d7c7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1230 | `0x55d7c5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1231 | `0x55d7c5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1232 | `0x55d7c5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1233 | `0x55d7c5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1234 | `0x55d7c5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1235 | `0x55d7c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1236 | `0x55d7c5` | **CBRANCH** | `` | `(ram, 0x55d7c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1237 | `0x55d7c5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1238 | `0x55d7c5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000dc5, 4), (unique, 0x10000dc9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x55d7c5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000135d, 4), (unique, 0x10001361, 4)` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x55d7c5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x55d7c5` | **COPY** | `(unique, 0x10000dc9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1242 | `0x55d7c5` | **COPY** | `(unique, 0x10001361, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1243 | `0x55d7c7` | **CBRANCH** | `` | `(ram, 0x55d7d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1244 | `0x55d7c7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1245 | `0x55d7ca` | **COPY** | `(register, 0x0, 1)` | `(const, 0x33, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1246 | `0x55d7d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1247 | `0x55d7d3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864a34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1248 | `0x55d7da` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1249 | `0x55d7df` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1250 | `0x55d7df` | **COPY** | `(unique, 0x10000dbd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1251 | `0x55d7df` | **COPY** | `(unique, 0x10001355, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1252 | `0x55d7e1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1253 | `0x55d7e1` | **CBRANCH** | `` | `(ram, 0x55d7e3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1254 | `0x55d7e1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1255 | `0x55d7e1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1256 | `0x55d7e1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1257 | `0x55d7e1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1258 | `0x55d7e1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1259 | `0x55d7e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1260 | `0x55d7e1` | **CBRANCH** | `` | `(ram, 0x55d7e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1261 | `0x55d7e1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x55d7e1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000dbd, 4), (unique, 0x10000dc1, 4)` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x55d7e1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001355, 4), (unique, 0x10001359, 4)` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x55d7e1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x55d7e1` | **COPY** | `(unique, 0x10000dc1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1266 | `0x55d7e1` | **COPY** | `(unique, 0x10001359, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1267 | `0x55d7e3` | **CBRANCH** | `` | `(ram, 0x55d7ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1268 | `0x55d7e3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1269 | `0x55d7e6` | **COPY** | `(register, 0x0, 1)` | `(const, 0x34, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1270 | `0x55d7ec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1271 | `0x55d7ef` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864a28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1272 | `0x55d7f6` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1273 | `0x55d7fb` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1274 | `0x55d7fb` | **COPY** | `(unique, 0x10000db5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1275 | `0x55d7fb` | **COPY** | `(unique, 0x1000134d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1276 | `0x55d7fd` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1277 | `0x55d7fd` | **CBRANCH** | `` | `(ram, 0x55d7ff, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1278 | `0x55d7fd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1279 | `0x55d7fd` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1280 | `0x55d7fd` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1281 | `0x55d7fd` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1282 | `0x55d7fd` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1283 | `0x55d7fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1284 | `0x55d7fd` | **CBRANCH** | `` | `(ram, 0x55d7fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1285 | `0x55d7fd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1286 | `0x55d7fd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000db5, 4), (unique, 0x10000db9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1287 | `0x55d7fd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000134d, 4), (unique, 0x10001351, 4)` | SSA phi-node: merge values from multiple contro... |
| 1288 | `0x55d7fd` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1289 | `0x55d7fd` | **COPY** | `(unique, 0x10000db9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1290 | `0x55d7fd` | **COPY** | `(unique, 0x10001351, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1291 | `0x55d7ff` | **CBRANCH** | `` | `(ram, 0x55d80b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1292 | `0x55d7ff` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1293 | `0x55d802` | **COPY** | `(register, 0x0, 1)` | `(const, 0x35, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1294 | `0x55d808` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1295 | `0x55d80b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864a1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1296 | `0x55d812` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1297 | `0x55d817` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1298 | `0x55d817` | **COPY** | `(unique, 0x10000dad, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1299 | `0x55d817` | **COPY** | `(unique, 0x10001345, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1300 | `0x55d819` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1301 | `0x55d819` | **CBRANCH** | `` | `(ram, 0x55d81b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1302 | `0x55d819` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1303 | `0x55d819` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1304 | `0x55d819` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1305 | `0x55d819` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1306 | `0x55d819` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1307 | `0x55d819` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1308 | `0x55d819` | **CBRANCH** | `` | `(ram, 0x55d819, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1309 | `0x55d819` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1310 | `0x55d819` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000dad, 4), (unique, 0x10000db1, 4)` | SSA phi-node: merge values from multiple contro... |
| 1311 | `0x55d819` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001345, 4), (unique, 0x10001349, 4)` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x55d819` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1313 | `0x55d819` | **COPY** | `(unique, 0x10000db1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1314 | `0x55d819` | **COPY** | `(unique, 0x10001349, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1315 | `0x55d81b` | **CBRANCH** | `` | `(ram, 0x55d827, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1316 | `0x55d81b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1317 | `0x55d81e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x36, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1318 | `0x55d824` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1319 | `0x55d827` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864a08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1320 | `0x55d82e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1321 | `0x55d833` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1322 | `0x55d833` | **COPY** | `(unique, 0x10000da5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1323 | `0x55d833` | **COPY** | `(unique, 0x1000133d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1324 | `0x55d835` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1325 | `0x55d835` | **CBRANCH** | `` | `(ram, 0x55d837, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1326 | `0x55d835` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1327 | `0x55d835` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1328 | `0x55d835` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1329 | `0x55d835` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1330 | `0x55d835` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1331 | `0x55d835` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1332 | `0x55d835` | **CBRANCH** | `` | `(ram, 0x55d835, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1333 | `0x55d835` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x55d835` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000da5, 4), (unique, 0x10000da9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x55d835` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000133d, 4), (unique, 0x10001341, 4)` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x55d835` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x55d835` | **COPY** | `(unique, 0x10000da9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1338 | `0x55d835` | **COPY** | `(unique, 0x10001341, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1339 | `0x55d837` | **CBRANCH** | `` | `(ram, 0x55d843, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1340 | `0x55d837` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1341 | `0x55d83a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x37, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1342 | `0x55d840` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1343 | `0x55d843` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864a00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1344 | `0x55d84a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1345 | `0x55d84f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1346 | `0x55d84f` | **COPY** | `(unique, 0x10000d9d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1347 | `0x55d84f` | **COPY** | `(unique, 0x10001335, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1348 | `0x55d851` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1349 | `0x55d851` | **CBRANCH** | `` | `(ram, 0x55d853, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1350 | `0x55d851` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1351 | `0x55d851` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1352 | `0x55d851` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1353 | `0x55d851` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1354 | `0x55d851` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1355 | `0x55d851` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1356 | `0x55d851` | **CBRANCH** | `` | `(ram, 0x55d851, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1357 | `0x55d851` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x55d851` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d9d, 4), (unique, 0x10000da1, 4)` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x55d851` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001335, 4), (unique, 0x10001339, 4)` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x55d851` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x55d851` | **COPY** | `(unique, 0x10000da1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1362 | `0x55d851` | **COPY** | `(unique, 0x10001339, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1363 | `0x55d853` | **CBRANCH** | `` | `(ram, 0x55d85f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1364 | `0x55d853` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1365 | `0x55d856` | **COPY** | `(register, 0x0, 1)` | `(const, 0x38, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1366 | `0x55d85c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1367 | `0x55d85f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8649f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1368 | `0x55d866` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1369 | `0x55d86b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1370 | `0x55d86b` | **COPY** | `(unique, 0x10000d95, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1371 | `0x55d86b` | **COPY** | `(unique, 0x1000132d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1372 | `0x55d86d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1373 | `0x55d86d` | **CBRANCH** | `` | `(ram, 0x55d86f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1374 | `0x55d86d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1375 | `0x55d86d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1376 | `0x55d86d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1377 | `0x55d86d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1378 | `0x55d86d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1379 | `0x55d86d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1380 | `0x55d86d` | **CBRANCH** | `` | `(ram, 0x55d86d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1381 | `0x55d86d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1382 | `0x55d86d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d95, 4), (unique, 0x10000d99, 4)` | SSA phi-node: merge values from multiple contro... |
| 1383 | `0x55d86d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000132d, 4), (unique, 0x10001331, 4)` | SSA phi-node: merge values from multiple contro... |
| 1384 | `0x55d86d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x55d86d` | **COPY** | `(unique, 0x10000d99, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1386 | `0x55d86d` | **COPY** | `(unique, 0x10001331, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1387 | `0x55d86f` | **CBRANCH** | `` | `(ram, 0x55d87b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1388 | `0x55d86f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1389 | `0x55d872` | **COPY** | `(register, 0x0, 1)` | `(const, 0x39, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1390 | `0x55d878` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1391 | `0x55d87b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8649e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1392 | `0x55d882` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1393 | `0x55d887` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1394 | `0x55d887` | **COPY** | `(unique, 0x10000d8d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1395 | `0x55d887` | **COPY** | `(unique, 0x10001325, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1396 | `0x55d889` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1397 | `0x55d889` | **CBRANCH** | `` | `(ram, 0x55d88b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1398 | `0x55d889` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1399 | `0x55d889` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1400 | `0x55d889` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1401 | `0x55d889` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1402 | `0x55d889` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1403 | `0x55d889` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1404 | `0x55d889` | **CBRANCH** | `` | `(ram, 0x55d889, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1405 | `0x55d889` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x55d889` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d8d, 4), (unique, 0x10000d91, 4)` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x55d889` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001325, 4), (unique, 0x10001329, 4)` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x55d889` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x55d889` | **COPY** | `(unique, 0x10000d91, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1410 | `0x55d889` | **COPY** | `(unique, 0x10001329, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1411 | `0x55d88b` | **CBRANCH** | `` | `(ram, 0x55d897, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1412 | `0x55d88b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1413 | `0x55d88e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x3a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1414 | `0x55d894` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1415 | `0x55d897` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8649d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1416 | `0x55d89e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1417 | `0x55d8a3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1418 | `0x55d8a3` | **COPY** | `(unique, 0x10000d85, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1419 | `0x55d8a3` | **COPY** | `(unique, 0x1000131d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1420 | `0x55d8a5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1421 | `0x55d8a5` | **CBRANCH** | `` | `(ram, 0x55d8a7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1422 | `0x55d8a5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1423 | `0x55d8a5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1424 | `0x55d8a5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1425 | `0x55d8a5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1426 | `0x55d8a5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1427 | `0x55d8a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1428 | `0x55d8a5` | **CBRANCH** | `` | `(ram, 0x55d8a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1429 | `0x55d8a5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1430 | `0x55d8a5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d85, 4), (unique, 0x10000d89, 4)` | SSA phi-node: merge values from multiple contro... |
| 1431 | `0x55d8a5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000131d, 4), (unique, 0x10001321, 4)` | SSA phi-node: merge values from multiple contro... |
| 1432 | `0x55d8a5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x55d8a5` | **COPY** | `(unique, 0x10000d89, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1434 | `0x55d8a5` | **COPY** | `(unique, 0x10001321, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1435 | `0x55d8a7` | **CBRANCH** | `` | `(ram, 0x55d8b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1436 | `0x55d8a7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1437 | `0x55d8aa` | **COPY** | `(register, 0x0, 1)` | `(const, 0x3b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1438 | `0x55d8b0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1439 | `0x55d8b3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8649cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1440 | `0x55d8ba` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1441 | `0x55d8bf` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1442 | `0x55d8bf` | **COPY** | `(unique, 0x10000d7d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1443 | `0x55d8bf` | **COPY** | `(unique, 0x10001315, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1444 | `0x55d8c1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1445 | `0x55d8c1` | **CBRANCH** | `` | `(ram, 0x55d8c3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1446 | `0x55d8c1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1447 | `0x55d8c1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1448 | `0x55d8c1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1449 | `0x55d8c1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1450 | `0x55d8c1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1451 | `0x55d8c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1452 | `0x55d8c1` | **CBRANCH** | `` | `(ram, 0x55d8c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1453 | `0x55d8c1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x55d8c1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d7d, 4), (unique, 0x10000d81, 4)` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x55d8c1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001315, 4), (unique, 0x10001319, 4)` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x55d8c1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x55d8c1` | **COPY** | `(unique, 0x10000d81, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1458 | `0x55d8c1` | **COPY** | `(unique, 0x10001319, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1459 | `0x55d8c3` | **CBRANCH** | `` | `(ram, 0x55d8cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1460 | `0x55d8c3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1461 | `0x55d8c6` | **COPY** | `(register, 0x0, 1)` | `(const, 0x3c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1462 | `0x55d8cc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1463 | `0x55d8cf` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8649bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1464 | `0x55d8d6` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1465 | `0x55d8db` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1466 | `0x55d8db` | **COPY** | `(unique, 0x10000d75, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1467 | `0x55d8db` | **COPY** | `(unique, 0x1000130d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1468 | `0x55d8dd` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1469 | `0x55d8dd` | **CBRANCH** | `` | `(ram, 0x55d8df, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1470 | `0x55d8dd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1471 | `0x55d8dd` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1472 | `0x55d8dd` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1473 | `0x55d8dd` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1474 | `0x55d8dd` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1475 | `0x55d8dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1476 | `0x55d8dd` | **CBRANCH** | `` | `(ram, 0x55d8dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1477 | `0x55d8dd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1478 | `0x55d8dd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d75, 4), (unique, 0x10000d79, 4)` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x55d8dd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000130d, 4), (unique, 0x10001311, 4)` | SSA phi-node: merge values from multiple contro... |
| 1480 | `0x55d8dd` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x55d8dd` | **COPY** | `(unique, 0x10000d79, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1482 | `0x55d8dd` | **COPY** | `(unique, 0x10001311, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1483 | `0x55d8df` | **CBRANCH** | `` | `(ram, 0x55d8eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1484 | `0x55d8df` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1485 | `0x55d8e2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x3d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1486 | `0x55d8e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1487 | `0x55d8eb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8649b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1488 | `0x55d8f2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1489 | `0x55d8f7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1490 | `0x55d8f7` | **COPY** | `(unique, 0x10000d6d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1491 | `0x55d8f7` | **COPY** | `(unique, 0x10001305, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1492 | `0x55d8f9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1493 | `0x55d8f9` | **CBRANCH** | `` | `(ram, 0x55d8fb, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1494 | `0x55d8f9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1495 | `0x55d8f9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1496 | `0x55d8f9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1497 | `0x55d8f9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1498 | `0x55d8f9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1499 | `0x55d8f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1500 | `0x55d8f9` | **CBRANCH** | `` | `(ram, 0x55d8f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1501 | `0x55d8f9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1502 | `0x55d8f9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d6d, 4), (unique, 0x10000d71, 4)` | SSA phi-node: merge values from multiple contro... |
| 1503 | `0x55d8f9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001305, 4), (unique, 0x10001309, 4)` | SSA phi-node: merge values from multiple contro... |
| 1504 | `0x55d8f9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1505 | `0x55d8f9` | **COPY** | `(unique, 0x10000d71, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1506 | `0x55d8f9` | **COPY** | `(unique, 0x10001309, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1507 | `0x55d8fb` | **CBRANCH** | `` | `(ram, 0x55d907, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1508 | `0x55d8fb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1509 | `0x55d8fe` | **COPY** | `(register, 0x0, 1)` | `(const, 0x3e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1510 | `0x55d904` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1511 | `0x55d907` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8649b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1512 | `0x55d90e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1513 | `0x55d913` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1514 | `0x55d913` | **COPY** | `(unique, 0x10000d65, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1515 | `0x55d913` | **COPY** | `(unique, 0x100012fd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1516 | `0x55d915` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1517 | `0x55d915` | **CBRANCH** | `` | `(ram, 0x55d917, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1518 | `0x55d915` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1519 | `0x55d915` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1520 | `0x55d915` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1521 | `0x55d915` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1522 | `0x55d915` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1523 | `0x55d915` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1524 | `0x55d915` | **CBRANCH** | `` | `(ram, 0x55d915, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1525 | `0x55d915` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1526 | `0x55d915` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d65, 4), (unique, 0x10000d69, 4)` | SSA phi-node: merge values from multiple contro... |
| 1527 | `0x55d915` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100012fd, 4), (unique, 0x10001301, 4)` | SSA phi-node: merge values from multiple contro... |
| 1528 | `0x55d915` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1529 | `0x55d915` | **COPY** | `(unique, 0x10000d69, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1530 | `0x55d915` | **COPY** | `(unique, 0x10001301, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |

---

[Next part →](pcode_3.md)