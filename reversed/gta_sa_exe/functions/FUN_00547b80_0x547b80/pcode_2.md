_Part 2 of 2_ | [Previous part](pcode.md)

---

| 734 | `0x54811d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 735 | `0x548121` | **BRANCH** | `` | `(ram, 0x54812a, 1)` | Unconditional jump to target address |
| | | | | | |
| 736 | `0x548123` | **INT_ADD** | `(unique, 0x10000770, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 737 | `0x548123` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 738 | `0x548123` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000770, 4)` | Type cast without changing bit representation |
| | | | | | |
| 739 | `0x54812a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 740 | `0x54812e` | **FLOAT_ADD** | `(unique, 0x100002bf, 4)` | `(unique, 0x17200, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| | | | | | |
| 741 | `0x548134` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x100002bf, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 742 | `0x54813d` | **CBRANCH** | `` | `(ram, 0x54814b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 743 | `0x548143` | **FLOAT_SUB** | `(unique, 0x100002cf, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 744 | `0x548149` | **BRANCH** | `` | `(ram, 0x54816a, 1)` | Unconditional jump to target address |
| | | | | | |
| 745 | `0x54814f` | **FLOAT_SUB** | `(unique, 0x100002eb, 4)` | `(unique, 0x17200, 4), (const, 0x40490fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 746 | `0x54815b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x100002eb, 4)` | Floating-point less-than |
| | | | | | |
| 747 | `0x54815e` | **CBRANCH** | `` | `(ram, 0x54816e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 748 | `0x548164` | **FLOAT_ADD** | `(unique, 0x100002d7, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 749 | `0x54816e` | **INT_ADD** | `(unique, 0x10000786, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 750 | `0x54816e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 751 | `0x54816e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x100002cf, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x54816e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000786, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x548171` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 754 | `0x548181` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 755 | `0x548184` | **CBRANCH** | `` | `(ram, 0x5481b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 756 | `0x54818c` | **FLOAT_ADD** | `(unique, 0x100005c2, 4)` | `(ram, 0x8cd7e8, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 757 | `0x548196` | **INT_ADD** | `(unique, 0x1000078a, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 758 | `0x548196` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 759 | `0x548196` | **FLOAT_MULT** | `(unique, 0x100005d2, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 760 | `0x548196` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 761 | `0x548199` | **FLOAT_ADD** | `(unique, 0x100005ca, 4)` | `(unique, 0x100005d2, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point addition |
| | | | | | |
| 762 | `0x5481a1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100005ca, 4), (unique, 0x100005c2, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 763 | `0x5481a4` | **CBRANCH** | `` | `(ram, 0x5481b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 764 | `0x5481a6` | **FLOAT_SUB** | `(unique, 0x100005c6, 4)` | `(unique, 0x100005c2, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point subtraction |
| | | | | | |
| 765 | `0x5481aa` | **INT_ADD** | `(unique, 0x1000079a, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 766 | `0x5481aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 767 | `0x5481aa` | **FLOAT_DIV** | `(unique, 0x100005de, 4)` | `(unique, 0x100005c6, 4), (unique, 0xa900, 4)` | Floating-point division |
| 768 | `0x5481aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x5481b1` | **BRANCH** | `` | `(ram, 0x5481f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 770 | `0x5481b5` | **INT_ADD** | `(unique, 0x1000078e, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 771 | `0x5481b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 772 | `0x5481b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x5481b8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 774 | `0x5481c3` | **CBRANCH** | `` | `(ram, 0x5481f4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 775 | `0x5481c9` | **FLOAT_SUB** | `(unique, 0x100005f3, 4)` | `(unique, 0x17200, 4), (ram, 0x8cd7e8, 4)` | Floating-point subtraction |
| | | | | | |
| 776 | `0x5481d5` | **INT_ADD** | `(unique, 0x10000792, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 777 | `0x5481d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 778 | `0x5481d5` | **FLOAT_MULT** | `(unique, 0x1000060f, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 779 | `0x5481d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000792, 4)` | Type cast without changing bit representation |
| | | | | | |
| 780 | `0x5481d8` | **FLOAT_ADD** | `(unique, 0x10000607, 4)` | `(unique, 0x1000060f, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point addition |
| | | | | | |
| 781 | `0x5481dc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000607, 4), (unique, 0x100005f3, 4)` | Floating-point less-than |
| | | | | | |
| 782 | `0x5481e3` | **CBRANCH** | `` | `(ram, 0x5481f2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 783 | `0x5481e5` | **FLOAT_SUB** | `(unique, 0x100005f7, 4)` | `(unique, 0x100005f3, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point subtraction |
| | | | | | |
| 784 | `0x5481e9` | **INT_ADD** | `(unique, 0x10000796, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 785 | `0x5481e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 786 | `0x5481e9` | **FLOAT_DIV** | `(unique, 0x100005fb, 4)` | `(unique, 0x100005f7, 4), (unique, 0xa900, 4)` | Floating-point division |
| 787 | `0x5481e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000796, 4)` | Type cast without changing bit representation |
| | | | | | |
| 788 | `0x5481f0` | **BRANCH** | `` | `(ram, 0x5481f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 789 | `0x5481f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100005de, 4), (stack, 0xffffffffffffffac, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 790 | `0x5481fa` | **FLOAT_NEG** | `(unique, 0x10000623, 4)` | `(ram, 0xb7cb5c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 791 | `0x5481fc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000623, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point less-than |
| 792 | `0x5481fc` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000623, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point equality comparison |
| | | | | | |
| 793 | `0x548202` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 794 | `0x548205` | **CBRANCH** | `` | `(ram, 0x548246, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 795 | `0x54820c` | **CALL** | `` | `(ram, 0x541f40, 8), (stack, 0xffffffffffffffac, 4)` | Direct function call |
| 796 | `0x54820c` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x54820c` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x54820c` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x54820c` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x54820c` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x54820c` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x54820c` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x54820c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 804 | `0x548216` | **CALL** | `` | `(ram, 0x542e20, 8)` | Direct function call |
| 805 | `0x548216` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x548216` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x548216` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x548216` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x548216` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x548216` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x548216` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x548216` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 813 | `0x548221` | **INT_ADD** | `(unique, 0x1000079e, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 814 | `0x548221` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 815 | `0x548221` | **FLOAT_MULT** | `(unique, 0x10000630, 4)` | `(ram, 0x8cd7e4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 816 | `0x548221` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 817 | `0x548225` | **INT_ADD** | `(unique, 0x100007a2, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 818 | `0x548225` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 819 | `0x548225` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x548225` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x548225` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x548225` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x548225` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x548225` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x548225` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x548225` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x548225` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 828 | `0x54822c` | **FLOAT_SUB** | `(unique, 0x10000327, 4)` | `(unique, 0x10000660, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point subtraction |
| | | | | | |
| 829 | `0x548233` | **CALL** | `` | `(ram, 0x541f40, 8), (unique, 0x10000327, 4)` | Direct function call |
| 830 | `0x548233` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x548233` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x548233` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x548233` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x548233` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x548233` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x548233` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x548233` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 838 | `0x548238` | **INT_ADD** | `(unique, 0x100007a6, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 839 | `0x548238` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 840 | `0x548238` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 841 | `0x54823e` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x40000000, 4)` | Bitwise OR |
| | | | | | |
| 842 | `0x548243` | **INT_ADD** | `(unique, 0x100007aa, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 843 | `0x548243` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 844 | `0x548243` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x548243` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x548243` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x548243` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x548243` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x548243` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x548243` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x548243` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x548243` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x548246` | **MULTIEQUAL** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (ram, 0x8cd7e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x548246` | **MULTIEQUAL** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (ram, 0x8cd7e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x548246` | **MULTIEQUAL** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (ram, 0x8cdef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x548246` | **MULTIEQUAL** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (ram, 0x8cdef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x548246` | **MULTIEQUAL** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (ram, 0x8cdf00, 4)` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x548246` | **MULTIEQUAL** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (ram, 0x8cdf04, 4)` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x548246` | **MULTIEQUAL** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (ram, 0x8cdf08, 4)` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x548246` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 861 | `0x548248` | **CALL** | `` | `(ram, 0x542dd0, 8)` | Direct function call |
| 862 | `0x548248` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x548248` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x548248` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x548248` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x548248` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x548248` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x548248` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x548248` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 870 | `0x54824d` | **CALL** | `` | `(ram, 0x542e20, 8)` | Direct function call |
| 871 | `0x54824d` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x54824d` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x54824d` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x54824d` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x54824d` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x54824d` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x54824d` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x54824d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 879 | `0x548257` | **CALL** | `` | `(ram, 0x541f40, 8), (unique, 0x10000660, 4)` | Direct function call |
| 880 | `0x548257` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x548257` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x548257` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x548257` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x548257` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x548257` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x548257` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x548257` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 888 | `0x54825c` | **INT_ADD** | `(unique, 0x100007ae, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 889 | `0x54825c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 890 | `0x54825c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 891 | `0x548265` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000343, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 892 | `0x548265` | **INT_AND** | `(unique, 0x10000343, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 893 | `0x548268` | **CBRANCH** | `` | `(ram, 0x5480dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 894 | `0x548270` | **CALL** | `(unique, 0x100007b2, 10)` | `(ram, 0x441db0, 8)` | Direct function call |
| 895 | `0x548270` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0xcf1, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x548270` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0xcf1, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x548270` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0xcf1, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x548270` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0xcf1, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x548270` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0xcf1, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x548270` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0xcf1, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x548270` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0xcf1, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x548270` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcf1, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x548270` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007b2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 904 | `0x548275` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 905 | `0x54827b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 906 | `0x54827d` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 907 | `0x54827d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 908 | `0x548286` | **CBRANCH** | `` | `(ram, 0x548290, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 909 | `0x548288` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 910 | `0x548288` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 911 | `0x54828e` | **BRANCH** | `` | `(ram, 0x5482a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 912 | `0x548290` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 913 | `0x548296` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 914 | `0x548298` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 915 | `0x54829e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 916 | `0x5482a1` | **CBRANCH** | `` | `(ram, 0x5482a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 917 | `0x5482a3` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 918 | `0x5482a3` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 919 | `0x5482a9` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 920 | `0x5482ad` | **FLOAT_SUB** | `(unique, 0x10000353, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 921 | `0x5482b5` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 922 | `0x5482b5` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 923 | `0x5482bd` | **FLOAT_ABS** | `(unique, 0x1000035f, 4)` | `(unique, 0x10000353, 4)` | Floating-point absolute value |
| | | | | | |
| 924 | `0x5482bf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000035f, 4), (const, 0x3a83126f, 4)` | Floating-point less-than |
| | | | | | |
| 925 | `0x5482ca` | **CBRANCH** | `` | `(ram, 0x5482d4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 926 | `0x5482cc` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 927 | `0x5482d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000353, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 928 | `0x5482d6` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 929 | `0x5482d8` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 930 | `0x5482d8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 931 | `0x5482e3` | **CBRANCH** | `` | `(ram, 0x5482ed, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 932 | `0x5482e7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 933 | `0x5482ed` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffa0, 4)` | P-code operation |
| 934 | `0x5482ed` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 935 | `0x5482f1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 936 | `0x5482f3` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 937 | `0x5482f3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 938 | `0x548300` | **CBRANCH** | `` | `(ram, 0x5480dd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 939 | `0x548306` | **INT_ADD** | `(unique, 0x100007bc, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 940 | `0x548306` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 941 | `0x548306` | **INDIRECT** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x548306` | **INDIRECT** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x548306` | **INDIRECT** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x548306` | **INDIRECT** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x548306` | **INDIRECT** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x548306` | **INDIRECT** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x548306` | **INDIRECT** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x548306` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x548306` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 950 | `0x548311` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 951 | `0x548311` | **COPY** | `(ram, 0x8cd7e4, 4)` | `(ram, 0x8cd7e4, 4)` | Direct copy/assignment of a value |
| 952 | `0x548311` | **COPY** | `(ram, 0x8cd7e8, 4)` | `(ram, 0x8cd7e8, 4)` | Direct copy/assignment of a value |
| 953 | `0x548311` | **COPY** | `(ram, 0x8cdef4, 4)` | `(ram, 0x8cdef4, 4)` | Direct copy/assignment of a value |
| 954 | `0x548311` | **COPY** | `(ram, 0x8cdef8, 4)` | `(ram, 0x8cdef8, 4)` | Direct copy/assignment of a value |
| 955 | `0x548311` | **COPY** | `(ram, 0x8cdf00, 4)` | `(ram, 0x8cdf00, 4)` | Direct copy/assignment of a value |
| 956 | `0x548311` | **COPY** | `(ram, 0x8cdf04, 4)` | `(ram, 0x8cdf04, 4)` | Direct copy/assignment of a value |
| 957 | `0x548311` | **COPY** | `(ram, 0x8cdf08, 4)` | `(ram, 0x8cdf08, 4)` | Direct copy/assignment of a value |
| 958 | `0x548311` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ABS** | Floating-point absolute value |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **RETURN** | Return from current function |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |