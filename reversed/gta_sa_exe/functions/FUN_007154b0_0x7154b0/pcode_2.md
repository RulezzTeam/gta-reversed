_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 757 | `0x71598b` | **CAST** | `(unique, 0x10000a54, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x715991` | **FLOAT_ADD** | `(unique, 0x100002df, 4)` | `(unique, 0x100002db, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 759 | `0x71599b` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x10000647, 2), (const, 0x2, 2)` | Integer addition |
| | | | | | |
| 760 | `0x71599e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 2)` | Store value to memory address |
| 761 | `0x71599e` | **SUBPIECE** | `(unique, 0x10000647, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 762 | `0x71599e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x71599e` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x71599e` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x71599e` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x71599e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x71599e` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x71599e` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x71599e` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x71599e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x71599e` | **PTRSUB** | `(unique, 0x1000073a, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 772 | `0x71599e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000073a, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 773 | `0x7159a6` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 774 | `0x7159a9` | **LOAD** | `(unique, 0x10000a58, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 775 | `0x7159a9` | **PTRSUB** | `(unique, 0x1000072a, 4)` | `(const, 0x0, 4), (const, 0x8d5658, 4)` | Pointer subtraction or struct field offset access |
| 776 | `0x7159a9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000072a, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 777 | `0x7159a9` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000a58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 778 | `0x7159b0` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x10000647, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 779 | `0x7159b3` | **FLOAT_MULT** | `(unique, 0x10000367, 4)` | `(unique, 0xa900, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 780 | `0x7159b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 2)` | Store value to memory address |
| 781 | `0x7159b9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x7159b9` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x7159b9` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x7159b9` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x7159b9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x7159b9` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x7159b9` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x7159b9` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x7159b9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x7159b9` | **PTRSUB** | `(unique, 0x10000742, 4)` | `(const, 0x0, 4), (const, 0xc4b95a, 4)` | Pointer subtraction or struct field offset access |
| 791 | `0x7159b9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000742, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 792 | `0x7159c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100006...` | Store value to memory address |
| 793 | `0x7159c1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x7159c1` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x7159c1` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x7159c1` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x7159c1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x7159c1` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x7159c1` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x7159c1` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x7159c1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x7159c1` | **PTRSUB** | `(unique, 0x10000746, 4)` | `(const, 0x0, 4), (const, 0xc4b95c, 4)` | Pointer subtraction or struct field offset access |
| 803 | `0x7159c1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000746, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 804 | `0x7159c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 2)` | Store value to memory address |
| 805 | `0x7159c9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x7159c9` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x7159c9` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x7159c9` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x7159c9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x7159c9` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x7159c9` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x7159c9` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x7159c9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x7159c9` | **PTRSUB** | `(unique, 0x1000074a, 4)` | `(const, 0x0, 4), (const, 0xc4b95e, 4)` | Pointer subtraction or struct field offset access |
| 815 | `0x7159c9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000074a, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 816 | `0x7159d1` | **FLOAT_ADD** | `(unique, 0x1000036b, 4)` | `(unique, 0x10000367, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 817 | `0x7159d7` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x10000647, 2), (const, 0x3, 2)` | Integer addition |
| | | | | | |
| 818 | `0x7159de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 2)` | Store value to memory address |
| 819 | `0x7159de` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x7159de` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x7159de` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x7159de` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x7159de` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x7159de` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x7159de` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x7159de` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x7159de` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x7159de` | **PTRSUB** | `(unique, 0x1000074e, 4)` | `(const, 0x0, 4), (const, 0xc4b960, 4)` | Pointer subtraction or struct field offset access |
| 829 | `0x7159de` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000074e, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 830 | `0x7159e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 2)` | Store value to memory address |
| 831 | `0x7159e6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x7159e6` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x7159e6` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x7159e6` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x7159e6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x7159e6` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x7159e6` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x7159e6` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x7159e6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x7159e6` | **PTRSUB** | `(unique, 0x10000752, 4)` | `(const, 0x0, 4), (const, 0xc4b962, 4)` | Pointer subtraction or struct field offset access |
| 841 | `0x7159e6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000752, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 842 | `0x7159ee` | **FLOAT_SUB** | `(unique, 0x100002eb, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100002df, 4)` | Floating-point subtraction |
| | | | | | |
| 843 | `0x7159f2` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x10000a5c, 4)` | Bitwise OR |
| 844 | `0x7159f2` | **CAST** | `(unique, 0x10000a5c, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 845 | `0x7159f8` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 846 | `0x7159fb` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000a60, 4)` | Bitwise OR |
| 847 | `0x7159fb` | **CAST** | `(unique, 0x10000a60, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 848 | `0x715a01` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 849 | `0x715a04` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffe4, 4)` | Bitwise OR |
| | | | | | |
| 850 | `0x715a0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 851 | `0x715a0c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x715a0c` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x715a0c` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x715a0c` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x715a0c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x715a0c` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x715a0c` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x715a0c` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x715a0c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x715a0c` | **PTRSUB** | `(unique, 0x10000766, 4)` | `(const, 0x0, 4), (const, 0xc4d970, 4)` | Pointer subtraction or struct field offset access |
| 861 | `0x715a0c` | **INT_MULT** | `(unique, 0x100007ea, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 862 | `0x715a0c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000766, 4), (unique, 0x100007ea, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 863 | `0x715a12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 864 | `0x715a12` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x715a12` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x715a12` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x715a12` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x715a12` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x715a12` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x715a12` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x715a12` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x715a12` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x715a12` | **PTRSUB** | `(unique, 0x10000756, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| 874 | `0x715a12` | **INT_MULT** | `(unique, 0x100007f2, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 875 | `0x715a12` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000756, 4), (unique, 0x100007f2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 876 | `0x715a22` | **FLOAT_ADD** | `(unique, 0x100003df, 4)` | `(unique, 0x1000036b, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point addition |
| | | | | | |
| 877 | `0x715a24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 878 | `0x715a24` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x715a24` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x715a24` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x715a24` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x715a24` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x715a24` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x715a24` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x715a24` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x715a24` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x715a24` | **PTRSUB** | `(unique, 0x1000075e, 4)` | `(const, 0x0, 4), (const, 0xc4d95c, 4)` | Pointer subtraction or struct field offset access |
| 888 | `0x715a24` | **INT_MULT** | `(unique, 0x100007fa, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 889 | `0x715a24` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000075e, 4), (unique, 0x100007fa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 890 | `0x715a2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 891 | `0x715a2a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x715a2a` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x715a2a` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x715a2a` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x715a2a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x715a2a` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x715a2a` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x715a2a` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x715a2a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x715a2a` | **PTRSUB** | `(unique, 0x10000762, 4)` | `(const, 0x0, 4), (const, 0xc4d960, 4)` | Pointer subtraction or struct field offset access |
| 901 | `0x715a2a` | **INT_MULT** | `(unique, 0x10000802, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 902 | `0x715a2a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000762, 4), (unique, 0x10000802, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 903 | `0x715a36` | **FLOAT_ADD** | `(unique, 0x10000327, 4)` | `(unique, 0x100002df, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point addition |
| | | | | | |
| 904 | `0x715a3a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000a64, 4)` | Bitwise OR |
| 905 | `0x715a3a` | **CAST** | `(unique, 0x10000a64, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 906 | `0x715a40` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 907 | `0x715a43` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffd4, 4)` | Bitwise OR |
| | | | | | |
| 908 | `0x715a49` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 909 | `0x715a4c` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffd0, 4)` | Bitwise OR |
| | | | | | |
| 910 | `0x715a52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 911 | `0x715a52` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x715a52` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x845, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x715a52` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x845, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x715a52` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x845, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x715a52` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x715a52` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x715a52` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x715a52` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x715a52` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x715a52` | **PTRSUB** | `(unique, 0x1000077e, 4)` | `(const, 0x0, 4), (const, 0xc4d994, 4)` | Pointer subtraction or struct field offset access |
| 921 | `0x715a52` | **INT_MULT** | `(unique, 0x1000080a, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 922 | `0x715a52` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000077e, 4), (unique, 0x1000080a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 923 | `0x715a58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 924 | `0x715a58` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x715a58` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x849, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x715a58` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x849, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x715a58` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x849, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x715a58` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x715a58` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x715a58` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x715a58` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x715a58` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x715a58` | **PTRSUB** | `(unique, 0x10000772, 4)` | `(const, 0x0, 4), (const, 0xc4d97c, 4)` | Pointer subtraction or struct field offset access |
| 934 | `0x715a58` | **INT_MULT** | `(unique, 0x10000812, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 935 | `0x715a58` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000772, 4), (unique, 0x10000812, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 936 | `0x715a60` | **FLOAT_ADD** | `(unique, 0x100003ef, 4)` | `(unique, 0x1000036b, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point addition |
| | | | | | |
| 937 | `0x715a64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 938 | `0x715a64` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x715a64` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x715a64` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x715a64` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x715a64` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x715a64` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x715a64` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x715a64` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x715a64` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x715a64` | **PTRSUB** | `(unique, 0x10000776, 4)` | `(const, 0x0, 4), (const, 0xc4d980, 4)` | Pointer subtraction or struct field offset access |
| 948 | `0x715a64` | **INT_MULT** | `(unique, 0x1000081a, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 949 | `0x715a64` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000776, 4), (unique, 0x1000081a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 950 | `0x715a6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 951 | `0x715a6a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x715a6a` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x86c, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x715a6a` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x86c, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x715a6a` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x86c, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x715a6a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x715a6a` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x715a6a` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x715a6a` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x715a6a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x715a6a` | **PTRSUB** | `(unique, 0x1000077a, 4)` | `(const, 0x0, 4), (const, 0xc4d984, 4)` | Pointer subtraction or struct field offset access |
| 961 | `0x715a6a` | **INT_MULT** | `(unique, 0x10000822, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 962 | `0x715a6a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000077a, 4), (unique, 0x10000822, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 963 | `0x715a70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 964 | `0x715a70` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x715a70` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x715a70` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x715a70` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x715a70` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x715a70` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x715a70` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x715a70` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x715a70` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x715a70` | **PTRSUB** | `(unique, 0x10000796, 4)` | `(const, 0x0, 4), (const, 0xc4d9b8, 4)` | Pointer subtraction or struct field offset access |
| 974 | `0x715a70` | **INT_MULT** | `(unique, 0x1000082a, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 975 | `0x715a70` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000796, 4), (unique, 0x1000082a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 976 | `0x715a78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 977 | `0x715a78` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x715a78` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x715a78` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x715a78` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x715a78` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x715a78` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x715a78` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x715a78` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x715a78` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x715a78` | **PTRSUB** | `(unique, 0x1000078a, 4)` | `(const, 0x0, 4), (const, 0xc4d9a0, 4)` | Pointer subtraction or struct field offset access |
| 987 | `0x715a78` | **INT_MULT** | `(unique, 0x10000832, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 988 | `0x715a78` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000078a, 4), (unique, 0x10000832, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 989 | `0x715a7e` | **FLOAT_SUB** | `(unique, 0x1000039b, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000036b, 4)` | Floating-point subtraction |
| | | | | | |
| 990 | `0x715a80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 991 | `0x715a80` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x715a80` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x715a80` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x715a80` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x715a80` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x715a80` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x715a80` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x715a80` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x715a80` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x715a80` | **PTRSUB** | `(unique, 0x1000078e, 4)` | `(const, 0x0, 4), (const, 0xc4d9a4, 4)` | Pointer subtraction or struct field offset access |
| 1001 | `0x715a80` | **INT_MULT** | `(unique, 0x1000083a, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 1002 | `0x715a80` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000078e, 4), (unique, 0x1000083a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1003 | `0x715a86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1004 | `0x715a86` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x715a86` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x715a86` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x715a86` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x715a86` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x715a86` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x715a86` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x715a86` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x715a86` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x715a86` | **PTRSUB** | `(unique, 0x10000792, 4)` | `(const, 0x0, 4), (const, 0xc4d9a8, 4)` | Pointer subtraction or struct field offset access |
| 1014 | `0x715a86` | **INT_MULT** | `(unique, 0x10000842, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 1015 | `0x715a86` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000792, 4), (unique, 0x10000842, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1016 | `0x715a8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 1017 | `0x715a8e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x715a8e` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x715a8e` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x715a8e` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x715a8e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x715a8e` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x715a8e` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x715a8e` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x715a8e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x715a8e` | **PTRSUB** | `(unique, 0x100007ae, 4)` | `(const, 0x0, 4), (const, 0xc4d9dc, 4)` | Pointer subtraction or struct field offset access |
| 1027 | `0x715a8e` | **INT_MULT** | `(unique, 0x1000084a, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 1028 | `0x715a8e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100007ae, 4), (unique, 0x1000084a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1029 | `0x715a94` | **FLOAT_ADD** | `(unique, 0x1000031b, 4)` | `(unique, 0x100002df, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point addition |
| | | | | | |
| 1030 | `0x715a9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 1031 | `0x715a9c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x715a9c` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x715a9c` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x715a9c` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x715a9c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x715a9c` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x715a9c` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x715a9c` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x715a9c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x715a9c` | **PTRSUB** | `(unique, 0x100007a2, 4)` | `(const, 0x0, 4), (const, 0xc4d9c4, 4)` | Pointer subtraction or struct field offset access |
| 1041 | `0x715a9c` | **INT_MULT** | `(unique, 0x10000852, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 1042 | `0x715a9c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100007a2, 4), (unique, 0x10000852, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1043 | `0x715aa6` | **FLOAT_SUB** | `(unique, 0x100003b3, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000036b, 4)` | Floating-point subtraction |
| | | | | | |
| 1044 | `0x715aa8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 1045 | `0x715aa8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x715aa8` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x715aa8` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x715aa8` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x715aa8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x715aa8` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x715aa8` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x715aa8` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x715aa8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x715aa8` | **PTRSUB** | `(unique, 0x100007a6, 4)` | `(const, 0x0, 4), (const, 0xc4d9c8, 4)` | Pointer subtraction or struct field offset access |
| 1055 | `0x715aa8` | **INT_MULT** | `(unique, 0x1000085a, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 1056 | `0x715aa8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100007a6, 4), (unique, 0x1000085a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1057 | `0x715aae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1058 | `0x715aae` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x715aae` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x715aae` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x715aae` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x715aae` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x715aae` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x715aae` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x715aae` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x715aae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x715aae` | **PTRSUB** | `(unique, 0x100007aa, 4)` | `(const, 0x0, 4), (const, 0xc4d9cc, 4)` | Pointer subtraction or struct field offset access |
| 1068 | `0x715aae` | **INT_MULT** | `(unique, 0x10000862, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 1069 | `0x715aae` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100007aa, 4), (unique, 0x10000862, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1070 | `0x715ab4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1071 | `0x715ab4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x715ab4` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x715ab4` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x715ab4` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x715ab4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x715ab4` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x715ab4` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x715ab4` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x715ab4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x715ab4` | **PTRSUB** | `(unique, 0x1000076a, 4)` | `(const, 0x0, 4), (const, 0xc4d974, 4)` | Pointer subtraction or struct field offset access |
| 1081 | `0x715ab4` | **INT_MULT** | `(unique, 0x1000086a, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 1082 | `0x715ab4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000076a, 4), (unique, 0x1000086a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1083 | `0x715abc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1084 | `0x715abc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x715abc` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x715abc` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x715abc` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x715abc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x715abc` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x715abc` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x715abc` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x715abc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x715abc` | **PTRSUB** | `(unique, 0x1000076e, 4)` | `(const, 0x0, 4), (const, 0xc4d978, 4)` | Pointer subtraction or struct field offset access |
| 1094 | `0x715abc` | **INT_MULT** | `(unique, 0x10000872, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 1095 | `0x715abc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000076e, 4), (unique, 0x10000872, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1096 | `0x715ac2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1097 | `0x715ac2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x715ac2` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x715ac2` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x715ac2` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x715ac2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x715ac2` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x715ac2` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x715ac2` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x715ac2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x715ac2` | **PTRSUB** | `(unique, 0x10000782, 4)` | `(const, 0x0, 4), (const, 0xc4d998, 4)` | Pointer subtraction or struct field offset access |
| 1107 | `0x715ac2` | **INT_MULT** | `(unique, 0x1000087a, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 1108 | `0x715ac2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000782, 4), (unique, 0x1000087a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1109 | `0x715acd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 1110 | `0x715acd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x715acd` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x715acd` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x715acd` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x715acd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x715acd` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x715acd` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x715acd` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x715acd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x715acd` | **PTRSUB** | `(unique, 0x10000786, 4)` | `(const, 0x0, 4), (const, 0xc4d99c, 4)` | Pointer subtraction or struct field offset access |
| 1120 | `0x715acd` | **INT_MULT** | `(unique, 0x10000882, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 1121 | `0x715acd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000786, 4), (unique, 0x10000882, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1122 | `0x715ad3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 1123 | `0x715ad3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x715ad3` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x715ad3` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x715ad3` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x715ad3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x715ad3` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x715ad3` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x715ad3` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x715ad3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x715ad3` | **PTRSUB** | `(unique, 0x1000079a, 4)` | `(const, 0x0, 4), (const, 0xc4d9bc, 4)` | Pointer subtraction or struct field offset access |
| 1133 | `0x715ad3` | **INT_MULT** | `(unique, 0x1000088a, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 1134 | `0x715ad3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000079a, 4), (unique, 0x1000088a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1135 | `0x715ad9` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 1136 | `0x715adc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1137 | `0x715adc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x715adc` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x715adc` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x715adc` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x715adc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x715adc` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x715adc` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x715adc` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x715adc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x715adc` | **PTRSUB** | `(unique, 0x1000079e, 4)` | `(const, 0x0, 4), (const, 0xc4d9c0, 4)` | Pointer subtraction or struct field offset access |
| 1147 | `0x715adc` | **INT_MULT** | `(unique, 0x10000892, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 1148 | `0x715adc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000079e, 4), (unique, 0x10000892, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1149 | `0x715ae2` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1150 | `0x715ae5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 1151 | `0x715ae5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x715ae5` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x715ae5` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x715ae5` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x715ae5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x715ae5` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x715ae5` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x715ae5` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x715ae5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x715ae5` | **PTRSUB** | `(unique, 0x100007b2, 4)` | `(const, 0x0, 4), (const, 0xc4d9e0, 4)` | Pointer subtraction or struct field offset access |
| 1161 | `0x715ae5` | **INT_MULT** | `(unique, 0x1000089a, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 1162 | `0x715ae5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100007b2, 4), (unique, 0x1000089a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1163 | `0x715aeb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 1164 | `0x715aeb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x715aeb` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x715aeb` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x715aeb` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x715aeb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x715aeb` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x715aeb` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x715aeb` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x715aeb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x715aeb` | **PTRSUB** | `(unique, 0x100007b6, 4)` | `(const, 0x0, 4), (const, 0xc4d9e4, 4)` | Pointer subtraction or struct field offset access |
| 1174 | `0x715aeb` | **INT_MULT** | `(unique, 0x100008a2, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 1175 | `0x715aeb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100007b6, 4), (unique, 0x100008a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1176 | `0x715af7` | **COPY** | `(unique, 0x10000968, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 1177 | `0x715af7` | **COPY** | `(unique, 0x10000974, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1178 | `0x715afd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x715afd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000093c, 4), (unique, 0x1000093c, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x715afd` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x715afd` | **MULTIEQUAL** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (ram, 0xb7c502, 2), (ram, 0xb7c502, 2)` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x715afd` | **MULTIEQUAL** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (ram, 0xb7c504, 2), (ram, 0xb7c504, 2)` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x715afd` | **MULTIEQUAL** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (ram, 0xb7c506, 2), (ram, 0xb7c506, 2)` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x715afd` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x715afd` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(unique, 0x10000960, 4), (unique, 0x10000964, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x715afd` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(unique, 0x1000096c, 4), (unique, 0x10000970, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x715afd` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x715afd` | **MULTIEQUAL** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (ram, 0xc6e954, 4), (ram, 0xc6e954, 4)` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x715afd` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x715afd` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x715afd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x715afd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1193 | `0x715afd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1194 | `0x715afd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1195 | `0x715afd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1196 | `0x715afd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1197 | `0x715afd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1198 | `0x715afd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x715afd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1200 | `0x715afd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1201 | `0x715afd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1202 | `0x715afd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1203 | `0x715afd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1204 | `0x715afd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1205 | `0x715b01` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000a68, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1206 | `0x715b01` | **CAST** | `(unique, 0x10000a68, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1207 | `0x715b07` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x6600, 4), (const, 0x1c, 4)` | Signed integer less-than (<) |
| 1208 | `0x715b07` | **CBRANCH** | `` | `(ram, 0x715693, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1209 | `0x715b07` | **COPY** | `(unique, 0x10000924, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 1210 | `0x715b07` | **COPY** | `(unique, 0x10000948, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1211 | `0x715b0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1212 | `0x715b11` | **CBRANCH** | `` | `(ram, 0x715b43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1213 | `0x715b1d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x1000075a, 4), (register, 0...` | Direct function call |
| 1214 | `0x715b1d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x715b1d` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x715b1d` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x715b1d` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x715b1d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x715b1d` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x715b1d` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x715b1d` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x715b1d` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x715b1d` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x715b1d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x715b1d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x715b1d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x715b1d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x715b1d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x715b1d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x715b1d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x715b1d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x715b1d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x715b1d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x715b1d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x715b1d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x715b1d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x715b1d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x715b1d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x715b1d` | **PTRSUB** | `(unique, 0x1000075a, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1240 | `0x715b25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1241 | `0x715b27` | **CBRANCH** | `` | `(ram, 0x715b43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1242 | `0x715b36` | **CALL** | `` | `(ram, 0x7ef550, 8), (const, 0x3, 4), (unique, 0x1000073e,...` | Direct function call |
| 1243 | `0x715b36` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x715b36` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x715b36` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x715b36` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x715b36` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x715b36` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x715b36` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x715b36` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x715b36` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x715b36` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x715b36` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x715b36` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x715b36` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x715b36` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x715b36` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x715b36` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x715b36` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x715b36` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x715b36` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x715b36` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x715b36` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x715b36` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x715b36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x715b36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x715b36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x715b36` | **PTRSUB** | `(unique, 0x1000073e, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1269 | `0x715b3e` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 1270 | `0x715b3e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x715b3e` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x715b3e` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x715b3e` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x715b3e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x715b3e` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x715b3e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x715b3e` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x715b3e` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x715b3e` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x715b3e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x715b3e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x715b3e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x715b3e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x715b3e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x715b3e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x715b3e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x715b3e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x715b3e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x715b3e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x715b3e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x715b3e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x715b3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x715b3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x715b3e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1295 | `0x715b43` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1296 | `0x715b43` | **MULTIEQUAL** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (ram, 0xb7c502, 2), (ram, 0xb7c502, 2)` | SSA phi-node: merge values from multiple contro... |
| 1297 | `0x715b43` | **MULTIEQUAL** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (ram, 0xb7c504, 2), (ram, 0xb7c504, 2)` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x715b43` | **MULTIEQUAL** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (ram, 0xb7c506, 2), (ram, 0xb7c506, 2)` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x715b43` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x715b43` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x715b43` | **MULTIEQUAL** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (ram, 0xc6e954, 4), (ram, 0xc6e954, 4)` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x715b43` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1303 | `0x715b43` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x715b43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1305 | `0x715b43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1306 | `0x715b43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1307 | `0x715b43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x715b43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x715b43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1310 | `0x715b43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1311 | `0x715b43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x715b43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1313 | `0x715b43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x715b43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1315 | `0x715b43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x715b43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1317 | `0x715b43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1318 | `0x715b4d` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1319 | `0x715b52` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1320 | `0x715b52` | **COPY** | `(unique, 0x1000091c, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1321 | `0x715b57` | **CALL** | `` | `(ram, 0x70cfb0, 8)` | Direct function call |
| 1322 | `0x715b57` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000918, 4), (unique, 0x1000091c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x715b57` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x715b57` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x715b57` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x715b57` | **MULTIEQUAL** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (ram, 0xb7c502, 2)` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x715b57` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x715b57` | **MULTIEQUAL** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (ram, 0xb7c504, 2)` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x715b57` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x715b57` | **MULTIEQUAL** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (ram, 0xb7c506, 2)` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x715b57` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x715b57` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x715b57` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x715b57` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x715b57` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x715b57` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x715b57` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x715b57` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x715b57` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x715b57` | **MULTIEQUAL** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (ram, 0xc6e954, 4)` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x715b57` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x715b57` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x715b57` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x715b57` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x715b57` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x715b57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x715b57` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x715b57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x715b57` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x715b57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x715b57` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x715b57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x715b57` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x715b57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x715b57` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x715b57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x715b57` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x715b57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x715b57` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x715b57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x715b57` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x715b57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x715b57` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x715b57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x715b57` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x715b57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1367 | `0x715b57` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x715b57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x715b57` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x715b57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x715b57` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x715b57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1373 | `0x715b5e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1374 | `0x715b5e` | **CBRANCH** | `` | `(ram, 0x715efb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1375 | `0x715b6e` | **FLOAT_SUB** | `(unique, 0x10000437, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 1376 | `0x715b72` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1377 | `0x715b78` | **INT2FLOAT** | `(unique, 0x1000043f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1378 | `0x715b7c` | **COPY** | `(unique, 0x10000938, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1379 | `0x715b80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1380 | `0x715b80` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1381 | `0x715b80` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000938, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1382 | `0x715b80` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1383 | `0x715b80` | **MULTIEQUAL** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (ram, 0xb7c502, 2)` | SSA phi-node: merge values from multiple contro... |
| 1384 | `0x715b80` | **MULTIEQUAL** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (ram, 0xb7c504, 2)` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x715b80` | **MULTIEQUAL** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (ram, 0xb7c506, 2)` | SSA phi-node: merge values from multiple contro... |
| 1386 | `0x715b80` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1387 | `0x715b80` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 1388 | `0x715b80` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 1389 | `0x715b80` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1390 | `0x715b80` | **MULTIEQUAL** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (ram, 0xc6e954, 4)` | SSA phi-node: merge values from multiple contro... |
| 1391 | `0x715b80` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1392 | `0x715b80` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1393 | `0x715b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1394 | `0x715b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x715b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1396 | `0x715b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1397 | `0x715b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1398 | `0x715b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000043f, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x715b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000437, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x715b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x715b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x715b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x715b80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x715b80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x715b80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x715b80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1407 | `0x715b82` | **INT_ADD** | `(unique, 0x10000a6c, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 1408 | `0x715b82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1409 | `0x715b85` | **CBRANCH** | `` | `(ram, 0x715b8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1410 | `0x715b87` | **PTRSUB** | `(unique, 0x10000a70, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 1411 | `0x715b87` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1412 | `0x715b8c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1413 | `0x715b94` | **FLOAT_MULT** | `(unique, 0x100006f1, 4)` | `(ram, 0xc6e954, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1414 | `0x715b9c` | **LOAD** | `(unique, 0x10000a74, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1415 | `0x715b9c` | **FLOAT_ADD** | `(unique, 0x100006f5, 4)` | `(unique, 0x100006f1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1416 | `0x715b9c` | **PTRSUB** | `(unique, 0x10000736, 4)` | `(const, 0x0, 4), (const, 0x8d5818, 4)` | Pointer subtraction or struct field offset access |
| 1417 | `0x715b9c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000736, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1418 | `0x715b9c` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000a74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1419 | `0x715ba3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1420 | `0x715ba3` | **FLOAT_SUB** | `(unique, 0x100006f9, 4)` | `(unique, 0x100006f5, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1421 | `0x715bc1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1422 | `0x715bc1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x715bc1` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x715bc1` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x715bc1` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x715bc1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x715bc1` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x715bc1` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x715bc1` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x715bc1` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x715bc1` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x715bc1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x715bc1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x715bc1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x715bc1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x715bc1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x715bc1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x715bc1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x715bc1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x715bc1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x715bc1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x715bc1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x715bc1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x715bc1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x715bc1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x715bc1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1447 | `0x715bc6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 1448 | `0x715bcb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Integer addition |
| | | | | | |
| 1449 | `0x715bd4` | **INT2FLOAT** | `(unique, 0x1000044f, 4)` | `(unique, 0x10000a78, 4)` | P-code operation |
| 1450 | `0x715bd4` | **CAST** | `(unique, 0x10000a78, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1451 | `0x715bd8` | **FLOAT_SUB** | `(unique, 0x1000044b, 4)` | `(unique, 0x100006f9, 4), (unique, 0x1000044f, 4)` | Floating-point subtraction |
| | | | | | |
| 1452 | `0x715be2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1453 | `0x715be2` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x715be2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x715be2` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x715be2` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x715be2` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x715be2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x715be2` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x715be2` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x715be2` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x715be2` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x715be2` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x715be2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x715be2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x715be2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x715be2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x715be2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x715be2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x715be2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x715be2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x715be2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x715be2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x715be2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x715be2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x715be2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x715be2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x715be2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1479 | `0x715be7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 1480 | `0x715bec` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Integer addition |
| | | | | | |
| 1481 | `0x715bf1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1482 | `0x715bf7` | **INT2FLOAT** | `(unique, 0xc1100, 10)` | `(unique, 0x10000a7c, 4)` | P-code operation |
| 1483 | `0x715bf7` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc1100, 10)` | Floating-point subtraction |
| 1484 | `0x715bf7` | **CAST** | `(unique, 0x10000a7c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1485 | `0x715bfb` | **INT_ADD** | `(unique, 0x10000a80, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 1486 | `0x715bfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1487 | `0x715bfe` | **CBRANCH** | `` | `(ram, 0x715c05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1488 | `0x715c00` | **PTRSUB** | `(unique, 0x10000a84, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 1489 | `0x715c00` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1490 | `0x715c05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1491 | `0x715c05` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1492 | `0x715c0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1493 | `0x715c0b` | **FLOAT_ADD** | `(unique, 0x1000045b, 4)` | `(unique, 0x1000044b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 1494 | `0x715c0d` | **INT_ADD** | `(unique, 0x10000a88, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 1495 | `0x715c0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1496 | `0x715c14` | **CBRANCH** | `` | `(ram, 0x715c1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1497 | `0x715c16` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1498 | `0x715c1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1499 | `0x715c1b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000a8c, 4)` | P-code operation |
| 1500 | `0x715c1b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1501 | `0x715c1b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1502 | `0x715c1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1503 | `0x715c1b` | **CAST** | `(unique, 0x10000a8c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1504 | `0x715c26` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0xc, 4), (const, 0x50, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 1505 | `0x715c28` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1506 | `0x715c35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1507 | `0x715c35` | **FLOAT_MULT** | `(unique, 0x1000046f, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000a90, 4)` | Floating-point multiplication |
| 1508 | `0x715c35` | **PTRSUB** | `(unique, 0x1000072e, 4)` | `(const, 0x0, 4), (const, 0x8d5658, 4)` | Pointer subtraction or struct field offset access |
| 1509 | `0x715c35` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000072e, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1510 | `0x715c35` | **CAST** | `(unique, 0x10000a90, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1511 | `0x715c3c` | **FLOAT_ADD** | `(unique, 0x10000473, 4)` | `(unique, 0x1000046f, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| | | | | | |
| 1512 | `0x715c96` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1513 | `0x715c96` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x715c96` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x715c96` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x715c96` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x715c96` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x715c96` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x715c96` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x715c96` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x715c96` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x715c96` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x715c96` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x715c96` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x715c96` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x715c96` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x715c96` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x715c96` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x715c96` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x715c96` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x715c96` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x715c96` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x715c96` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x715c96` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x715c96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000045b, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x715c96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa900, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x715c96` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000473, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1538 | `0x715ca3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1539 | `0x715ca3` | **CBRANCH** | `` | `(ram, 0x715ef1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 1540 | `0x715ca3` | **COPY** | `(unique, 0x10000928, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1541 | `0x715ca9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1542 | `0x715cb2` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x50, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 1543 | `0x715cb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1544 | `0x715cb6` | **INT_ADD** | `(unique, 0x10000a94, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 1545 | `0x715cb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1546 | `0x715cb9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1547 | `0x715cb9` | **PTRSUB** | `(unique, 0x10000732, 4)` | `(const, 0x0, 4), (const, 0x8d5658, 4)` | Pointer subtraction or struct field offset access |
| 1548 | `0x715cb9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000732, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1549 | `0x715cc0` | **FLOAT_ADD** | `(unique, 0x1000049f, 4)` | `(unique, 0x10000a98, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1550 | `0x715cc0` | **CAST** | `(unique, 0x10000a98, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1551 | `0x715cc6` | **FLOAT_MULT** | `(unique, 0x100004a3, 4)` | `(unique, 0x1000049f, 4), (const, 0x41400000, 4)` | Floating-point multiplication |
| | | | | | |
| 1552 | `0x715cd0` | **CBRANCH** | `` | `(ram, 0x715cd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1553 | `0x715cd2` | **PTRSUB** | `(unique, 0x10000a9c, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 1554 | `0x715cd2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1555 | `0x715cd7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1556 | `0x715cd7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1557 | `0x715cd9` | **FLOAT_SUB** | `(unique, 0x100004b3, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point subtraction |
| | | | | | |
| 1558 | `0x715cdd` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100004b3, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1559 | `0x715ce8` | **INT_ADD** | `(unique, 0x10000aa0, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 1560 | `0x715ce8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aa0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1561 | `0x715ceb` | **CBRANCH** | `` | `(ram, 0x715d00, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1562 | `0x715ced` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1563 | `0x715cef` | **CBRANCH** | `` | `(ram, 0x715cf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1564 | `0x715cf1` | **PTRSUB** | `(unique, 0x10000aa8, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 1565 | `0x715cf1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000aa8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1566 | `0x715cf6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1567 | `0x715cf6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1568 | `0x715cf8` | **FLOAT_SUB** | `(unique, 0x100004c3, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point subtraction |
| | | | | | |
| 1569 | `0x715cfc` | **FLOAT_NEG** | `(unique, 0x100004c7, 4)` | `(unique, 0x100004c3, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1570 | `0x715cfe` | **BRANCH** | `` | `(ram, 0x715d0f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1571 | `0x715d00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1572 | `0x715d02` | **CBRANCH** | `` | `(ram, 0x715d09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1573 | `0x715d04` | **PTRSUB** | `(unique, 0x10000aa4, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 1574 | `0x715d04` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000aa4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1575 | `0x715d09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1576 | `0x715d09` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1577 | `0x715d0b` | **FLOAT_SUB** | `(unique, 0x1000050f, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point subtraction |
| | | | | | |
| 1578 | `0x715d0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1579 | `0x715d0f` | **MULTIEQUAL** | `(unique, 0x100004cb, 4)` | `(unique, 0x100004c7, 4), (unique, 0x1000050f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1580 | `0x715d11` | **INT_ADD** | `(unique, 0x10000aac, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 1581 | `0x715d11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1582 | `0x715d14` | **CBRANCH** | `` | `(ram, 0x715d1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1583 | `0x715d16` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1584 | `0x715d1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1585 | `0x715d1b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1586 | `0x715d1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1587 | `0x715d1e` | **FLOAT_SUB** | `(unique, 0x10000523, 4)` | `(unique, 0x10000ab0, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point subtraction |
| 1588 | `0x715d1e` | **CAST** | `(unique, 0x10000ab0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1589 | `0x715d22` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000523, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1590 | `0x715d2d` | **INT_ADD** | `(unique, 0x10000ab4, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 1591 | `0x715d2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ab4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1592 | `0x715d30` | **CBRANCH** | `` | `(ram, 0x715d46, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1593 | `0x715d32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1594 | `0x715d34` | **CBRANCH** | `` | `(ram, 0x715d3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1595 | `0x715d36` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1596 | `0x715d3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1597 | `0x715d3b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1598 | `0x715d3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1599 | `0x715d3e` | **FLOAT_SUB** | `(unique, 0x10000503, 4)` | `(unique, 0x10000abc, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point subtraction |
| 1600 | `0x715d3e` | **CAST** | `(unique, 0x10000abc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1601 | `0x715d42` | **FLOAT_NEG** | `(unique, 0x100004ff, 4)` | `(unique, 0x10000503, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1602 | `0x715d44` | **BRANCH** | `` | `(ram, 0x715d56, 1)` | Unconditional jump to target address |
| | | | | | |
| 1603 | `0x715d46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |

---

[Next part →](pcode_3.md)