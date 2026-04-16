_Part 2 of 2_ | [Previous part](pcode.md)

---

| 757 | `0x612b59` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x612b59` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x612b59` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x612b59` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x612b59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x612b59` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 763 | `0x612b5e` | **MULTIEQUAL** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (ram, 0x96913e, 1), (ram, 0x96913e, 1)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x612b5e` | **MULTIEQUAL** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (ram, 0x969140, 1), (ram, 0x969140, 1)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x612b5e` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1), (ram, 0x96915c, 1)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x612b5e` | **MULTIEQUAL** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (ram, 0x96915d, 1), (ram, 0x96915d, 1)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x612b5e` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x612b5e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x612b5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x612b5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x612b5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x612b5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 773 | `0x612b63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96913e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 774 | `0x612b65` | **CBRANCH** | `` | `(ram, 0x612c65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 775 | `0x612b70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 776 | `0x612b70` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 777 | `0x612b73` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 778 | `0x612b75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 779 | `0x612b77` | **CBRANCH** | `` | `(ram, 0x612c65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 780 | `0x612b7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 781 | `0x612b7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 782 | `0x612b82` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 783 | `0x612b90` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x612b90` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x612b90` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x612b90` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 787 | `0x612b94` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 788 | `0x612b94` | **INT_ADD** | `(unique, 0x10000523, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 789 | `0x612b94` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 790 | `0x612b94` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 791 | `0x612b98` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 792 | `0x612b99` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffff83c, 4)` | Integer addition |
| | | | | | |
| 793 | `0x612b9f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 794 | `0x612ba1` | **CBRANCH** | `` | `(ram, 0x612c0d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 795 | `0x612ba1` | **COPY** | `(unique, 0x1000041f, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 796 | `0x612ba1` | **COPY** | `(unique, 0x1000044f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 797 | `0x612ba8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| | | | | | |
| 798 | `0x612baa` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 799 | `0x612baa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 800 | `0x612bac` | **CBRANCH** | `` | `(ram, 0x612c0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 801 | `0x612bac` | **COPY** | `(unique, 0x10000423, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 802 | `0x612bac` | **COPY** | `(unique, 0x10000453, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 803 | `0x612bae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 804 | `0x612bb0` | **CBRANCH** | `` | `(ram, 0x612c0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 805 | `0x612bb0` | **COPY** | `(unique, 0x10000427, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 806 | `0x612bb0` | **COPY** | `(unique, 0x10000457, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 807 | `0x612bb2` | **INT_ADD** | `(unique, 0x10000527, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 808 | `0x612bb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 809 | `0x612bb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x612bb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 811 | `0x612bb7` | **INT_ADD** | `(unique, 0x1000052b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 812 | `0x612bb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 813 | `0x612bba` | **CBRANCH** | `` | `(ram, 0x612bbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 814 | `0x612bbc` | **INT_ADD** | `(unique, 0x1000052f, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 815 | `0x612bbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x612bbf` | **INT_ADD** | `(unique, 0x10000533, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 817 | `0x612bbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 818 | `0x612bbf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x612bbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4)` | Type cast without changing bit representation |
| | | | | | |
| 820 | `0x612bc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 821 | `0x612bc4` | **CBRANCH** | `` | `(ram, 0x612bcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 822 | `0x612bc6` | **INT_ADD** | `(unique, 0x1000053b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 823 | `0x612bc6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000053b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 824 | `0x612bc9` | **BRANCH** | `` | `(ram, 0x612bce, 1)` | Unconditional jump to target address |
| | | | | | |
| 825 | `0x612bcb` | **INT_ADD** | `(unique, 0x10000537, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 826 | `0x612bcb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000537, 4)` | Type cast without changing bit representation |
| | | | | | |
| 827 | `0x612bce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 828 | `0x612bce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 829 | `0x612bd0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 830 | `0x612bd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 831 | `0x612bd3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 832 | `0x612bd3` | **FLOAT_SUB** | `(unique, 0x10000302, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 833 | `0x612bd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 834 | `0x612bd6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 835 | `0x612bd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 836 | `0x612bd9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 837 | `0x612bd9` | **FLOAT_SUB** | `(unique, 0x10000382, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 838 | `0x612bd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 839 | `0x612bdc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 840 | `0x612bde` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 841 | `0x612bde` | **FLOAT_SUB** | `(unique, 0x1000035a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 842 | `0x612be2` | **FLOAT_MULT** | `(unique, 0x10000352, 4)` | `(unique, 0x1000035a, 4), (unique, 0x1000035a, 4)` | Floating-point multiplication |
| | | | | | |
| 843 | `0x612be6` | **FLOAT_MULT** | `(unique, 0x1000036e, 4)` | `(unique, 0x10000382, 4), (unique, 0x10000382, 4)` | Floating-point multiplication |
| | | | | | |
| 844 | `0x612be8` | **FLOAT_ADD** | `(unique, 0x1000034a, 4)` | `(unique, 0x1000036e, 4), (unique, 0x10000352, 4)` | Floating-point addition |
| | | | | | |
| 845 | `0x612bec` | **FLOAT_MULT** | `(unique, 0x10000322, 4)` | `(unique, 0x10000302, 4), (unique, 0x10000302, 4)` | Floating-point multiplication |
| | | | | | |
| 846 | `0x612bee` | **FLOAT_ADD** | `(unique, 0x10000326, 4)` | `(unique, 0x10000322, 4), (unique, 0x1000034a, 4)` | Floating-point addition |
| | | | | | |
| 847 | `0x612bf6` | **CBRANCH** | `` | `(ram, 0x612c03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 848 | `0x612bf8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000326, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 849 | `0x612c01` | **CBRANCH** | `` | `(ram, 0x612c0b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 850 | `0x612c09` | **BRANCH** | `` | `(ram, 0x612c0d, 1)` | Unconditional jump to target address |
| 851 | `0x612c09` | **COPY** | `(unique, 0x1000042b, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 852 | `0x612c09` | **COPY** | `(unique, 0x1000045b, 4)` | `(unique, 0x10000326, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 853 | `0x612c0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 854 | `0x612c0d` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000041f, 4), (unique, 0x10000423, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x612c0d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000044f, 4), (unique, 0x10000453, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 856 | `0x612c0f` | **CBRANCH** | `` | `(ram, 0x612b90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 857 | `0x612c15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 858 | `0x612c17` | **CBRANCH** | `` | `(ram, 0x612c65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 859 | `0x612c1e` | **CALL** | `` | `(ram, 0x4af820, 8), (register, 0x14, 4)` | Direct function call |
| 860 | `0x612c1e` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x612c1e` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x612c1e` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x612c1e` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x612c1e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x612c1e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x612c1e` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x612c1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x612c1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x612c1e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 870 | `0x612c28` | **PTRSUB** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4), (const, 0x858e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 871 | `0x612c34` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 872 | `0x612c3c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 873 | `0x612c44` | **COPY** | `(stack, 0xffffffffffffffd2, 2)` | `(const, 0x3e8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 874 | `0x612c4b` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 875 | `0x612c4b` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x612c4b` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x612c4b` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x612c4b` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x612c4b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x612c4b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x612c4b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x612c4b` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x612c4b` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x612c4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x612c4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x612c4b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 887 | `0x612c54` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 888 | `0x612c5c` | **PTRSUB** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4), (const, 0x858e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 889 | `0x612c60` | **CALL** | `` | `(ram, 0x4af890, 8)` | Direct function call |
| 890 | `0x612c60` | **INDIRECT** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x612c60` | **INDIRECT** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x612c60` | **INDIRECT** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x612c60` | **INDIRECT** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x612c60` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x612c60` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x612c60` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x612c60` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x612c60` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x612c60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x612c60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x612c60` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 902 | `0x612c66` | **MULTIEQUAL** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1), (ram, 0x96913e, 1), (ram, 0x96913e, 1...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x612c66` | **MULTIEQUAL** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1), (ram, 0x969140, 1), (ram, 0x969140, 1...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x612c66` | **MULTIEQUAL** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1), (ram, 0x96915c, 1), (ram, 0x96915c, 1...` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x612c66` | **MULTIEQUAL** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1), (ram, 0x96915d, 1), (ram, 0x96915d, 1...` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x612c66` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x612c66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 908 | `0x612c6b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 909 | `0x612c6f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 910 | `0x612c79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 911 | `0x612c79` | **COPY** | `(ram, 0x96913e, 1)` | `(ram, 0x96913e, 1)` | Direct copy/assignment of a value |
| 912 | `0x612c79` | **COPY** | `(ram, 0x969140, 1)` | `(ram, 0x969140, 1)` | Direct copy/assignment of a value |
| 913 | `0x612c79` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 914 | `0x612c79` | **COPY** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1)` | Direct copy/assignment of a value |
| 915 | `0x612c79` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 916 | `0x612c79` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |