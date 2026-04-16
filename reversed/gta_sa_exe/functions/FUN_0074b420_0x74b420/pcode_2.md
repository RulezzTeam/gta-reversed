_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 779 | `0x74b85b` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x74b85b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x74b85b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x74b85b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x74b85b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x74b85b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x74b85b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x74b85b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x74b85b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 788 | `0x74b863` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 789 | `0x74b86c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 790 | `0x74b86c` | **COPY** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4)` | Direct copy/assignment of a value |
| 791 | `0x74b86c` | **COPY** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4)` | Direct copy/assignment of a value |
| 792 | `0x74b86c` | **COPY** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4)` | Direct copy/assignment of a value |
| 793 | `0x74b86c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 794 | `0x74b871` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 795 | `0x74b875` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffd8, 4)` | Signed integer less-than (<) |
| 796 | `0x74b875` | **CBRANCH** | `` | `(ram, 0x74b890, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 797 | `0x74b877` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x74b877` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x74b877` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x74b877` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x74b877` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x74b877` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x74b877` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x74b877` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x74b877` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x74b877` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x74b877` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x74b877` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 809 | `0x74b87b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 810 | `0x74b87b` | **INT_ADD** | `(unique, 0x10000799, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 811 | `0x74b87b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 812 | `0x74b87b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000799, 4)` | Type cast without changing bit representation |
| | | | | | |
| 813 | `0x74b87f` | **CALL** | `` | `(ram, 0x74ccc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 814 | `0x74b87f` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x74b87f` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x74b87f` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x74b87f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x74b87f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x74b87f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x74b87f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x74b87f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x74b87f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x74b87f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x74b87f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 825 | `0x74b88b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 826 | `0x74b88e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffd8, 4)` | Signed integer less-than (<) |
| 827 | `0x74b88e` | **CBRANCH** | `` | `(ram, 0x74b877, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 828 | `0x74b890` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x74b890` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x74b890` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x74b890` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x74b890` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x74b890` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x74b890` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x74b890` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x74b890` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x74b890` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x74b890` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 839 | `0x74b894` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 840 | `0x74b896` | **CBRANCH** | `` | `(ram, 0x74b7de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 841 | `0x74b8a3` | **INT_ADD** | `(unique, 0x1000079d, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 842 | `0x74b8a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 843 | `0x74b8a3` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | Indirect (virtual/computed) function call |
| 844 | `0x74b8a3` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x74b8a3` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x74b8a3` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x74b8a3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x74b8a3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x74b8a3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x74b8a3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x74b8a3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x74b8a3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x74b8a3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x74b8a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x74b8a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000079d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 856 | `0x74b8ac` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 857 | `0x74b8b4` | **BRANCH** | `` | `(ram, 0x74b7de, 1)` | Unconditional jump to target address |
| | | | | | |
| 858 | `0x74b8b9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 859 | `0x74b8be` | **CALL** | `` | `(ram, 0x74ae50, 8), (unique, 0x7600, 4)` | Direct function call |
| 860 | `0x74b8be` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x74b8be` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x74b8be` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x74b8be` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x74b8be` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x74b8be` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x74b8be` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x74b8be` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x74b8be` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x74b8be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x74b8be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 871 | `0x74b8c6` | **BRANCH** | `` | `(ram, 0x74b7de, 1)` | Unconditional jump to target address |
| | | | | | |
| 872 | `0x74b8cb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 873 | `0x74b8d0` | **CALL** | `` | `(ram, 0x74ae50, 8), (unique, 0x7600, 4)` | Direct function call |
| 874 | `0x74b8d0` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x74b8d0` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x74b8d0` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x74b8d0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x74b8d0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x74b8d0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x74b8d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x74b8d0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x74b8d0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x74b8d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x74b8d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 885 | `0x74b8d8` | **BRANCH** | `` | `(ram, 0x74b7de, 1)` | Unconditional jump to target address |
| | | | | | |
| 886 | `0x74b8e2` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 887 | `0x74b8e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000004, 4)` | Direct function call |
| 888 | `0x74b8e6` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x74b8e6` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x74b8e6` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x74b8e6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x74b8e6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x74b8e6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x74b8e6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x74b8e6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x74b8e6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x74b8e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 898 | `0x74b8eb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 899 | `0x74b8f4` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 900 | `0x74b8f4` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x74b8f4` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x74b8f4` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x74b8f4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x74b8f4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x74b8f4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x74b8f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x74b8f4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x74b8f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x74b8f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x74b8f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 911 | `0x74b8fc` | **BRANCH** | `` | `(ram, 0x74b7de, 1)` | Unconditional jump to target address |
| | | | | | |
| 912 | `0x74b905` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 913 | `0x74b909` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Signed integer less-than (<) |
| 914 | `0x74b909` | **CBRANCH** | `` | `(ram, 0x74b968, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 915 | `0x74b90b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x74b90b` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x74b90b` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x74b90b` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x74b90b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x74b90b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x74b90b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x74b90b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x74b90b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x74b90b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x74b90b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x74b90b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x74b90b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 928 | `0x74b915` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (unique, 0x1000075d, 4), (const, 0x14...` | Direct function call |
| 929 | `0x74b915` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x74b915` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x74b915` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x74b915` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x74b915` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x74b915` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x74b915` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x74b915` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x74b915` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x74b915` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x74b915` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 940 | `0x74b91d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 941 | `0x74b91f` | **CBRANCH** | `` | `(ram, 0x74ba15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 942 | `0x74b925` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 943 | `0x74b929` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 944 | `0x74b930` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74b060, 8), (unique, 0x1000075d, 4), (unique, 0x7...` | Direct function call |
| 945 | `0x74b930` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x74b930` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x74b930` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x74b930` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x74b930` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x74b930` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x74b930` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x74b930` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x74b930` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x74b930` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x74b930` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 956 | `0x74b93a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 957 | `0x74b941` | **CBRANCH** | `` | `(ram, 0x74ba15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 958 | `0x74b947` | **INT_ADD** | `(unique, 0x100007ad, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 959 | `0x74b947` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 960 | `0x74b947` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 961 | `0x74b94a` | **INT_ADD** | `(unique, 0x100007b1, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 962 | `0x74b94a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 963 | `0x74b94d` | **INT_ADD** | `(unique, 0x100007b5, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| 964 | `0x74b94d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 965 | `0x74b950` | **INT_ADD** | `(unique, 0x100007b9, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 966 | `0x74b950` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 967 | `0x74b950` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x74b950` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x74b950` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x74b950` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x74b950` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 972 | `0x74b953` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 973 | `0x74b954` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 974 | `0x74b954` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x74b954` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x74b954` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x74b954` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 978 | `0x74b956` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 979 | `0x74b958` | **INT_ADD** | `(unique, 0x100007bd, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 980 | `0x74b958` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 981 | `0x74b958` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x74b958` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x74b958` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x74b958` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x74b958` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 986 | `0x74b95b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 987 | `0x74b95b` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x74b95b` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x74b95b` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x74b95b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x74b95b` | **CAST** | `(unique, 0x100007c1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 992 | `0x74b95d` | **INT_ADD** | `(unique, 0x100007c5, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer addition |
| 993 | `0x74b95d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 994 | `0x74b95d` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x74b95d` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x74b95d` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x74b95d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x74b95d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 999 | `0x74b966` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (stack, 0xfffffffffffffff4, 4)` | Signed integer less-than (<) |
| 1000 | `0x74b966` | **CBRANCH** | `` | `(ram, 0x74b90b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1001 | `0x74b968` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x74b968` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x74b968` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x74b968` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x74b968` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x74b968` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x74b968` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x74b968` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x74b968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x74b968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1011 | `0x74b96c` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1012 | `0x74b970` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | Signed integer less-than (<) |
| 1013 | `0x74b970` | **CBRANCH** | `` | `(ram, 0x74ba6d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1014 | `0x74b976` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x74b976` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1016 | `0x74b976` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x74b976` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1018 | `0x74b976` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x74b976` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x74b976` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x74b976` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x74b976` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x74b976` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x74b976` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1025 | `0x74b97d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (unique, 0x1000075d, 4), (const, 0x1,...` | Direct function call |
| 1026 | `0x74b97d` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x74b97d` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x74b97d` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x74b97d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x74b97d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x74b97d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x74b97d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x74b97d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x74b97d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x74b97d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1036 | `0x74b985` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1037 | `0x74b987` | **CBRANCH** | `` | `(ram, 0x74ba41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1038 | `0x74b98d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1039 | `0x74b995` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed540, 8), (unique, 0x1000075d, 4), (unique, 0x7...` | Direct function call |
| 1040 | `0x74b995` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x74b995` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x74b995` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x74b995` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x74b995` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x74b995` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x74b995` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x74b995` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x74b995` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x74b995` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1050 | `0x74b99d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1051 | `0x74b99f` | **CBRANCH** | `` | `(ram, 0x74ba41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1052 | `0x74b9ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (unique, 0x1000075d, 4), (const, 0x12...` | Direct function call |
| 1053 | `0x74b9ac` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x74b9ac` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x74b9ac` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x74b9ac` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x74b9ac` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x74b9ac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x74b9ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x74b9ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x74b9ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x74b9ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1063 | `0x74b9b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1064 | `0x74b9b6` | **CBRANCH** | `` | `(ram, 0x74ba41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1065 | `0x74b9bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x751f00, 8), (unique, 0x1000075d, 4)` | Direct function call |
| 1066 | `0x74b9bd` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x74b9bd` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x74b9bd` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x74b9bd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x74b9bd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x74b9bd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x74b9bd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x74b9bd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x74b9bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x74b9bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1076 | `0x74b9c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1077 | `0x74b9d0` | **CBRANCH** | `` | `(ram, 0x74ba41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1078 | `0x74b9da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1079 | `0x74b9da` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1080 | `0x74b9df` | **CALL** | `` | `(ram, 0x804ef0, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 1081 | `0x74b9df` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x74b9df` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x74b9df` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x74b9df` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x74b9df` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x74b9df` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x74b9df` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x74b9df` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x74b9df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x74b9df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1091 | `0x74b9ea` | **INT_ADD** | `(unique, 0x100007cd, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 1092 | `0x74b9ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1093 | `0x74b9f0` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1094 | `0x74b9f1` | **INT_ADD** | `(unique, 0x100007d1, 4)` | `(register, 0x0, 4), (ram, 0xc924dc, 4)` | Integer addition |
| 1095 | `0x74b9f1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1096 | `0x74b9f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1097 | `0x74b9f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1098 | `0x74b9f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 1099 | `0x74b9f9` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x74b9f9` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x74b9f9` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x74b9f9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x74b9f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1104 | `0x74b9f9` | **CAST** | `(unique, 0x100007d5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1105 | `0x74b9fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1106 | `0x74b9fc` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x74b9fc` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x74b9fc` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x74b9fc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1110 | `0x74b9fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1111 | `0x74ba00` | **INT_ADD** | `(unique, 0x100007d9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1112 | `0x74ba00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 1113 | `0x74ba00` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x74ba00` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x74ba00` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x74ba00` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x74ba00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1118 | `0x74ba03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 1119 | `0x74ba03` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x74ba03` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x74ba03` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x74ba03` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x74ba03` | **CAST** | `(unique, 0x100007dd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1124 | `0x74ba05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 1125 | `0x74ba05` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x74ba05` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x74ba05` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x74ba05` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1129 | `0x74ba0d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (stack, 0xfffffffffffffff8, 4)` | Signed integer less-than (<) |
| 1130 | `0x74ba0d` | **CBRANCH** | `` | `(ram, 0x74b976, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1131 | `0x74ba15` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x74ba15` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1133 | `0x74ba15` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1134 | `0x74ba15` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1135 | `0x74ba15` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x74ba15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x74ba15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1138 | `0x74ba19` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1139 | `0x74ba1d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffd8, 4)` | Signed integer less-than (<) |
| 1140 | `0x74ba1d` | **CBRANCH** | `` | `(ram, 0x74bbd5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1141 | `0x74ba23` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1142 | `0x74ba23` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1143 | `0x74ba23` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x74ba23` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x74ba23` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x74ba23` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x74ba23` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x74ba23` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1149 | `0x74ba27` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 1150 | `0x74ba27` | **INT_ADD** | `(unique, 0x100007a9, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1151 | `0x74ba27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1152 | `0x74ba27` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1153 | `0x74ba2b` | **CALL** | `` | `(ram, 0x74ccc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1154 | `0x74ba2b` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x74ba2b` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x74ba2b` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x74ba2b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x74ba2b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x74ba2b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x74ba2b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1161 | `0x74ba37` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1162 | `0x74ba3a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffd8, 4)` | Signed integer less-than (<) |
| 1163 | `0x74ba3a` | **CBRANCH** | `` | `(ram, 0x74ba23, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1164 | `0x74ba41` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4), (ram, 0xc924ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x74ba41` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4), (ram, 0xc924d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x74ba41` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4), (ram, 0xc924dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x74ba41` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x74ba41` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x74ba41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x74ba41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1171 | `0x74ba45` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1172 | `0x74ba49` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffd8, 4)` | Signed integer less-than (<) |
| 1173 | `0x74ba49` | **CBRANCH** | `` | `(ram, 0x74bbd5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1174 | `0x74ba4f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x74ba4f` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x74ba4f` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x74ba4f` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x74ba4f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x74ba4f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x74ba4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x74ba4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1182 | `0x74ba53` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 1183 | `0x74ba53` | **INT_ADD** | `(unique, 0x100007c9, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1184 | `0x74ba53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1185 | `0x74ba53` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1186 | `0x74ba57` | **CALL** | `` | `(ram, 0x74ccc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1187 | `0x74ba57` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x74ba57` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x74ba57` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x74ba57` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x74ba57` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x74ba57` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x74ba57` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1194 | `0x74ba63` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1195 | `0x74ba66` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffd8, 4)` | Signed integer less-than (<) |
| 1196 | `0x74ba66` | **CBRANCH** | `` | `(ram, 0x74ba4f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1197 | `0x74ba6d` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1198 | `0x74ba6d` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x74ba6d` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1200 | `0x74ba6d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1201 | `0x74ba6d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1202 | `0x74ba6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1203 | `0x74ba6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1204 | `0x74ba6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1205 | `0x74ba6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1206 | `0x74ba71` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1207 | `0x74ba75` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffffc, 4)` | Signed integer less-than (<) |
| 1208 | `0x74ba75` | **CBRANCH** | `` | `(ram, 0x74bb1c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1209 | `0x74ba7b` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0x74ba7b` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x74ba7b` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1212 | `0x74ba7b` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0x74ba7b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1214 | `0x74ba7b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x74ba7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x74ba7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1217 | `0x74ba7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1218 | `0x74ba7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1219 | `0x74ba82` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (unique, 0x1000075d, 4), (const, 0x1,...` | Direct function call |
| 1220 | `0x74ba82` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x74ba82` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x74ba82` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x74ba82` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x74ba82` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x74ba82` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x74ba82` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x74ba82` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x74ba82` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1229 | `0x74ba8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1230 | `0x74ba8c` | **CBRANCH** | `` | `(ram, 0x74bbb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1231 | `0x74ba92` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1232 | `0x74ba9a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed540, 8), (unique, 0x1000075d, 4), (unique, 0x7...` | Direct function call |
| 1233 | `0x74ba9a` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x74ba9a` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x74ba9a` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x74ba9a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x74ba9a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x74ba9a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x74ba9a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x74ba9a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x74ba9a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1242 | `0x74baa2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1243 | `0x74baa4` | **CBRANCH** | `` | `(ram, 0x74bbb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1244 | `0x74bab1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (unique, 0x1000075d, 4), (const, 0x5,...` | Direct function call |
| 1245 | `0x74bab1` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x74bab1` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x74bab1` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x74bab1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x74bab1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x74bab1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x74bab1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x74bab1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x74bab1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1254 | `0x74bab9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1255 | `0x74babb` | **CBRANCH** | `` | `(ram, 0x74bbb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1256 | `0x74bac2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x808de0, 8), (unique, 0x1000075d, 4)` | Direct function call |
| 1257 | `0x74bac2` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x74bac2` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x74bac2` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x74bac2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x74bac2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x74bac2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x74bac2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x74bac2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x74bac2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1266 | `0x74bace` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1267 | `0x74bad5` | **CBRANCH** | `` | `(ram, 0x74bbb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1268 | `0x74bae3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1269 | `0x74bae3` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1270 | `0x74bae8` | **CALL** | `` | `(ram, 0x804ef0, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 1271 | `0x74bae8` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x74bae8` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x74bae8` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x74bae8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x74bae8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x74bae8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x74bae8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x74bae8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x74bae8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1280 | `0x74baf3` | **INT_ADD** | `(unique, 0x100007f5, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 1281 | `0x74baf3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1282 | `0x74baf9` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1283 | `0x74bafa` | **INT_ADD** | `(unique, 0x100007f9, 4)` | `(register, 0x0, 4), (ram, 0xc924d8, 4)` | Integer addition |
| 1284 | `0x74bafa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1285 | `0x74bafd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1286 | `0x74baff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1287 | `0x74bb02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 1288 | `0x74bb02` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x74bb02` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x74bb02` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x74bb02` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x74bb02` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1293 | `0x74bb02` | **CAST** | `(unique, 0x100007fd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1294 | `0x74bb05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1295 | `0x74bb05` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x74bb05` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x74bb05` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x74bb05` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1299 | `0x74bb07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1300 | `0x74bb09` | **INT_ADD** | `(unique, 0x10000801, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1301 | `0x74bb09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 1302 | `0x74bb09` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x74bb09` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x74bb09` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x74bb09` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x74bb09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000801, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1307 | `0x74bb0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100008...` | Store value to memory address |
| 1308 | `0x74bb0c` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x74bb0c` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x74bb0c` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x74bb0c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x74bb0c` | **CAST** | `(unique, 0x10000805, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1313 | `0x74bb0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 1314 | `0x74bb0e` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x74bb0e` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x74bb0e` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x74bb0e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1318 | `0x74bb16` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (stack, 0xfffffffffffffffc, 4)` | Signed integer less-than (<) |
| 1319 | `0x74bb16` | **CBRANCH** | `` | `(ram, 0x74ba7b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1320 | `0x74bb1c` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x74bb1c` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x74bb1c` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x74bb1c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x74bb1c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x74bb1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x74bb1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1327 | `0x74bb20` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1328 | `0x74bb24` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffd8, 4)` | Signed integer less-than (<) |
| 1329 | `0x74bb24` | **CBRANCH** | `` | `(ram, 0x74bb3f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1330 | `0x74bb26` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x74bb26` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x74bb26` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x74bb26` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x74bb26` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x74bb26` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x74bb26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x74bb26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1338 | `0x74bb2a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 1339 | `0x74bb2a` | **INT_ADD** | `(unique, 0x10000809, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1340 | `0x74bb2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1341 | `0x74bb2a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000809, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1342 | `0x74bb2e` | **CALL** | `` | `(ram, 0x74ccc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1343 | `0x74bb2e` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x74bb2e` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x74bb2e` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x74bb2e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x74bb2e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x74bb2e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x74bb2e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1350 | `0x74bb3a` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1351 | `0x74bb3d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (stack, 0xffffffffffffffd8, 4)` | Signed integer less-than (<) |
| 1352 | `0x74bb3d` | **CBRANCH** | `` | `(ram, 0x74bb26, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1353 | `0x74bb3f` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x74bb3f` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x74bb3f` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x74bb3f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x74bb3f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x74bb3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x74bb3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1360 | `0x74bb43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1361 | `0x74bb45` | **CBRANCH** | `` | `(ram, 0x74bb5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1362 | `0x74bb4d` | **INT_ADD** | `(unique, 0x1000080d, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 1363 | `0x74bb4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1364 | `0x74bb4d` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | Indirect (virtual/computed) function call |
| 1365 | `0x74bb4d` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x74bb4d` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x74bb4d` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x74bb4d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x74bb4d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x74bb4d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x74bb4d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x74bb4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000080d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1373 | `0x74bb56` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1374 | `0x74bb5e` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x74bb5e` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x74bb5e` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x74bb5e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1378 | `0x74bb5e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1379 | `0x74bb5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1380 | `0x74bb5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1381 | `0x74bb5e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1382 | `0x74bb63` | **CALL** | `` | `(ram, 0x807720, 8), (unique, 0x7600, 4)` | Direct function call |
| 1383 | `0x74bb63` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x74bb63` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x74bb63` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x74bb63` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x74bb63` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x74bb63` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x74bb63` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1390 | `0x74bb6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x808980, 8), (unique, 0x10000693, 4), (unique, 0x1...` | Direct function call |
| 1391 | `0x74bb6f` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x74bb6f` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x74bb6f` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x74bb6f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x74bb6f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x74bb6f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x74bb6f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x74bb6f` | **PTRSUB** | `(unique, 0x10000693, 4)` | `(const, 0x0, 4), (const, 0x8d6264, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1399 | `0x74bb77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1400 | `0x74bb79` | **CBRANCH** | `` | `(ram, 0x74bc88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1401 | `0x74bb80` | **CALL** | `` | `(ram, 0x74a310, 8), (register, 0x0, 4)` | Direct function call |
| 1402 | `0x74bb80` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x74bb80` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x74bb80` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x74bb80` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x74bb80` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x74bb80` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x74bb80` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1409 | `0x74bb8a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1410 | `0x74bb92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x8000001a, 4)` | Direct function call |
| 1411 | `0x74bb92` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x74bb92` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x74bb92` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x74bb92` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x74bb92` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x74bb92` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x74bb92` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x74bb92` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1419 | `0x74bb97` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1420 | `0x74bba0` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 1421 | `0x74bba0` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x74bba0` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x74bba0` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x74bba0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x74bba0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x74bba0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x74bba0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x74bba0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x74bba0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1430 | `0x74bba8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1431 | `0x74bbb1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1432 | `0x74bbb1` | **COPY** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4)` | Direct copy/assignment of a value |
| 1433 | `0x74bbb1` | **COPY** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4)` | Direct copy/assignment of a value |
| 1434 | `0x74bbb1` | **COPY** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4)` | Direct copy/assignment of a value |
| 1435 | `0x74bbb1` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1436 | `0x74bbb2` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4), (ram, 0xc924ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 1437 | `0x74bbb2` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4), (ram, 0xc924d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1438 | `0x74bbb2` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4), (ram, 0xc924dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1439 | `0x74bbb2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 1440 | `0x74bbb2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x74bbb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x74bbb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1443 | `0x74bbb6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1444 | `0x74bbba` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffd8, 4)` | Signed integer less-than (<) |
| 1445 | `0x74bbba` | **CBRANCH** | `` | `(ram, 0x74bbd5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1446 | `0x74bbbc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1447 | `0x74bbbc` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1448 | `0x74bbbc` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x74bbbc` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x74bbbc` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1451 | `0x74bbbc` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x74bbbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x74bbbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1454 | `0x74bbc0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 1455 | `0x74bbc0` | **INT_ADD** | `(unique, 0x100007e1, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1456 | `0x74bbc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1457 | `0x74bbc0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1458 | `0x74bbc4` | **CALL** | `` | `(ram, 0x74ccc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1459 | `0x74bbc4` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x74bbc4` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x74bbc4` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x74bbc4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x74bbc4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x74bbc4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x74bbc4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1466 | `0x74bbd0` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1467 | `0x74bbd3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffd8, 4)` | Signed integer less-than (<) |
| 1468 | `0x74bbd3` | **CBRANCH** | `` | `(ram, 0x74bbbc, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1469 | `0x74bbd5` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4), (ram, 0xc924ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 1470 | `0x74bbd5` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4), (ram, 0xc924d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1471 | `0x74bbd5` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4), (ram, 0xc924dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1472 | `0x74bbd5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x74bbd5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 1474 | `0x74bbd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1475 | `0x74bbd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1476 | `0x74bbd9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1477 | `0x74bbdb` | **CBRANCH** | `` | `(ram, 0x74bbf5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1478 | `0x74bbe4` | **INT_ADD** | `(unique, 0x100007e5, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 1479 | `0x74bbe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1480 | `0x74bbe4` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | Indirect (virtual/computed) function call |
| 1481 | `0x74bbe4` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x74bbe4` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x74bbe4` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x74bbe4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x74bbe4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x74bbe4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x74bbe4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x74bbe4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1489 | `0x74bbed` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1490 | `0x74bbf5` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1491 | `0x74bbf5` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1492 | `0x74bbf5` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1493 | `0x74bbf5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1494 | `0x74bbf5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1495 | `0x74bbf5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1496 | `0x74bbf5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1497 | `0x74bbf5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1498 | `0x74bbfa` | **CALL** | `` | `(ram, 0x807720, 8), (unique, 0x7600, 4)` | Direct function call |
| 1499 | `0x74bbfa` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x74bbfa` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x74bbfa` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x74bbfa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x74bbfa` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x74bbfa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x74bbfa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1506 | `0x74bc05` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x10000697, 4), (register, 0...` | Direct function call |
| 1507 | `0x74bc05` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x74bc05` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x74bc05` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x74bc05` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x74bc05` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x74bc05` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x74bc05` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x74bc05` | **PTRSUB** | `(unique, 0x10000697, 4)` | `(const, 0x0, 4), (const, 0x8d6264, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1515 | `0x74bc12` | **CALL** | `` | `(ram, 0x749b70, 8), (register, 0x0, 4), (unique, 0x100006...` | Direct function call |
| 1516 | `0x74bc12` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x74bc12` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x74bc12` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x74bc12` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x74bc12` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x74bc12` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x74bc12` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x74bc12` | **PTRSUB** | `(unique, 0x1000067f, 4)` | `(const, 0x0, 4), (const, 0x74bcc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1524 | `0x74bc1f` | **CALL** | `` | `(ram, 0x749c00, 8), (register, 0x0, 4), (unique, 0x100006...` | Direct function call |
| 1525 | `0x74bc1f` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x74bc1f` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x74bc1f` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x74bc1f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x74bc1f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x74bc1f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x74bc1f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x74bc1f` | **PTRSUB** | `(unique, 0x10000667, 4)` | `(const, 0x0, 4), (const, 0x74a1c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1533 | `0x74bc2c` | **CALL** | `` | `(ram, 0x749bb0, 8), (register, 0x0, 4), (unique, 0x100006...` | Direct function call |
| 1534 | `0x74bc2c` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x74bc2c` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x74bc2c` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x74bc2c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x74bc2c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x74bc2c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x74bc2c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x74bc2c` | **PTRSUB** | `(unique, 0x10000677, 4)` | `(const, 0x0, 4), (const, 0x74a200, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1542 | `0x74bc31` | **INT_ADD** | `(unique, 0x100007e9, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1543 | `0x74bc31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1544 | `0x74bc31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1545 | `0x74bc37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1546 | `0x74bc39` | **CBRANCH** | `` | `(ram, 0x74bc44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1547 | `0x74bc3c` | **CALL** | `` | `(ram, 0x7f08a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1548 | `0x74bc3c` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x74bc3c` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x74bc3c` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x74bc3c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x74bc3c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x74bc3c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x74bc3c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1555 | `0x74bc44` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x74bc44` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1557 | `0x74bc44` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x74bc44` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1559 | `0x74bc44` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1560 | `0x74bc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1561 | `0x74bc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1562 | `0x74bc50` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc924ac, 4), (const, 0x4, 4)` | Integer addition |
| 1563 | `0x74bc50` | **INT_ADD** | `(unique, 0x100007ed, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 1564 | `0x74bc50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1565 | `0x74bc50` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100007ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1566 | `0x74bc55` | **INT_ADD** | `(unique, 0x100007f1, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 1567 | `0x74bc55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1568 | `0x74bc55` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 1569 | `0x74bc55` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x74bc55` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x74bc55` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x74bc55` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x74bc55` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x74bc55` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x74bc55` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x74bc55` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1577 | `0x74bc60` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1578 | `0x74bc68` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x8000001a, 4)` | Direct function call |
| 1579 | `0x74bc68` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x74bc68` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x74bc68` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x74bc68` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x74bc68` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x74bc68` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x74bc68` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x74bc68` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1587 | `0x74bc71` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1588 | `0x74bc76` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 1589 | `0x74bc76` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x74bc76` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x74bc76` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x74bc76` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x74bc76` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x74bc76` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x74bc76` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x74bc76` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x74bc76` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)