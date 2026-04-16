_Part 2 of 2_ | [Previous part](pcode.md)

---

| 779 | `0x4c921c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004af, 4)` | Load value from memory address |
| 780 | `0x4c921c` | **CAST** | `(unique, 0x100004af, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 781 | `0x4c9223` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 782 | `0x4c9226` | **CBRANCH** | `` | `(ram, 0x4c9333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 783 | `0x4c922c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 784 | `0x4c922f` | **CBRANCH** | `` | `(ram, 0x4c9333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 785 | `0x4c9239` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 786 | `0x4c9239` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004b3, 4)` | Load value from memory address |
| 787 | `0x4c9239` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 788 | `0x4c9239` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 789 | `0x4c9239` | **CAST** | `(unique, 0x100004b3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 790 | `0x4c9243` | **CBRANCH** | `` | `(ram, 0x4c9333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 791 | `0x4c924e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x749e60, 8), (stack, 0xffffffffffffffac, 4)` | Direct function call |
| 792 | `0x4c924e` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x4c924e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x4c924e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x4c924e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x4c924e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x4c924e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x4c924e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x4c924e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x4c924e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x4c924e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x4c924e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x4c924e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x4c924e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 805 | `0x4c9255` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0410, 8)` | Direct function call |
| 806 | `0x4c9255` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x4c9255` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x4c9255` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x4c9255` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x4c9255` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x4c9255` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x4c9255` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x4c9255` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x4c9255` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x4c9255` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x4c9255` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x4c9255` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x4c9255` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 819 | `0x4c925e` | **CALL** | `` | `(ram, 0x74bf20, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 820 | `0x4c925e` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x4c925e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x4c925e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x4c925e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x4c925e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x4c925e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x4c925e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x4c925e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x4c925e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x4c925e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x4c925e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x4c925e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x4c925e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 833 | `0x4c9269` | **CALL** | `` | `(ram, 0x7f0b00, 8), (stack, 0xffffffffffffffc8, 4), (regi...` | Direct function call |
| 834 | `0x4c9269` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x4c9269` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x4c9269` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x4c9269` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x4c9269` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x4c9269` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x4c9269` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x4c9269` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x4c9269` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x4c9269` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x4c9269` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x4c9269` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x4c9269` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 847 | `0x4c9274` | **INT_ADD** | `(unique, 0x100004b7, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 848 | `0x4c9274` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 849 | `0x4c9274` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 850 | `0x4c9277` | **FLOAT_MULT** | `(unique, 0x100002ab, 4)` | `(ram, 0x8a7784, 4), (const, 0xbe800000, 4)` | Floating-point multiplication |
| | | | | | |
| 851 | `0x4c9282` | **INT_ADD** | `(unique, 0x100004bb, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 852 | `0x4c9282` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 853 | `0x4c9282` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x4c9282` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 855 | `0x4c9285` | **INT_ADD** | `(unique, 0x100004bf, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 856 | `0x4c9285` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 857 | `0x4c9285` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x4c9285` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 859 | `0x4c9288` | **INT_ADD** | `(unique, 0x100004c3, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| 860 | `0x4c9288` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 861 | `0x4c9288` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x4c9288` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 863 | `0x4c928b` | **INT_ADD** | `(unique, 0x100004c7, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 864 | `0x4c928b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 865 | `0x4c928b` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x4c928b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 867 | `0x4c9290` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x20003, 4)` | Bitwise OR |
| | | | | | |
| 868 | `0x4c9296` | **INT_ADD** | `(unique, 0x100004cb, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 869 | `0x4c9296` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 870 | `0x4c9296` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x4c9296` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 872 | `0x4c9299` | **INT_ADD** | `(unique, 0x100004cf, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 873 | `0x4c9299` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 874 | `0x4c9299` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x4c9299` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 876 | `0x4c929c` | **INT_ADD** | `(unique, 0x100004d3, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 877 | `0x4c929c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 878 | `0x4c929c` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x4c929c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 880 | `0x4c929f` | **INT_ADD** | `(unique, 0x100004d7, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 881 | `0x4c929f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 882 | `0x4c929f` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x4c929f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 884 | `0x4c92a2` | **INT_ADD** | `(unique, 0x100004db, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 885 | `0x4c92a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 886 | `0x4c92a2` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x4c92a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 888 | `0x4c92a5` | **INT_ADD** | `(unique, 0x100004df, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 889 | `0x4c92a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 890 | `0x4c92a5` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x4c92a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 892 | `0x4c92a8` | **INT_ADD** | `(unique, 0x100004e3, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 893 | `0x4c92a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 894 | `0x4c92a8` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x4c92a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 896 | `0x4c92ab` | **INT_ADD** | `(unique, 0x100004e7, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 897 | `0x4c92ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 898 | `0x4c92ab` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x4c92ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 900 | `0x4c92ae` | **INT_ADD** | `(unique, 0x100004eb, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 901 | `0x4c92ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 902 | `0x4c92ae` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x4c92ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 904 | `0x4c92b1` | **INT_ADD** | `(unique, 0x100004ef, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 905 | `0x4c92b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 906 | `0x4c92b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 907 | `0x4c92b6` | **CALL** | `` | `(ram, 0x74a490, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 908 | `0x4c92b6` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x4c92b6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x4c92b6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x4c92b6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x4c92b6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x4c92b6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x4c92b6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x4c92b6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x4c92b6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x4c92b6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x4c92b6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x4c92b6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x4c92b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 921 | `0x4c92c1` | **CALL** | `` | `(ram, 0x7328a0, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 922 | `0x4c92c1` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x4c92c1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x4c92c1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x4c92c1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x4c92c1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x4c92c1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x4c92c1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x4c92c1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x4c92c1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x4c92c1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x4c92c1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x4c92c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x4c92c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x4c92c1` | **PTRSUB** | `(unique, 0x100002d1, 4)` | `(const, 0x0, 4), (const, 0x7323c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 936 | `0x4c92cd` | **BRANCH** | `` | `(ram, 0x4c9333, 1)` | Unconditional jump to target address |
| | | | | | |
| 937 | `0x4c92da` | **CALL** | `` | `(ram, 0x7f0dc0, 8), (stack, 0xffffffffffffffc8, 4), (uniq...` | Direct function call |
| 938 | `0x4c92da` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x4c92da` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x4c92da` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x4c92da` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x4c92da` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x4c92da` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x4c92da` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x4c92da` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x4c92da` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x4c92da` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x4c92da` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x4c92da` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x4c92da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x4c92da` | **PTRSUB** | `(unique, 0x100002c9, 4)` | `(const, 0x0, 4), (const, 0x4c8e30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 952 | `0x4c92e4` | **CALL** | `` | `(ram, 0x7f0910, 8), (stack, 0xffffffffffffffc8, 4)` | Direct function call |
| 953 | `0x4c92e4` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x4c92e4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x4c92e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x4c92e4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x4c92e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x4c92e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x4c92e4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x4c92e4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x4c92e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x4c92e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x4c92e4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x4c92e4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x4c92e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 966 | `0x4c92ef` | **CALL** | `` | `(ram, 0x7328a0, 8), (stack, 0xffffffffffffffac, 4), (uniq...` | Direct function call |
| 967 | `0x4c92ef` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x4c92ef` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x4c92ef` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x4c92ef` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x4c92ef` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x4c92ef` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x4c92ef` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x4c92ef` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x4c92ef` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x4c92ef` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x4c92ef` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x4c92ef` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x4c92ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x4c92ef` | **PTRSUB** | `(unique, 0x100002d5, 4)` | `(const, 0x0, 4), (const, 0x7323c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 981 | `0x4c92f7` | **BRANCH** | `` | `(ram, 0x4c9333, 1)` | Unconditional jump to target address |
| | | | | | |
| 982 | `0x4c92f9` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 983 | `0x4c92f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 984 | `0x4c92fe` | **CBRANCH** | `` | `(ram, 0x4c9333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 985 | `0x4c9304` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 986 | `0x4c9306` | **CBRANCH** | `` | `(ram, 0x4c9333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 987 | `0x4c9309` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x749e60, 8), (stack, 0xffffffffffffffb8, 4)` | Direct function call |
| 988 | `0x4c9309` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x4c9309` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x4c9309` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x4c9309` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x4c9309` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x4c9309` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x4c9309` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x4c9309` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x4c9309` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x4c9309` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x4c9309` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x4c9309` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x4c9309` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1001 | `0x4c9316` | **CALL** | `` | `(ram, 0x74bf20, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 1002 | `0x4c9316` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x4c9316` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x4c9316` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x4c9316` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x4c9316` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x4c9316` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x4c9316` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x4c9316` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x4c9316` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x4c9316` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x4c9316` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x4c9316` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x4c9316` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1015 | `0x4c931b` | **INT_ADD** | `(unique, 0x100004a7, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1016 | `0x4c931b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1017 | `0x4c931b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1018 | `0x4c9320` | **CALL** | `` | `(ram, 0x74a490, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 1019 | `0x4c9320` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x4c9320` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x4c9320` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x4c9320` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x4c9320` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x4c9320` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x4c9320` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x4c9320` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x4c9320` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x4c9320` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x4c9320` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x4c9320` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x4c9320` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1032 | `0x4c932b` | **CALL** | `` | `(ram, 0x7328a0, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 1033 | `0x4c932b` | **INDIRECT** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x4c932b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x4c932b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x4c932b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x4c932b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x4c932b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x4c932b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x4c932b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x4c932b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x4c932b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x4c932b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x4c932b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x4c932b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x4c932b` | **PTRSUB** | `(unique, 0x100002d9, 4)` | `(const, 0x0, 4), (const, 0x7323c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1047 | `0x4c9333` | **LOAD** | `(unique, 0x100004f3, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1048 | `0x4c9333` | **MULTIEQUAL** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (ram, 0x8a7784, 4), (ram, 0x8a7784, 4...` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x4c9333` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x4c9333` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x4c9333` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x4c9333` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x4c9333` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x4c9333` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x4c9333` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1056 | `0x4c9333` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x4c9333` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1058 | `0x4c9333` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x4c9333` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1060 | `0x4c9335` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc, 4)` | Integer addition |
| 1061 | `0x4c9335` | **INT_ADD** | `(unique, 0x100004fb, 4)` | `(unique, 0x7100, 4), (unique, 0x100004f7, 4)` | Integer addition |
| 1062 | `0x4c9335` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1063 | `0x4c9335` | **CAST** | `(unique, 0x100004f7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1064 | `0x4c9335` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1065 | `0x4c9339` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 1066 | `0x4c933e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1067 | `0x4c9344` | **CBRANCH** | `` | `(ram, 0x4c90f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1068 | `0x4c934a` | **MULTIEQUAL** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4), (ram, 0x8a7784, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1069 | `0x4c9351` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1070 | `0x4c9351` | **COPY** | `(ram, 0x8a7784, 4)` | `(ram, 0x8a7784, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |