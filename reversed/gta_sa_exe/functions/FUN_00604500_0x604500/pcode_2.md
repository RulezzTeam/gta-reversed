_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 758 | `0x6048be` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6048be` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6048be` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6048be` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6048be` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6048be` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6048be` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6048be` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x6048be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x6048be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6048be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x6048be` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a4e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 770 | `0x6048c3` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 771 | `0x6048c3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 772 | `0x6048c9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 773 | `0x6048d5` | **CBRANCH** | `` | `(ram, 0x604900, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 774 | `0x6048d5` | **COPY** | `(unique, 0x100008c0, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 775 | `0x6048db` | **BRANCH** | `` | `(ram, 0x604900, 1)` | Unconditional jump to target address |
| 776 | `0x6048db` | **COPY** | `(unique, 0x100008c4, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 777 | `0x6048df` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff9c, 4)` | P-code operation |
| | | | | | |
| 778 | `0x6048e6` | **INT_ADD** | `(unique, 0x10000a34, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 779 | `0x6048e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 780 | `0x6048e6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 781 | `0x6048e6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 782 | `0x6048e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 783 | `0x6048e9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffa0, 4)` | P-code operation |
| | | | | | |
| 784 | `0x6048f0` | **INT_ADD** | `(unique, 0x10000a38, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 785 | `0x6048f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 786 | `0x6048f0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 787 | `0x6048f0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 788 | `0x6048f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 789 | `0x6048f3` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 790 | `0x6048f5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff98, 4)` | P-code operation |
| | | | | | |
| 791 | `0x6048fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 792 | `0x6048fc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 793 | `0x6048fc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 794 | `0x6048fe` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 795 | `0x604900` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3dcccccd, 4)` | P-code operation |
| 796 | `0x604900` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x604900` | **MULTIEQUAL** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (ram, 0x8d23a8, 4), (ram, 0x8d23a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x604900` | **MULTIEQUAL** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (ram, 0x8d23ac, 4), (ram, 0x8d23ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x604900` | **MULTIEQUAL** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (ram, 0x8d23b0, 4), (ram, 0x8d23b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x604900` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x604900` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x604900` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x604900` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x604900` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x604900` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100008b4, 4), (unique, 0x100008b8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x604900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x604900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x604900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x604900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x604900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x604900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x604900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x604900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x604900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x604900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x604900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x604900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x604900` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x604900` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x604900` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 821 | `0x604908` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 822 | `0x60490b` | **CBRANCH** | `` | `(ram, 0x60515e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 823 | `0x60491b` | **CALL** | `` | `(ram, 0x5f0360, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 824 | `0x60491b` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x60491b` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x60491b` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x60491b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x60491b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x60491b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x60491b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x60491b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x60491b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x60491b` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x60491b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x60491b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x60491b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x60491b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x60491b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x60491b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x60491b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x60491b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x60491b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x60491b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x60491b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x60491b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x60491b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x60491b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 848 | `0x604920` | **BRANCH** | `` | `(ram, 0x60515e, 1)` | Unconditional jump to target address |
| | | | | | |
| 849 | `0x604925` | **INT_ADD** | `(unique, 0x10000a66, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 850 | `0x604925` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 851 | `0x604925` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a66, 4)` | Type cast without changing bit representation |
| | | | | | |
| 852 | `0x60492b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 853 | `0x60492d` | **CBRANCH** | `` | `(ram, 0x6049fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 854 | `0x604933` | **INT_ADD** | `(unique, 0x10000a6a, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 855 | `0x604933` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 856 | `0x604933` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a6a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 857 | `0x604936` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 858 | `0x604939` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 859 | `0x60493c` | **CBRANCH** | `` | `(ram, 0x6049fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 860 | `0x604944` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f3640, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 861 | `0x604944` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x604944` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x604944` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x604944` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x604944` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x604944` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x604944` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x604944` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x604944` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x604944` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x604944` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x604944` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x604944` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x604944` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x604944` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x604944` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x604944` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x604944` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x604944` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x604944` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x604944` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x604944` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x604944` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x604944` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 885 | `0x604949` | **INT_ADD** | `(unique, 0x10000a72, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 886 | `0x604949` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 887 | `0x604949` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a72, 4)` | Type cast without changing bit representation |
| | | | | | |
| 888 | `0x604966` | **CALL** | `` | `(ram, 0x4ad3f0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 889 | `0x604966` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x604966` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x604966` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x604966` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x604966` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x604966` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x604966` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x604966` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x604966` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x604966` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x604966` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x604966` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x604966` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x604966` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x604966` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x604966` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x604966` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x604966` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x604966` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x604966` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x604966` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x604966` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x604966` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x604966` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 913 | `0x60496b` | **INT_ADD** | `(unique, 0x10000a76, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 914 | `0x60496b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 915 | `0x60496b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 916 | `0x604977` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 917 | `0x60497a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 918 | `0x604991` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 919 | `0x60499c` | **CALL** | `` | `(ram, 0x4ad830, 8), (unique, 0x17200, 4), (ram, 0xb7cb84,...` | Direct function call |
| 920 | `0x60499c` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x60499c` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x60499c` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x60499c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x60499c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x60499c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x60499c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x60499c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x60499c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x60499c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x60499c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x60499c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x60499c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x60499c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x60499c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x60499c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x60499c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x60499c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x60499c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x60499c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x60499c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x60499c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x60499c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x60499c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 944 | `0x6049a9` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 945 | `0x6049a9` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 946 | `0x6049b1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4b35a0, 8), (stack, 0x4, 4)` | Direct function call |
| 947 | `0x6049b1` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x6049b1` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x6049b1` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x6049b1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x6049b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x6049b1` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x6049b1` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x6049b1` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x6049b1` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x6049b1` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x6049b1` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x6049b1` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x6049b1` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x6049b1` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x6049b1` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x6049b1` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x6049b1` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x6049b1` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x6049b1` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x6049b1` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x6049b1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x6049b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x6049b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x6049b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 971 | `0x6049b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 972 | `0x6049b8` | **CBRANCH** | `` | `(ram, 0x6049ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 973 | `0x6049bc` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 974 | `0x6049c9` | **CALL** | `` | `(ram, 0x4b5ac0, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 975 | `0x6049c9` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x6049c9` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x6049c9` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x6049c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x6049c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x6049c9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x6049c9` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x6049c9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x6049c9` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x6049c9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x6049c9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x6049c9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x6049c9` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x6049c9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x6049c9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x6049c9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x6049c9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x6049c9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x6049c9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x6049c9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x6049c9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x6049c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x6049c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x6049c9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 999 | `0x6049ce` | **MULTIEQUAL** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (ram, 0x8d23a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x6049ce` | **MULTIEQUAL** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (ram, 0x8d23ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x6049ce` | **MULTIEQUAL** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (ram, 0x8d23b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x6049ce` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x6049ce` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x6049ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x6049ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x6049ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x6049ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x6049ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x6049ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x6049ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x6049ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x6049ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1013 | `0x6049ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x6049ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x6049ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1016 | `0x6049ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x6049ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1018 | `0x6049ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x6049ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x6049ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x6049ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x6049ce` | **INT_AND** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 1023 | `0x6049ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1024 | `0x6049d6` | **MULTIEQUAL** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (ram, 0x8d23a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x6049d6` | **MULTIEQUAL** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (ram, 0x8d23ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x6049d6` | **MULTIEQUAL** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (ram, 0x8d23b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x6049d6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x6049d6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x6049d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x6049d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x6049d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x6049d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x6049d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x6049d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x6049d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x6049d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x6049d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x6049d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x6049d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x6049d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x6049d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x6049d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x6049d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x6049d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x6049d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x6049d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x6049d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1048 | `0x6049dd` | **CALL** | `` | `(ram, 0x4ad960, 8)` | Direct function call |
| 1049 | `0x6049dd` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x6049dd` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x6049dd` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x6049dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x6049dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x6049dd` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x6049dd` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x6049dd` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x6049dd` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x6049dd` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x6049dd` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x6049dd` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x6049dd` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x6049dd` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x6049dd` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x6049dd` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x6049dd` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x6049dd` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x6049dd` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x6049dd` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x6049dd` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x6049dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x6049dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x6049dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1073 | `0x6049e6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1074 | `0x6049f1` | **CALL** | `` | `(ram, 0x4ad420, 8)` | Direct function call |
| 1075 | `0x6049f1` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x6049f1` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x6049f1` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x6049f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x6049f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x6049f1` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x6049f1` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x6049f1` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x6049f1` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x6049f1` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x6049f1` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x6049f1` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x6049f1` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x6049f1` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x6049f1` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x6049f1` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x6049f1` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x6049f1` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x6049f1` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x6049f1` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x6049f1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x6049f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x6049f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x6049f1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1099 | `0x6049f6` | **BRANCH** | `` | `(ram, 0x60515e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1100 | `0x6049fb` | **INT_ADD** | `(unique, 0x10000a6e, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 1101 | `0x6049fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1102 | `0x6049fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1103 | `0x604a0d` | **CALL** | `` | `(ram, 0x5f0360, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1104 | `0x604a0d` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x604a0d` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x604a0d` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x604a0d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x604a0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x604a0d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x604a0d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x604a0d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x604a0d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x604a0d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x604a0d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x604a0d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x604a0d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x604a0d` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x604a0d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x604a0d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x604a0d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x604a0d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x604a0d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x604a0d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x604a0d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x604a0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x604a0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x604a0d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1128 | `0x604a12` | **BRANCH** | `` | `(ram, 0x60515e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1129 | `0x604a17` | **INT_ADD** | `(unique, 0x1000099c, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 1130 | `0x604a17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1131 | `0x604a17` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000099c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1132 | `0x604a1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1133 | `0x604a1f` | **CBRANCH** | `` | `(ram, 0x604aca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1134 | `0x604a25` | **INT_ADD** | `(unique, 0x100009a0, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 1135 | `0x604a25` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1136 | `0x604a25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1137 | `0x604a28` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1138 | `0x604a2a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1139 | `0x604a2c` | **CBRANCH** | `` | `(ram, 0x604aca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1140 | `0x604a34` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f3640, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 1141 | `0x604a34` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x604a34` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x604a34` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x604a34` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x604a34` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x604a34` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x604a34` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x604a34` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x604a34` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x604a34` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x604a34` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x604a34` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x604a34` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x604a34` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x604a34` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x604a34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x604a34` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x604a34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x604a34` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x604a34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x604a34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x604a34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x604a34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x604a34` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1165 | `0x604a39` | **INT_ADD** | `(unique, 0x100009b0, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 1166 | `0x604a39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1167 | `0x604a39` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1168 | `0x604a56` | **CALL** | `` | `(ram, 0x4ad3f0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1169 | `0x604a56` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x604a56` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x604a56` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x604a56` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x604a56` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x604a56` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x604a56` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x604a56` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x604a56` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x604a56` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x604a56` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x604a56` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x604a56` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x604a56` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x604a56` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x604a56` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x604a56` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x604a56` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x604a56` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x604a56` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x604a56` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x604a56` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x604a56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x604a56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1193 | `0x604a5b` | **INT_ADD** | `(unique, 0x100009b4, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 1194 | `0x604a5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1195 | `0x604a5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1196 | `0x604a67` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1197 | `0x604a6a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 1198 | `0x604a80` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1199 | `0x604a8b` | **CALL** | `` | `(ram, 0x4ad830, 8), (unique, 0x17200, 4), (ram, 0xb7cb84,...` | Direct function call |
| 1200 | `0x604a8b` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x604a8b` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x604a8b` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x604a8b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x604a8b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x604a8b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x604a8b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x604a8b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x604a8b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x604a8b` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x604a8b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x604a8b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x604a8b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x604a8b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x604a8b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x604a8b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x604a8b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x604a8b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x604a8b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x604a8b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x604a8b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x604a8b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x604a8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x604a8b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1224 | `0x604a98` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1225 | `0x604a98` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x4, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 1226 | `0x604aa0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4b35a0, 8), (stack, 0x4, 4)` | Direct function call |
| 1227 | `0x604aa0` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x604aa0` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x604aa0` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x604aa0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x604aa0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x604aa0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x604aa0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x604aa0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x604aa0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x604aa0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x604aa0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x604aa0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x604aa0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x604aa0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x604aa0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x604aa0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x604aa0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x604aa0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x604aa0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x604aa0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x604aa0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x604aa0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x604aa0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x604aa0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1251 | `0x604aa5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1252 | `0x604aa7` | **CBRANCH** | `` | `(ram, 0x604abd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1253 | `0x604aab` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1254 | `0x604ab8` | **CALL** | `` | `(ram, 0x4b5ac0, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 1255 | `0x604ab8` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x604ab8` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x604ab8` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x604ab8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x604ab8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x604ab8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x604ab8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x604ab8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x604ab8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x604ab8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x604ab8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x604ab8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x604ab8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x604ab8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x604ab8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x604ab8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x604ab8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x604ab8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x604ab8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x604ab8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x604ab8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x604ab8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x604ab8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x604ab8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1279 | `0x604abd` | **MULTIEQUAL** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (ram, 0x8d23a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1280 | `0x604abd` | **MULTIEQUAL** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (ram, 0x8d23ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1281 | `0x604abd` | **MULTIEQUAL** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (ram, 0x8d23b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x604abd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1283 | `0x604abd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1284 | `0x604abd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1285 | `0x604abd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1286 | `0x604abd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1287 | `0x604abd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1288 | `0x604abd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1289 | `0x604abd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1290 | `0x604abd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1291 | `0x604abd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1292 | `0x604abd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1293 | `0x604abd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1294 | `0x604abd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1295 | `0x604abd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1296 | `0x604abd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1297 | `0x604abd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x604abd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x604abd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x604abd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x604abd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x604abd` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1303 | `0x604abd` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x3, 1)` | Concatenate two values into a larger one |
| 1304 | `0x604abd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1305 | `0x604ac5` | **BRANCH** | `` | `(ram, 0x6049d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 1306 | `0x604acc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 1307 | `0x604acc` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x604acc` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x604acc` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x604acc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x604acc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x604acc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x604acc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x604acc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x604acc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x604acc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x604acc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x604acc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x604acc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x604acc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x604acc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x604acc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x604acc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x604acc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x604acc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x604acc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x604acc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x604acc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x604acc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x604acc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1331 | `0x604ad1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1332 | `0x604ad3` | **CBRANCH** | `` | `(ram, 0x60515e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1333 | `0x604adf` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1334 | `0x604ae1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601d70, 8), (const, 0x0, 4)` | Direct function call |
| 1335 | `0x604ae1` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x604ae1` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x604ae1` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x604ae1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x604ae1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x604ae1` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x604ae1` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x604ae1` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x604ae1` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x604ae1` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x604ae1` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x604ae1` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x604ae1` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x604ae1` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x604ae1` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x604ae1` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x604ae1` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x604ae1` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x604ae1` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x604ae1` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x604ae1` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x604ae1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x604ae1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x604ae1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x604ae1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1360 | `0x604ae6` | **INT_ADD** | `(unique, 0x100009a4, 4)` | `(stack, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 1361 | `0x604ae6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1362 | `0x604ae6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1363 | `0x604aed` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| | | | | | |
| 1364 | `0x604af4` | **INT_ADD** | `(unique, 0x100009a8, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 1365 | `0x604af4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1366 | `0x604af4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1367 | `0x604afa` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| | | | | | |
| 1368 | `0x604b03` | **INT_ADD** | `(unique, 0x100009ac, 4)` | `(stack, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 1369 | `0x604b03` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1370 | `0x604b03` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1371 | `0x604b14` | **CALL** | `` | `(ram, 0x4ac840, 8), (unique, 0x17100, 2), (unique, 0x1720...` | Direct function call |
| 1372 | `0x604b14` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x604b14` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x604b14` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x604b14` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x604b14` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x604b14` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x604b14` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x604b14` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x604b14` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x604b14` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x604b14` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x604b14` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x604b14` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x604b14` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x604b14` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x604b14` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x604b14` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x604b14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x604b14` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x604b14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x604b14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x604b14` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x604b14` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x604b14` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1396 | `0x604b22` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1397 | `0x604b2a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1398 | `0x604b35` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7f00, 4), (const, 0x0, 4)` | Direct function call |
| 1399 | `0x604b35` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x604b35` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x604b35` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x604b35` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x604b35` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x604b35` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x604b35` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x604b35` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x604b35` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x604b35` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x604b35` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x604b35` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x604b35` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x604b35` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x604b35` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x604b35` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x604b35` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x604b35` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x604b35` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x604b35` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x604b35` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x604b35` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x604b35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x604b35` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1423 | `0x604b41` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1424 | `0x604b4c` | **CALL** | `` | `(ram, 0x4ac920, 8)` | Direct function call |
| 1425 | `0x604b4c` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x604b4c` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x604b4c` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x604b4c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x604b4c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x604b4c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x604b4c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x604b4c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x604b4c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x604b4c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x604b4c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x604b4c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x604b4c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x604b4c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x604b4c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x604b4c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x604b4c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x604b4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x604b4c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x604b4c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x604b4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x604b4c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x604b4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x604b4c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1449 | `0x604b51` | **BRANCH** | `` | `(ram, 0x60515e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1450 | `0x604b5c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601d70, 8)` | Direct function call |
| 1451 | `0x604b5c` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x604b5c` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x604b5c` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x604b5c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x604b5c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x604b5c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x604b5c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x604b5c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x604b5c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x604b5c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x604b5c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x604b5c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x604b5c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x604b5c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x604b5c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x604b5c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x604b5c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x604b5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x604b5c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x604b5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x604b5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x604b5c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x604b5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x604b5c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1475 | `0x604b67` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 1476 | `0x604b67` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x604b67` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x604b67` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x604b67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x604b67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x604b67` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x604b67` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x604b67` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x604b67` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x604b67` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x604b67` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x604b67` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x604b67` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x604b67` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x604b67` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x604b67` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x604b67` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x604b67` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x604b67` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x604b67` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x604b67` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x604b67` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x604b67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x604b67` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1500 | `0x604b6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1501 | `0x604b6e` | **CBRANCH** | `` | `(ram, 0x604bee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1502 | `0x604b78` | **INT_ADD** | `(unique, 0x10000942, 4)` | `(stack, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 1503 | `0x604b78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1504 | `0x604b78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000942, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1505 | `0x604b7f` | **INT_ADD** | `(unique, 0x10000946, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 1506 | `0x604b7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1507 | `0x604b7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000946, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1508 | `0x604b88` | **INT_ADD** | `(unique, 0x1000094a, 4)` | `(stack, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 1509 | `0x604b88` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1510 | `0x604b88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000094a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1511 | `0x604b8f` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| | | | | | |
| 1512 | `0x604b96` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| | | | | | |
| 1513 | `0x604ba4` | **CALL** | `` | `(ram, 0x5fee40, 8), (unique, 0x17100, 2), (unique, 0x1720...` | Direct function call |
| 1514 | `0x604ba4` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x604ba4` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x604ba4` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x604ba4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x604ba4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x604ba4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x604ba4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x604ba4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x604ba4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x604ba4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x604ba4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x604ba4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x604ba4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x604ba4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x604ba4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x604ba4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x604ba4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x604ba4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x604ba4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x604ba4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x604ba4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x604ba4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x604ba4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1537 | `0x604bb2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1538 | `0x604bb7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1539 | `0x604bc2` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 1540 | `0x604bc2` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x604bc2` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x604bc2` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x604bc2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x604bc2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x604bc2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x604bc2` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x604bc2` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x604bc2` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x604bc2` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x604bc2` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x604bc2` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x604bc2` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x604bc2` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x604bc2` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x604bc2` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x604bc2` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x604bc2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x604bc2` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x604bc2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x604bc2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x604bc2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x604bc2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1563 | `0x604bd8` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x1c, 4), (const, 0x0, 4), (c...` | Direct function call |
| 1564 | `0x604bd8` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x604bd8` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x604bd8` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x604bd8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x604bd8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x604bd8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x604bd8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x604bd8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x604bd8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x604bd8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x604bd8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x604bd8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x604bd8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x604bd8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x604bd8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x604bd8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x604bd8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x604bd8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x604bd8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x604bd8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x604bd8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x604bd8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x604bd8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1587 | `0x604bdd` | **PTRSUB** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4), (const, 0x86c9b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1588 | `0x604be9` | **BRANCH** | `` | `(ram, 0x604d2e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1589 | `0x604bf0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 1590 | `0x604bf0` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x604bf0` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x604bf0` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x604bf0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x604bf0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x604bf0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x604bf0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x604bf0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x604bf0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x604bf0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x604bf0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x604bf0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x604bf0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x604bf0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x604bf0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x604bf0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x604bf0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x604bf0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x604bf0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x604bf0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x604bf0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x604bf0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x604bf0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x604bf0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1614 | `0x604bf9` | **INT_ADD** | `(unique, 0x1000092e, 4)` | `(stack, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 1615 | `0x604bf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1616 | `0x604bf9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000092e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1617 | `0x604bff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1618 | `0x604c06` | **INT_ADD** | `(unique, 0x10000932, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 1619 | `0x604c06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1620 | `0x604c06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000932, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1621 | `0x604c0d` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| | | | | | |
| 1622 | `0x604c14` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| | | | | | |
| 1623 | `0x604c1d` | **CBRANCH** | `` | `(ram, 0x604cf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1624 | `0x604c25` | **INT_ADD** | `(unique, 0x1000093a, 4)` | `(stack, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 1625 | `0x604c25` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1626 | `0x604c25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000093a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1627 | `0x604c34` | **CALL** | `` | `(ram, 0x5fed40, 8), (unique, 0x17100, 2), (unique, 0x1720...` | Direct function call |
| 1628 | `0x604c34` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x604c34` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x604c34` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x604c34` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x604c34` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x604c34` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x604c34` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x604c34` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x604c34` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x604c34` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x604c34` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x604c34` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x604c34` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x604c34` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x604c34` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x604c34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x604c34` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x604c34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)