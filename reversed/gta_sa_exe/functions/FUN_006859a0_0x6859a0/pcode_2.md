_Part 2 of 5_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 762 | `0x685c9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 763 | `0x685c9a` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x685c9a` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x685c9a` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x685c9a` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x685c9a` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x685c9a` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x685c9a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x685c9a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x685c9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x685c9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x685c9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x685c9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x685c9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x685c9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x685c9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x685c9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x685c9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x685c9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x685c9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 782 | `0x685ca0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 783 | `0x685ca2` | **CBRANCH** | `` | `(ram, 0x685cb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 784 | `0x685ca4` | **INT_ADD** | `(unique, 0x100009f3, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 785 | `0x685ca4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 786 | `0x685ca4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 787 | `0x685ca7` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 788 | `0x685caa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 789 | `0x685cad` | **CBRANCH** | `` | `(ram, 0x685cb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 790 | `0x685cad` | **COPY** | `(unique, 0x1000089f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 791 | `0x685caf` | **COPY** | `(unique, 0x100008a3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 792 | `0x685cb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 793 | `0x685cb1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000089f, 4), (unique, 0x100008a3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 794 | `0x685cb3` | **CBRANCH** | `` | `(ram, 0x685cca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 795 | `0x685cb3` | **COPY** | `(unique, 0x1000088f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 796 | `0x685cb5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 797 | `0x685cba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 798 | `0x685cbc` | **CBRANCH** | `` | `(ram, 0x685cca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 799 | `0x685cbc` | **COPY** | `(unique, 0x10000893, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 800 | `0x685cbe` | **INT_ADD** | `(unique, 0x100009f7, 4)` | `(stack, 0x4, 4), (const, 0x79c, 4)` | Integer addition |
| 801 | `0x685cbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 802 | `0x685cbe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 803 | `0x685cc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 804 | `0x685cc6` | **CBRANCH** | `` | `(ram, 0x685cca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 805 | `0x685cc6` | **COPY** | `(unique, 0x10000897, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 806 | `0x685cc8` | **COPY** | `(unique, 0x1000089b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 807 | `0x685cca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 808 | `0x685cca` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000088f, 4), (unique, 0x10000893, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 809 | `0x685ccc` | **CBRANCH** | `` | `(ram, 0x685df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 810 | `0x685cd4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540670, 8)` | Direct function call |
| 811 | `0x685cd4` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x685cd4` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x685cd4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x685cd4` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x685cd4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x685cd4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x685cd4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x685cd4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x685cd4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x685cd4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x685cd4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x685cd4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x685cd4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x685cd4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x685cd4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x685cd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x685cd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x685cd4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 829 | `0x685cd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 830 | `0x685cdb` | **CBRANCH** | `` | `(ram, 0x685df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 831 | `0x685ce1` | **INT_ADD** | `(unique, 0x100009fb, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 832 | `0x685ce1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 833 | `0x685ce1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 834 | `0x685ce7` | **INT_ADD** | `(unique, 0x100009ff, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 835 | `0x685ce7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 836 | `0x685ce7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 837 | `0x685cea` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3ff33333, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 838 | `0x685cf5` | **CBRANCH** | `` | `(ram, 0x685df2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 839 | `0x685cfb` | **INT_ADD** | `(unique, 0x10000a03, 4)` | `(stack, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 840 | `0x685cfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 841 | `0x685cfb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 842 | `0x685cfb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 843 | `0x685d02` | **CBRANCH** | `` | `(ram, 0x685df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 844 | `0x685d13` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 845 | `0x685d13` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x685d13` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x685d13` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x685d13` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x685d13` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x685d13` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x685d13` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x685d13` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x685d13` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x685d13` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x685d13` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x685d13` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x685d13` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x685d13` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x685d13` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x685d13` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x685d13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x685d13` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 863 | `0x685d18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 864 | `0x685d1a` | **CBRANCH** | `` | `(ram, 0x685df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 865 | `0x685d24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 866 | `0x685d24` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 867 | `0x685d27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 868 | `0x685d29` | **CBRANCH** | `` | `(ram, 0x685df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 869 | `0x685d38` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 870 | `0x685d38` | **INT_ADD** | `(unique, 0x10000a07, 4)` | `(ram, 0xb4ea34, 4), (unique, 0x6a00, 4)` | Integer addition |
| 871 | `0x685d38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 872 | `0x685d38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 873 | `0x685d38` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 874 | `0x685d3c` | **CBRANCH** | `` | `(ram, 0x685df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 875 | `0x685d45` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 876 | `0x685d45` | **INT_ADD** | `(unique, 0x10000a0b, 4)` | `(ram, 0xb4ea34, 4), (unique, 0x6a00, 4)` | Integer addition |
| 877 | `0x685d45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 878 | `0x685d45` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 879 | `0x685d48` | **INT_ADD** | `(unique, 0x10000a0f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 880 | `0x685d48` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 881 | `0x685d48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 882 | `0x685d4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 883 | `0x685d4d` | **CBRANCH** | `` | `(ram, 0x685df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 884 | `0x685d5c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x601e00, 8), (register, 0x1c, 4), (const, 0x0, 4)` | Direct function call |
| 885 | `0x685d5c` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x685d5c` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x685d5c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x685d5c` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x685d5c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x685d5c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x685d5c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x685d5c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x685d5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x685d5c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x685d5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x685d5c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x685d5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x685d5c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x685d5c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x685d5c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x685d5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x685d5c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 903 | `0x685d61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 904 | `0x685d63` | **CBRANCH** | `` | `(ram, 0x685df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 905 | `0x685d69` | **INT_ADD** | `(unique, 0x10000a1b, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 906 | `0x685d69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 907 | `0x685d69` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 908 | `0x685d69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 909 | `0x685d69` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 910 | `0x685d73` | **CBRANCH** | `` | `(ram, 0x685dd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 911 | `0x685d7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6010a0, 8), (const, 0x1, 4)` | Direct function call |
| 912 | `0x685d7d` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x685d7d` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x685d7d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x685d7d` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x685d7d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x685d7d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x685d7d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x685d7d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x685d7d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x685d7d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x685d7d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x685d7d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x685d7d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x685d7d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x685d7d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x685d7d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x685d7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x685d7d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 930 | `0x685d82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 931 | `0x685d84` | **CBRANCH** | `` | `(ram, 0x685dae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 932 | `0x685d8e` | **CALL** | `` | `(ram, 0x6010a0, 8), (const, 0x1, 4)` | Direct function call |
| 933 | `0x685d8e` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x685d8e` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x685d8e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x685d8e` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x685d8e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x685d8e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x685d8e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x685d8e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x685d8e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x685d8e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x685d8e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x685d8e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x685d8e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x685d8e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x685d8e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x685d8e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x685d8e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x685d8e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 951 | `0x685d95` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61c3d0, 8)` | Direct function call |
| 952 | `0x685d95` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x685d95` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x685d95` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x685d95` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x685d95` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x685d95` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x685d95` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x685d95` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x685d95` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x685d95` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x685d95` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x685d95` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x685d95` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x685d95` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x685d95` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x685d95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x685d95` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x685d95` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 970 | `0x685d9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 971 | `0x685d9c` | **CBRANCH** | `` | `(ram, 0x685dae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 972 | `0x685d9e` | **INT_ADD** | `(unique, 0x10000a23, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 973 | `0x685d9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 974 | `0x685d9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 975 | `0x685da2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d15e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 976 | `0x685da2` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x685da2` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x685da2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x685da2` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x685da2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x685da2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x685da2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x685da2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x685da2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x685da2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x685da2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x685da2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x685da2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x685da2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x685da2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x685da2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x685da2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x685da2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 994 | `0x685dac` | **BRANCH** | `` | `(ram, 0x685e10, 1)` | Unconditional jump to target address |
| | | | | | |
| 995 | `0x685dae` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x685dae` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x685dae` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x685dae` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x685dae` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x685dae` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x685dae` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x685dae` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x685dae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x685dae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x685dae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x685dae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x685dae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x685dae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x685dae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x685dae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x685dae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x685dae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1013 | `0x685db2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1014 | `0x685db2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1015 | `0x685db5` | **INT_ADD** | `(unique, 0x10000a27, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1016 | `0x685db5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1017 | `0x685db5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1018 | `0x685dc4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1019 | `0x685dc4` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x685dc4` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x685dc4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x685dc4` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x685dc4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x685dc4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x685dc4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x685dc4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x685dc4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x685dc4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x685dc4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x685dc4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x685dc4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x685dc4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x685dc4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x685dc4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x685dc4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x685dc4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1037 | `0x685dce` | **BRANCH** | `` | `(ram, 0x685e10, 1)` | Unconditional jump to target address |
| | | | | | |
| 1038 | `0x685dd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1039 | `0x685dd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1040 | `0x685dd7` | **INT_ADD** | `(unique, 0x10000a1f, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1041 | `0x685dd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1042 | `0x685dd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1043 | `0x685de6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1044 | `0x685de6` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x685de6` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x685de6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x685de6` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x685de6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x685de6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x685de6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x685de6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x685de6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x685de6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x685de6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x685de6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x685de6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x685de6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x685de6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x685de6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x685de6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x685de6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1062 | `0x685df0` | **BRANCH** | `` | `(ram, 0x685e10, 1)` | Unconditional jump to target address |
| | | | | | |
| 1063 | `0x685df2` | **INT_ADD** | `(unique, 0x10000a13, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1064 | `0x685df2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1065 | `0x685df2` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4), (ram, 0x8d610c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x685df2` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x685df2` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x685df2` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1...` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x685df2` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x685df2` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x685df2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x685df2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x685df2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x685df2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x685df2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x685df2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x685df2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x685df2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x685df2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x685df2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x685df2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x685df2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x685df2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1084 | `0x685dfb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x15b, 4)` | Direct function call |
| 1085 | `0x685dfb` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x685dfb` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x685dfb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x685dfb` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x685dfb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x685dfb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x685dfb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x685dfb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x685dfb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x685dfb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x685dfb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x685dfb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x685dfb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x685dfb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x685dfb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x685dfb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x685dfb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x685dfb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1103 | `0x685e05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1104 | `0x685e07` | **CBRANCH** | `` | `(ram, 0x685e10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1105 | `0x685e09` | **INT_ADD** | `(unique, 0x10000a17, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 1106 | `0x685e09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc000000...` | Store value to memory address |
| 1107 | `0x685e09` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x685e09` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x685e09` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x685e09` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x685e09` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x685e09` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x685e09` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x685e09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x685e09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1116 | `0x685e10` | **INT_ADD** | `(unique, 0x10000a2b, 4)` | `(stack, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 1117 | `0x685e10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1118 | `0x685e10` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x685e10` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4), (ram, 0x8d610c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x685e10` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x685e10` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x685e10` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1...` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x685e10` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x685e10` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x685e10` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x685e10` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x685e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x685e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x685e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1130 | `0x685e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1131 | `0x685e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x685e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1133 | `0x685e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1134 | `0x685e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1135 | `0x685e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x685e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x685e10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1138 | `0x685e16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1139 | `0x685e18` | **CBRANCH** | `` | `(ram, 0x685e27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1140 | `0x685e1e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540670, 8)` | Direct function call |
| 1141 | `0x685e1e` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x685e1e` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x685e1e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x685e1e` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x685e1e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x685e1e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x685e1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x685e1e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x685e1e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x685e1e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x685e1e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x685e1e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x685e1e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x685e1e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x685e1e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x685e1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x685e1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x685e1e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1159 | `0x685e23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1160 | `0x685e25` | **CBRANCH** | `` | `(ram, 0x685e2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1161 | `0x685e27` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x685e27` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x685e27` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x685e27` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x685e27` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x685e27` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x685e27` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x685e27` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x685e27` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1170 | `0x685e27` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x685e27` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x685e27` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x685e27` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x685e27` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x685e27` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x685e27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x685e27` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x685e27` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x685e27` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1180 | `0x685e2c` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x685e2c` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x685e2c` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x685e2c` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x685e2c` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x685e2c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x685e2c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x685e2c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x685e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x685e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x685e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x685e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x685e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1193 | `0x685e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1194 | `0x685e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1195 | `0x685e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1196 | `0x685e2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1197 | `0x685e2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1198 | `0x685e2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1199 | `0x685e35` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540390, 8), (stack, 0xffffffffffffff6c, 4)` | Direct function call |
| 1200 | `0x685e35` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x685e35` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x685e35` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x685e35` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x685e35` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x685e35` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x685e35` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x685e35` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x685e35` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x685e35` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x685e35` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x685e35` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x685e35` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x685e35` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x685e35` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x685e35` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x685e35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x685e35` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1218 | `0x685e3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1219 | `0x685e3e` | **CBRANCH** | `` | `(ram, 0x685e6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1220 | `0x685e40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1221 | `0x685e42` | **CBRANCH** | `` | `(ram, 0x685e6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1222 | `0x685e44` | **INT_ADD** | `(unique, 0x10000a2f, 4)` | `(register, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 1223 | `0x685e44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1224 | `0x685e44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1225 | `0x685e4f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f000000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1226 | `0x685e52` | **CBRANCH** | `` | `(ram, 0x685e6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1227 | `0x685e54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1228 | `0x685e56` | **CBRANCH** | `` | `(ram, 0x685e6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1229 | `0x685e61` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x601e00, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 1230 | `0x685e61` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x685e61` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x685e61` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x685e61` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x685e61` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x685e61` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x685e61` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x685e61` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x685e61` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x685e61` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x685e61` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x685e61` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x685e61` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x685e61` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x685e61` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x685e61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x685e61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x685e61` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1248 | `0x685e66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1249 | `0x685e68` | **CBRANCH** | `` | `(ram, 0x685c62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1250 | `0x685e6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1251 | `0x685e6e` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4), (ram, 0x8d610c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x685e6e` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x685e6e` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x685e6e` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1...` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x685e6e` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x685e6e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x685e6e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x685e6e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x685e6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x685e6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x685e6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x685e6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x685e6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x685e6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x685e6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x685e6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x685e6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x685e6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1269 | `0x685e71` | **CBRANCH** | `` | `(ram, 0x685ea8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1270 | `0x685e73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1271 | `0x685e76` | **CBRANCH** | `` | `(ram, 0x685f03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1272 | `0x685e7c` | **INT_ADD** | `(unique, 0x10000a33, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 1273 | `0x685e7c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1274 | `0x685e7c` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1275 | `0x685e7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1276 | `0x685e83` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1277 | `0x685e86` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 1278 | `0x685e86` | **INT_ADD** | `(unique, 0x10000a37, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 1279 | `0x685e86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1280 | `0x685e86` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000a37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1281 | `0x685e8f` | **COPY** | `(register, 0xc, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1282 | `0x685e92` | **SUBPIECE** | `(stack, 0xffffffffffffff7d, 3)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1283 | `0x685e92` | **PIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7d, 3), (const, 0xc, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 1284 | `0x685e96` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 1285 | `0x685e96` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x685e96` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x685e96` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x685e96` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x685e96` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x685e96` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x685e96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x685e96` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x685e96` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x685e96` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x685e96` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x685e96` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x685e96` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x685e96` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x685e96` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x685e96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x685e96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x685e96` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1303 | `0x685e9b` | **INT_ADD** | `(unique, 0x10000a3b, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 1304 | `0x685e9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1305 | `0x685e9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1306 | `0x685e9e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1307 | `0x685ea4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000407, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1308 | `0x685ea4` | **INT_AND** | `(unique, 0x10000407, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1309 | `0x685ea6` | **CBRANCH** | `` | `(ram, 0x685eae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1310 | `0x685ea8` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1311 | `0x685ea8` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x685ea8` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1313 | `0x685ea8` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x685ea8` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1315 | `0x685ea8` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x685ea8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1317 | `0x685ea8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1318 | `0x685ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1319 | `0x685ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x685ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x685ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x685ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x685ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x685ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x685ea8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x685ea8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x685ea8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x685ea8` | **COPY** | `(register, 0xc, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1329 | `0x685eaa` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x685eaa` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x685eaa` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x685eaa` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x685eaa` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x685eaa` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x685eaa` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x685eaa` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x685eaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x685eaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x685eaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x685eaa` | **SUBPIECE** | `(stack, 0xffffffffffffff7d, 3)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1341 | `0x685eaa` | **PIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7d, 3), (register, 0xc, 1)` | Concatenate two values into a larger one |
| 1342 | `0x685eaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x685eaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x685eaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x685eaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x685eaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x685eaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x685eaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x685eaa` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1350 | `0x685eae` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x685eae` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x685eae` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x685eae` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x685eae` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x685eae` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x685eae` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x685eae` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x685eae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x685eae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x685eae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x685eae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x685eae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x685eae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1364 | `0x685eae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x685eae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x685eae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1367 | `0x685eae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x685eae` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1369 | `0x685eb9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 1370 | `0x685eb9` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x685eb9` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x685eb9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x685eb9` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x685eb9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x685eb9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x685eb9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x685eb9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x685eb9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x685eb9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x685eb9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x685eb9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x685eb9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x685eb9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x685eb9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x685eb9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x685eb9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x685eb9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1388 | `0x685ebe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1389 | `0x685ec0` | **CBRANCH** | `` | `(ram, 0x686134, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1390 | `0x685ec8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 1391 | `0x685ec8` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x685ec8` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x685ec8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x685ec8` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x685ec8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x685ec8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x685ec8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x685ec8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x685ec8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x685ec8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x685ec8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x685ec8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x685ec8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x685ec8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x685ec8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x685ec8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x685ec8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x685ec8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1409 | `0x685ed4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1410 | `0x685ed6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1411 | `0x685ee1` | **CBRANCH** | `` | `(ram, 0x686111, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1412 | `0x685ee7` | **INT_ADD** | `(unique, 0x10000a7f, 4)` | `(stack, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 1413 | `0x685ee7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1414 | `0x685ee7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1415 | `0x685ef9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61c470, 8), (unique, 0x17200, 4), (register, 0xc,...` | Direct function call |
| 1416 | `0x685ef9` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x685ef9` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x685ef9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x685ef9` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x685ef9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x685ef9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x685ef9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x685ef9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x685ef9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x685ef9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x685ef9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x685ef9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x685ef9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x685ef9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x685ef9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x685ef9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x685ef9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x685ef9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1434 | `0x685efe` | **BRANCH** | `` | `(ram, 0x686113, 1)` | Unconditional jump to target address |
| | | | | | |
| 1435 | `0x685f03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1436 | `0x685f06` | **CBRANCH** | `` | `(ram, 0x685f0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1437 | `0x685f08` | **COPY** | `(register, 0xc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1438 | `0x685f0a` | **BRANCH** | `` | `(ram, 0x685eaa, 1)` | Unconditional jump to target address |
| | | | | | |
| 1439 | `0x685f12` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540340, 8), (const, 0x0, 4)` | Direct function call |
| 1440 | `0x685f12` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x685f12` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x685f12` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x685f12` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x685f12` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x685f12` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x685f12` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x685f12` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x685f12` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x685f12` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x685f12` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x685f12` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x685f12` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x685f12` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x685f12` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x685f12` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x685f12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x685f12` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1458 | `0x685f17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1459 | `0x685f19` | **CBRANCH** | `` | `(ram, 0x685f47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1460 | `0x685f1b` | **INT_ADD** | `(unique, 0x10000a3f, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 1461 | `0x685f1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1462 | `0x685f1b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1463 | `0x685f1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1464 | `0x685f22` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1465 | `0x685f25` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 1466 | `0x685f25` | **INT_ADD** | `(unique, 0x10000a43, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 1467 | `0x685f25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1468 | `0x685f25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 1469 | `0x685f25` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000a43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1470 | `0x685f2d` | **CBRANCH** | `` | `(ram, 0x685f47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1471 | `0x685f3a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 1472 | `0x685f3a` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x685f3a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x685f3a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x685f3a` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x685f3a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x685f3a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x685f3a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x685f3a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x685f3a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x685f3a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x685f3a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x685f3a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x685f3a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x685f3a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x685f3a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x685f3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x685f3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x685f3a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1490 | `0x685f3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1491 | `0x685f41` | **CBRANCH** | `` | `(ram, 0x685ea8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1492 | `0x685f47` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4), (ram, 0x8d610c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1493 | `0x685f47` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| 1494 | `0x685f47` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1495 | `0x685f47` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1...` | SSA phi-node: merge values from multiple contro... |
| 1496 | `0x685f47` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1497 | `0x685f47` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1498 | `0x685f47` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1499 | `0x685f47` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1500 | `0x685f47` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1501 | `0x685f47` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1502 | `0x685f47` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1503 | `0x685f47` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1504 | `0x685f47` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1505 | `0x685f47` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1506 | `0x685f47` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1507 | `0x685f47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1508 | `0x685f47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1509 | `0x685f47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1510 | `0x685f4d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f30, 8)` | Direct function call |
| 1511 | `0x685f4d` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x685f4d` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x685f4d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x685f4d` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x685f4d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x685f4d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x685f4d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x685f4d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x685f4d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x685f4d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x685f4d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x685f4d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x685f4d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x685f4d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x685f4d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x685f4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x685f4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x685f4d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1529 | `0x685f52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1530 | `0x685f54` | **CBRANCH** | `` | `(ram, 0x6860a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1531 | `0x685f65` | **CALL** | `` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 1532 | `0x685f65` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x685f65` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x685f65` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x685f65` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x685f65` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x685f65` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x685f65` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x685f65` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x685f65` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x685f65` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x685f65` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x685f65` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x685f65` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x685f65` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x685f65` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x685f65` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x685f65` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x685f65` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1550 | `0x685f70` | **INT_ADD** | `(unique, 0x10000a4f, 4)` | `(stack, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 1551 | `0x685f70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1552 | `0x685f70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1553 | `0x685f70` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1554 | `0x685f77` | **CBRANCH** | `` | `(ram, 0x68616f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1555 | `0x685f7f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5407a0, 8)` | Direct function call |
| 1556 | `0x685f7f` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x685f7f` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x685f7f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x685f7f` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x685f7f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x685f7f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x685f7f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x685f7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x685f7f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x685f7f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x685f7f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x685f7f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x685f7f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x685f7f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x685f7f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x685f7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x685f7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x685f7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1574 | `0x685f84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1575 | `0x685f86` | **CBRANCH** | `` | `(ram, 0x68616f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1576 | `0x685f8c` | **INT_ADD** | `(unique, 0x10000a63, 4)` | `(stack, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 1577 | `0x685f8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1578 | `0x685f8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1579 | `0x685f97` | **CALL** | `` | `(ram, 0x61c5e0, 8), (unique, 0x17200, 4), (const, 0xf, 4)` | Direct function call |
| 1580 | `0x685f97` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x685f97` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x685f97` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x685f97` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x685f97` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x685f97` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x685f97` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x685f97` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x685f97` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x685f97` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x685f97` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x685f97` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x685f97` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x685f97` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x685f97` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x685f97` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x685f97` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x685f97` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1598 | `0x685f9c` | **BRANCH** | `` | `(ram, 0x6860ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 1599 | `0x685fa1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1600 | `0x685fa3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1601 | `0x685fa3` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1602 | `0x685fa3` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1603 | `0x685fa3` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1604 | `0x685fa3` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 1605 | `0x685fa3` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1606 | `0x685fa3` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1607 | `0x685fa3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1608 | `0x685fa3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1609 | `0x685fa3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1610 | `0x685fa3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1611 | `0x685fa3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1612 | `0x685fa3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1613 | `0x685fa3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1614 | `0x685fa3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1615 | `0x685fa3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1616 | `0x685fa3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_3.md)