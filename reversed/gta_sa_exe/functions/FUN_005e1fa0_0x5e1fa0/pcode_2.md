_Part 2 of 2_ | [Previous part](pcode.md)

---

| 752 | `0x5e2440` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 753 | `0x5e2440` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 754 | `0x5e2443` | **INT_ADD** | `(unique, 0x10000461, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 755 | `0x5e2443` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 756 | `0x5e2443` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 757 | `0x5e2443` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5e2443` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5e2443` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000461, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x5e2446` | **INT_ADD** | `(unique, 0x10000465, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 761 | `0x5e2446` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 762 | `0x5e2446` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000465, 4)` | Type cast without changing bit representation |
| | | | | | |
| 763 | `0x5e2449` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 764 | `0x5e2454` | **CBRANCH** | `` | `(ram, 0x5e2516, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 765 | `0x5e245a` | **INT_ADD** | `(unique, 0x10000469, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 766 | `0x5e245a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 767 | `0x5e245a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 768 | `0x5e245a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 769 | `0x5e245a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| | | | | | |
| 770 | `0x5e245d` | **INT_ADD** | `(unique, 0x1000046d, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 771 | `0x5e245d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 772 | `0x5e245d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 773 | `0x5e245d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5e245d` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x5e245d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 776 | `0x5e2464` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 777 | `0x5e2470` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 778 | `0x5e2470` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 779 | `0x5e2470` | **COPY** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4)` | Direct copy/assignment of a value |
| 780 | `0x5e2470` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 781 | `0x5e2471` | **INT_ADD** | `(unique, 0x1000043b, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 782 | `0x5e2471` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 783 | `0x5e2471` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 784 | `0x5e2477` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 785 | `0x5e2477` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 786 | `0x5e2477` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 787 | `0x5e247d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 788 | `0x5e2480` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 789 | `0x5e2480` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 790 | `0x5e2480` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x5e2480` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x5e2480` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x5e2480` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 794 | `0x5e2486` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise OR |
| | | | | | |
| 795 | `0x5e2494` | **INT_ADD** | `(unique, 0x10000447, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 796 | `0x5e2494` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 797 | `0x5e2494` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5e2494` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x5e2494` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5e2494` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000447, 4)` | Type cast without changing bit representation |
| | | | | | |
| 801 | `0x5e249a` | **CALL** | `` | `(ram, 0x4b1370, 8), (const, 0x3f400000, 4)` | Direct function call |
| 802 | `0x5e249a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5e249a` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x5e249a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x5e249a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x5e249a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x5e249a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x5e249a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x5e249a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x5e249a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x5e249a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x5e249a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 813 | `0x5e24a7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 814 | `0x5e24af` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 815 | `0x5e24ba` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 816 | `0x5e24ba` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x5e24ba` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x5e24ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x5e24ba` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5e24ba` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5e24ba` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5e24ba` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x5e24ba` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5e24ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5e24ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5e24ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 827 | `0x5e24c3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 828 | `0x5e24cb` | **CALL** | `` | `(ram, 0x4b13c0, 8)` | Direct function call |
| 829 | `0x5e24cb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5e24cb` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5e24cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5e24cb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5e24cb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5e24cb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5e24cb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5e24cb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5e24cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5e24cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5e24cb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 840 | `0x5e24d0` | **BRANCH** | `` | `(ram, 0x5e2425, 1)` | Unconditional jump to target address |
| | | | | | |
| 841 | `0x5e24d5` | **INT_ADD** | `(unique, 0x1000037b, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 842 | `0x5e24d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 843 | `0x5e24d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 844 | `0x5e24de` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xf7ffffff, 4)` | Bitwise AND |
| | | | | | |
| 845 | `0x5e24e4` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 846 | `0x5e24e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 847 | `0x5e24e4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x5e24e4` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x5e24e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x5e24e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 851 | `0x5e24e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 852 | `0x5e24e7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x5e24e7` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x5e24e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x5e24e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x5e24e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x5e24e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 858 | `0x5e24ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 859 | `0x5e24ee` | **CBRANCH** | `` | `(ram, 0x5e2518, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 860 | `0x5e24f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 861 | `0x5e24f9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x5e24f9` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x5e24f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x5e24f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x5e24f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x5e24f9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 867 | `0x5e24fe` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(register, 0x0, 4), (const, 0x54, 4)` | Integer addition |
| 868 | `0x5e24fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x447a000...` | Store value to memory address |
| 869 | `0x5e24fe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x5e24fe` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x5e24fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 872 | `0x5e2509` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 873 | `0x5e2515` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 874 | `0x5e2515` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 875 | `0x5e2515` | **COPY** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4)` | Direct copy/assignment of a value |
| 876 | `0x5e2515` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 877 | `0x5e2518` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 878 | `0x5e2518` | **COPY** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 879 | `0x5e251d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 880 | `0x5e2528` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 881 | `0x5e2528` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 882 | `0x5e2528` | **COPY** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4)` | Direct copy/assignment of a value |
| 883 | `0x5e2528` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 884 | `0x5e2528` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 885 | `0x5e2528` | **COPY** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4)` | Direct copy/assignment of a value |
| 886 | `0x5e2528` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 887 | `0x5e2528` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 888 | `0x5e2528` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 889 | `0x5e2528` | **COPY** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4)` | Direct copy/assignment of a value |
| 890 | `0x5e2528` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 891 | `0x5e2528` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 892 | `0x5e2528` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 893 | `0x5e2528` | **COPY** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4)` | Direct copy/assignment of a value |
| 894 | `0x5e2528` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 895 | `0x5e2528` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 896 | `0x5e2528` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 897 | `0x5e2528` | **COPY** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4)` | Direct copy/assignment of a value |
| 898 | `0x5e2528` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 899 | `0x5e2528` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 900 | `0x5e2528` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 901 | `0x5e2528` | **COPY** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4)` | Direct copy/assignment of a value |
| 902 | `0x5e2528` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 903 | `0x5e2528` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 904 | `0x5e2528` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 905 | `0x5e2528` | **COPY** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4)` | Direct copy/assignment of a value |
| 906 | `0x5e2528` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 907 | `0x5e2528` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_OR** | Bitwise OR |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT2FLOAT** | P-code operation |