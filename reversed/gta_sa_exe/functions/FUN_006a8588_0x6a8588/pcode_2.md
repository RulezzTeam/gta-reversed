_Part 2 of 2_ | [Previous part](pcode.md)

---

| 760 | `0x6a89e8` | **FLOAT_ADD** | `(unique, 0x10000305, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 761 | `0x6a89e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000689, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x6a89f3` | **INT_ADD** | `(unique, 0x1000068d, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 763 | `0x6a89f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 764 | `0x6a89f3` | **FLOAT_ADD** | `(unique, 0x10000311, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 765 | `0x6a89f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 766 | `0x6a89fa` | **INT_ADD** | `(unique, 0x10000691, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 767 | `0x6a89fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 768 | `0x6a89fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000691, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x6a8a05` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 770 | `0x6a8a08` | **CBRANCH** | `` | `(ram, 0x6a8a3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 771 | `0x6a8a0a` | **INT_ADD** | `(unique, 0x10000695, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 772 | `0x6a8a0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 773 | `0x6a8a0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000695, 4)` | Type cast without changing bit representation |
| | | | | | |
| 774 | `0x6a8a0e` | **INT_ADD** | `(unique, 0x10000699, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 775 | `0x6a8a0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 776 | `0x6a8a0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000699, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x6a8a14` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 778 | `0x6a8a18` | **FLOAT_MULT** | `(unique, 0x10000359, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 779 | `0x6a8a1c` | **FLOAT_MULT** | `(unique, 0x10000339, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 780 | `0x6a8a1e` | **FLOAT_ADD** | `(unique, 0x1000033d, 4)` | `(unique, 0x10000339, 4), (unique, 0x10000359, 4)` | Floating-point addition |
| | | | | | |
| 781 | `0x6a8a20` | **FLOAT_SQRT** | `(unique, 0x10000345, 4)` | `(unique, 0x1000033d, 4)` | Floating-point square root |
| | | | | | |
| 782 | `0x6a8a2a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 783 | `0x6a8a2a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x6a8a2a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x6a8a2a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x6a8a2a` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x6a8a2a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x6a8a2a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100002f9, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x6a8a2a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000305, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x6a8a2a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000311, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x6a8a2a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x6a8a2a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x6a8a2a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x6a8a2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x6a8a2a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 796 | `0x6a8a36` | **CALL** | `` | `(ram, 0x46ae00, 8), (register, 0x0, 4)` | Direct function call |
| 797 | `0x6a8a36` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x6a8a36` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x6a8a36` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x6a8a36` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x6a8a36` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x6a8a36` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x6a8a36` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x6a8a36` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x6a8a36` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x6a8a36` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x6a8a36` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x6a8a36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x6a8a36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 810 | `0x6a8a3b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x6a8a3b` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x6a8a3b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x6a8a3b` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x6a8a3b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x6a8a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100002f9, 4), (stack, 0xffffffffffffff84, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x6a8a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000305, 4), (stack, 0xffffffffffffff88, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x6a8a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000311, 4), (stack, 0xffffffffffffff8c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x6a8a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x6a8a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x6a8a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x6a8a3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x6a8a3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 823 | `0x6a8a56` | **CALL** | `` | `(ram, 0x5429f0, 8), (stack, 0xffffffffffffff84, 4), (stac...` | Direct function call |
| 824 | `0x6a8a56` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x6a8a56` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x6a8a56` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x6a8a56` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x6a8a56` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x6a8a56` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x6a8a56` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x6a8a56` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x6a8a56` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x6a8a56` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x6a8a56` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x6a8a56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x6a8a56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 837 | `0x6a8a5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 838 | `0x6a8a5e` | **CBRANCH** | `` | `(ram, 0x6a8a7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 839 | `0x6a8a60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x40a0000...` | Store value to memory address |
| 840 | `0x6a8a60` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x6a8a60` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x6a8a60` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x6a8a60` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x6a8a60` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x6a8a60` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 846 | `0x6a8a6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f00000...` | Store value to memory address |
| 847 | `0x6a8a6a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x6a8a6a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x6a8a6a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x6a8a6a` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x6a8a6a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 852 | `0x6a8a70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f7d70a...` | Store value to memory address |
| 853 | `0x6a8a70` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x6a8a70` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x6a8a70` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x6a8a70` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x6a8a70` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x6a8a70` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 859 | `0x6a8a7a` | **INT_ADD** | `(unique, 0x1000069d, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 860 | `0x6a8a7a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 861 | `0x6a8a7a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x6a8a7a` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x6a8a7a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x6a8a7a` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x6a8a7a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x6a8a7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 867 | `0x6a8a7d` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 868 | `0x6a8a80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| | | | | | |
| 869 | `0x6a8a83` | **CBRANCH** | `` | `(ram, 0x6a8b6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 870 | `0x6a8a8b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x536bc0, 8)` | Direct function call |
| 871 | `0x6a8a8b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x6a8a8b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x6a8a8b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x6a8a8b` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x6a8a8b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x6a8a8b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x6a8a8b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x6a8a8b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x6a8a8b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x6a8a8b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x6a8a8b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x6a8a8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x6a8a8b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x6a8a8b` | **COPY** | `(unique, 0x1000058f, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 885 | `0x6a8a90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 886 | `0x6a8a92` | **CBRANCH** | `` | `(ram, 0x6a8b6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 887 | `0x6a8a98` | **INT_ADD** | `(unique, 0x100006a1, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 888 | `0x6a8a98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 889 | `0x6a8a98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 890 | `0x6a8a9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 891 | `0x6a8a9d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 892 | `0x6a8aa0` | **CBRANCH** | `` | `(ram, 0x6a8aa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 893 | `0x6a8aa2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 894 | `0x6a8aa5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 895 | `0x6a8aab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 896 | `0x6a8aad` | **INT_ADD** | `(unique, 0x100006a5, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 897 | `0x6a8aad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 898 | `0x6a8ab0` | **CBRANCH** | `` | `(ram, 0x6a8ab7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 899 | `0x6a8ab2` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 900 | `0x6a8ab7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 901 | `0x6a8ab9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 902 | `0x6a8abe` | **CALL** | `(unique, 0x100006a9, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 903 | `0x6a8abe` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x6a8abe` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x6a8abe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x6a8abe` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x6a8abe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x6a8abe` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x6a8abe` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x6a8abe` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x6a8abe` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x6a8abe` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x6a8abe` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x6a8abe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x6a8abe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x6a8abe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 917 | `0x6a8ac7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 918 | `0x6a8ac7` | **FLOAT_MULT** | `(unique, 0x100003ae, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 919 | `0x6a8ac7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 920 | `0x6a8ad1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 921 | `0x6a8ad1` | **FLOAT_MULT** | `(unique, 0x100003da, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 922 | `0x6a8ad1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 923 | `0x6a8ad4` | **FLOAT_ADD** | `(unique, 0x100003b6, 4)` | `(unique, 0x100003da, 4), (unique, 0x100003ae, 4)` | Floating-point addition |
| | | | | | |
| 924 | `0x6a8ada` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 925 | `0x6a8ada` | **FLOAT_MULT** | `(unique, 0x100003ce, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 926 | `0x6a8adc` | **FLOAT_ADD** | `(unique, 0x100003c2, 4)` | `(unique, 0x100003ce, 4), (unique, 0x100003b6, 4)` | Floating-point addition |
| | | | | | |
| 927 | `0x6a8ae6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xbf000000, 4), (unique, 0x100003c2, 4)` | Floating-point less-than |
| | | | | | |
| 928 | `0x6a8ae9` | **CBRANCH** | `` | `(ram, 0x6a8b6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 929 | `0x6a8aeb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 930 | `0x6a8aed` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 931 | `0x6a8af0` | **CBRANCH** | `` | `(ram, 0x6a8af5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 932 | `0x6a8af2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 933 | `0x6a8af5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000058f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 934 | `0x6a8af5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 935 | `0x6a8af7` | **INT_ADD** | `(unique, 0x100006ad, 4)` | `(unique, 0x1000058f, 4), (const, 0x30, 4)` | Integer addition |
| 936 | `0x6a8af7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 937 | `0x6a8afa` | **CBRANCH** | `` | `(ram, 0x6a8b01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 938 | `0x6a8afc` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 939 | `0x6a8b01` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 940 | `0x6a8b03` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 941 | `0x6a8b08` | **CALL** | `(unique, 0x100006b1, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 942 | `0x6a8b08` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x6a8b08` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x6a8b08` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x6a8b08` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x6a8b08` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x6a8b08` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x6a8b08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x6a8b08` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x6a8b08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x6a8b08` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x6a8b08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x6a8b08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x6a8b08` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x6a8b08` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 956 | `0x6a8b0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 957 | `0x6a8b13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 958 | `0x6a8b13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 959 | `0x6a8b1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 960 | `0x6a8b1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 961 | `0x6a8b28` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 962 | `0x6a8b28` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x6a8b28` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x6a8b28` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x6a8b28` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x6a8b28` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x6a8b28` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x6a8b28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x17200, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x6a8b28` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x17200, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x6a8b28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x6a8b28` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x6a8b28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x6a8b28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x6a8b28` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 975 | `0x6a8b37` | **FLOAT_ADD** | `(unique, 0x10000406, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| | | | | | |
| 976 | `0x6a8b3d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 977 | `0x6a8b47` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 978 | `0x6a8b4c` | **CALL** | `(unique, 0x100006b5, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (const, 0x40a000...` | Direct function call |
| 979 | `0x6a8b4c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x6a8b4c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x6a8b4c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x6a8b4c` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x6a8b4c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x6a8b4c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x6a8b4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x6a8b4c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000406, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x6a8b4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x6a8b4c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x6a8b4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x6a8b4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x6a8b4c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x6a8b4c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 993 | `0x6a8b51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 994 | `0x6a8b57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 995 | `0x6a8b57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 996 | `0x6a8b5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 997 | `0x6a8b5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 998 | `0x6a8b65` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 999 | `0x6a8b65` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x6a8b65` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x6a8b65` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x6a8b65` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x6a8b65` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x6a8b65` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x6a8b65` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x6a8b65` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x6a8b65` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x6a8b65` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x6a8b65` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x6a8b65` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x6a8b65` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1012 | `0x6a8b6a` | **INT_ADD** | `(unique, 0x100006bd, 4)` | `(unique, 0x100006b9, 4), (const, 0x22, 4)` | Integer addition |
| 1013 | `0x6a8b6a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1014 | `0x6a8b6a` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1015 | `0x6a8b6a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1016 | `0x6a8b6a` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x6a8b6a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1018 | `0x6a8b6a` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2...` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x6a8b6a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x6a8b6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x6a8b6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x6a8b6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x6a8b6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x6a8b6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x6a8b6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x6a8b6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x6a8b6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x6a8b6a` | **CAST** | `(unique, 0x100006b9, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 1029 | `0x6a8b6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1030 | `0x6a8b6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1031 | `0x6a8b6e` | **PTRSUB** | `(unique, 0x1000049c, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 1032 | `0x6a8b6e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000049c, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1033 | `0x6a8b75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1034 | `0x6a8b75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1035 | `0x6a8b78` | **INT_ADD** | `(unique, 0x100006c1, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1036 | `0x6a8b78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1037 | `0x6a8b78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1038 | `0x6a8b7b` | **INT_ADD** | `(unique, 0x100006c5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1039 | `0x6a8b7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1040 | `0x6a8b7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1041 | `0x6a8b8f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8), (unique, 0x100004a0, 4), (const, 0x0,...` | Direct function call |
| 1042 | `0x6a8b8f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x6a8b8f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x6a8b8f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x6a8b8f` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x6a8b8f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x6a8b8f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x6a8b8f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x6a8b8f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x6a8b8f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x6a8b8f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x6a8b8f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x6a8b8f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x6a8b8f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x6a8b8f` | **PTRSUB** | `(unique, 0x100004a0, 4)` | `(const, 0x0, 4), (const, 0xb9acd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1056 | `0x6a8b9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4185c0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1057 | `0x6a8b9c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x6a8b9c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x6a8b9c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x6a8b9c` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x6a8b9c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x6a8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x6a8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x6a8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x6a8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x6a8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x6a8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x6a8b9c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x6a8b9c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1070 | `0x6a8ba6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1071 | `0x6a8ba6` | **CBRANCH** | `` | `(ram, 0x6a8bae, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1072 | `0x6a8ba8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 1073 | `0x6a8ba8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x6a8ba8` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x6a8ba8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x6a8ba8` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x6a8ba8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x6a8ba8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x4a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1079 | `0x6a8bae` | **INT_ADD** | `(unique, 0x100006c9, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 1080 | `0x6a8bae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1081 | `0x6a8bae` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x6a8bae` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x6a8bae` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x6a8bae` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x6a8bae` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x6a8bae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1087 | `0x6a8bb6` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 1088 | `0x6a8bb6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1089 | `0x6a8bb8` | **CBRANCH** | `` | `(ram, 0x6a8bbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1090 | `0x6a8bba` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1091 | `0x6a8bba` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20000000, 4)` | Bitwise OR |
| 1092 | `0x6a8bba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1093 | `0x6a8bba` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x6a8bba` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x6a8bba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x6a8bba` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x6a8bba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x6a8bba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1099 | `0x6a8bbd` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1100 | `0x6a8bbd` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1101 | `0x6a8bbd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1102 | `0x6a8bbd` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 1103 | `0x6a8bbd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1104 | `0x6a8bbe` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x14, 4)` | Direct function call |
| 1105 | `0x6a8bbe` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x6a8bbe` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x6a8bbe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x6a8bbe` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x6a8bbe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x6a8bbe` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x6a8bbe` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x6a8bbe` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x6a8bbe` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x6a8bbe` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x6a8bbe` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x6a8bbe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x6a8bbe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1118 | `0x6a8bc8` | **COPY** | `(register, 0x0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 1119 | `0x6a8bc8` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1120 | `0x6a8bc8` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 1121 | `0x6a8bc8` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1122 | `0x6a8bc8` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 1123 | `0x6a8bc8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1124 | `0x6a8bc8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1125 | `0x6a8bc8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1126 | `0x6a8bd2` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1127 | `0x6a8be0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1128 | `0x6a8be0` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1129 | `0x6a8be0` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 1130 | `0x6a8be0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1131 | `0x6a8be0` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 1132 | `0x6a8be0` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1133 | `0x6a8be0` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1134 | `0x6a8be0` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 1135 | `0x6a8be0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1136 | `0x6a8be0` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 1137 | `0x6a8be0` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1138 | `0x6a8be0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1139 | `0x6a8be0` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1140 | `0x6a8be0` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 1141 | `0x6a8be0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1142 | `0x6a8be0` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 1143 | `0x6a8be0` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 1144 | `0x6a8be0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1145 | `0x6a8be0` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1146 | `0x6a8be0` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 1147 | `0x6a8be0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1148 | `0x6a8be0` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 1149 | `0x6a8be0` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 1150 | `0x6a8be0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_OR** | Bitwise OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |