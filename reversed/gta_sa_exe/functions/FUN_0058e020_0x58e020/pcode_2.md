_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 775 | `0x58e4b3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 776 | `0x58e4bc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 777 | `0x58e4bc` | **PTRSUB** | `(unique, 0x100007cd, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 778 | `0x58e4bc` | **INT_MULT** | `(unique, 0x1000081d, 4)` | `(register, 0x8, 4), (const, 0x11c, 4)` | Integer multiplication |
| 779 | `0x58e4bc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100007cd, 4), (unique, 0x1000081d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 780 | `0x58e4c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x22, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 781 | `0x58e4c7` | **CBRANCH** | `` | `(ram, 0x58e4df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 782 | `0x58e4c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2a, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 783 | `0x58e4cd` | **CBRANCH** | `` | `(ram, 0x58e4df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 784 | `0x58e4cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x29, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 785 | `0x58e4d3` | **CBRANCH** | `` | `(ram, 0x58e4df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 786 | `0x58e4d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2d, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 787 | `0x58e4d9` | **CBRANCH** | `` | `(ram, 0x58e6b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 788 | `0x58e4df` | **INT2FLOAT** | `(unique, 0x100006f9, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 789 | `0x58e4ed` | **FLOAT_MULT** | `(unique, 0x100006dd, 4)` | `(unique, 0x100006f9, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 790 | `0x58e4f3` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 791 | `0x58e4fe` | **FLOAT_MULT** | `(unique, 0x1000093b, 4)` | `(unique, 0x100006dd, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 792 | `0x58e4fe` | **CAST** | `(unique, 0x100006e1, 4)` | `(unique, 0x1000093b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x58e507` | **INT_SDIV** | `(unique, 0x1000093f, 4)` | `(ram, 0xc17048, 4), (const, 0x2, 4)` | Signed integer division |
| 794 | `0x58e507` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000093f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 795 | `0x58e512` | **INT2FLOAT** | `(unique, 0x1000071d, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 796 | `0x58e527` | **FLOAT_MULT** | `(unique, 0x10000701, 4)` | `(unique, 0x1000071d, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 797 | `0x58e52d` | **FLOAT_MULT** | `(unique, 0x10000943, 4)` | `(unique, 0x10000701, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 798 | `0x58e52d` | **CAST** | `(unique, 0x10000705, 4)` | `(unique, 0x10000943, 4)` | Type cast without changing bit representation |
| | | | | | |
| 799 | `0x58e537` | **INT2FLOAT** | `(unique, 0x100006ed, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 800 | `0x58e541` | **FLOAT_MULT** | `(unique, 0x100006e5, 4)` | `(unique, 0x10000947, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 801 | `0x58e541` | **CAST** | `(unique, 0x10000947, 4)` | `(unique, 0x100006e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 802 | `0x58e547` | **FLOAT_SUB** | `(unique, 0x1000094b, 4)` | `(unique, 0x100006ed, 4), (unique, 0x100006e5, 4)` | Floating-point subtraction |
| 803 | `0x58e547` | **CAST** | `(unique, 0x100006e9, 4)` | `(unique, 0x1000094b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x58e54f` | **INT2FLOAT** | `(unique, 0x10000711, 4)` | `(unique, 0x1000094f, 4)` | P-code operation |
| 805 | `0x58e54f` | **CAST** | `(unique, 0x1000094f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 806 | `0x58e55d` | **FLOAT_MULT** | `(unique, 0x10000709, 4)` | `(unique, 0x10000953, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 807 | `0x58e55d` | **CAST** | `(unique, 0x10000953, 4)` | `(unique, 0x10000705, 4)` | Type cast without changing bit representation |
| | | | | | |
| 808 | `0x58e563` | **FLOAT_SUB** | `(unique, 0x10000957, 4)` | `(unique, 0x10000711, 4), (unique, 0x10000709, 4)` | Floating-point subtraction |
| 809 | `0x58e563` | **CAST** | `(unique, 0x1000070d, 4)` | `(unique, 0x10000957, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x58e571` | **FLOAT_MULT** | `(unique, 0x100002f5, 4)` | `(unique, 0x1000095b, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 811 | `0x58e571` | **CAST** | `(unique, 0x1000095b, 4)` | `(unique, 0x100006e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 812 | `0x58e57f` | **FLOAT_ADD** | `(unique, 0x10000963, 4)` | `(unique, 0x100002f5, 4), (unique, 0x1000095f, 4)` | Floating-point addition |
| 813 | `0x58e57f` | **CAST** | `(unique, 0x1000095f, 4)` | `(unique, 0x100006e9, 4)` | Type cast without changing bit representation |
| 814 | `0x58e57f` | **CAST** | `(unique, 0x100002f9, 4)` | `(unique, 0x10000963, 4)` | Type cast without changing bit representation |
| | | | | | |
| 815 | `0x58e58f` | **FLOAT_MULT** | `(unique, 0x10000309, 4)` | `(unique, 0x10000967, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 816 | `0x58e58f` | **CAST** | `(unique, 0x10000967, 4)` | `(unique, 0x10000705, 4)` | Type cast without changing bit representation |
| | | | | | |
| 817 | `0x58e595` | **FLOAT_ADD** | `(unique, 0x1000096f, 4)` | `(unique, 0x10000309, 4), (unique, 0x1000096b, 4)` | Floating-point addition |
| 818 | `0x58e595` | **CAST** | `(unique, 0x1000096b, 4)` | `(unique, 0x1000070d, 4)` | Type cast without changing bit representation |
| 819 | `0x58e595` | **CAST** | `(unique, 0x1000030d, 4)` | `(unique, 0x1000096f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 820 | `0x58e5a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 821 | `0x58e5a1` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x58e5a1` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x58e5a1` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x58e5a1` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x58e5a1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x58e5a1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x58e5a1` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x58e5a1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x58e5a1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x58e5a1` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x58e5a1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x58e5a1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100002f9, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x58e5a1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000070d, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x58e5a1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100006e9, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x58e5a1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x58e5a1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000705, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x58e5a1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100006e1, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x58e5a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000088f, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x58e5a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000897, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x58e5a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100008a7, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x58e5a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100008af, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x58e5a1` | **COPY** | `(unique, 0x1000088f, 4)` | `(unique, 0x100006e9, 4)` | Direct copy/assignment of a value |
| 843 | `0x58e5a1` | **COPY** | `(unique, 0x10000897, 4)` | `(unique, 0x1000030d, 4)` | Direct copy/assignment of a value |
| 844 | `0x58e5a1` | **COPY** | `(unique, 0x100008a7, 4)` | `(unique, 0x10000973, 4)` | Direct copy/assignment of a value |
| 845 | `0x58e5a1` | **COPY** | `(unique, 0x100008af, 4)` | `(unique, 0x10000977, 4)` | Direct copy/assignment of a value |
| 846 | `0x58e5a1` | **CAST** | `(unique, 0x10000973, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| 847 | `0x58e5a1` | **CAST** | `(unique, 0x10000977, 4)` | `(unique, 0x1000070d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 848 | `0x58e5a7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 849 | `0x58e5b1` | **CALL** | `` | `(ram, 0x728350, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 850 | `0x58e5b1` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x58e5b1` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x58e5b1` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x58e5b1` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x58e5b1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x58e5b1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x58e5b1` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x58e5b1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x58e5b1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x58e5b1` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x58e5b1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x58e5b1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x7600, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x58e5b1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x58e5b1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x58e5b1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x58e5b1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x58e5b1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x58e5b1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x58e5b1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x58e5b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x58e5b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x58e5b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x58e5b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 873 | `0x58e5ba` | **FLOAT_ADD** | `(unique, 0x10000983, 4)` | `(unique, 0x1000097b, 4), (unique, 0x1000097f, 4)` | Floating-point addition |
| 874 | `0x58e5ba` | **CAST** | `(unique, 0x1000097b, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 875 | `0x58e5ba` | **CAST** | `(unique, 0x1000097f, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 876 | `0x58e5ba` | **CAST** | `(unique, 0x1000032d, 4)` | `(unique, 0x10000983, 4)` | Type cast without changing bit representation |
| | | | | | |
| 877 | `0x58e5e1` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 878 | `0x58e5f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 879 | `0x58e5f6` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x58e5f6` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x58e5f6` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x58e5f6` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x58e5f6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x58e5f6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x58e5f6` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x58e5f6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x58e5f6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x58e5f6` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x58e5f6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x58e5f6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x58e5f6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x58e5f6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x58e5f6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x58e5f6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x58e5f6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000032d, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x58e5f6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000087f, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x58e5f6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x58e5f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000089b, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x58e5f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x58e5f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x58e5f6` | **COPY** | `(unique, 0x1000087f, 4)` | `(unique, 0x1000032d, 4)` | Direct copy/assignment of a value |
| 902 | `0x58e5f6` | **COPY** | `(unique, 0x1000089b, 4)` | `(unique, 0x1000030d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 903 | `0x58e5fc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 904 | `0x58e606` | **CALL** | `` | `(ram, 0x728350, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 905 | `0x58e606` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x58e606` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x58e606` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x58e606` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x58e606` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x58e606` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x58e606` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x58e606` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x58e606` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x58e606` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x58e606` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x58e606` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x58e606` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x58e606` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x58e606` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x58e606` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x58e606` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x58e606` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x58e606` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x58e606` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x58e606` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x58e606` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x58e606` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 928 | `0x58e613` | **FLOAT_ADD** | `(unique, 0x1000098b, 4)` | `(register, 0xc, 4), (unique, 0x10000987, 4)` | Floating-point addition |
| 929 | `0x58e613` | **CAST** | `(unique, 0x10000987, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 930 | `0x58e613` | **CAST** | `(unique, 0x10000359, 4)` | `(unique, 0x1000098b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 931 | `0x58e636` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 932 | `0x58e64b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 933 | `0x58e64b` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x58e64b` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x58e64b` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x58e64b` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x58e64b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x58e64b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x58e64b` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x58e64b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x58e64b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x58e64b` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x58e64b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x58e64b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x58e64b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x58e64b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000359, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x58e64b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x58e64b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x58e64b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000873, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x58e64b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000887, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x58e64b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x58e64b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x58e64b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x58e64b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x58e64b` | **COPY** | `(unique, 0x10000873, 4)` | `(unique, 0x1000098f, 4)` | Direct copy/assignment of a value |
| 956 | `0x58e64b` | **COPY** | `(unique, 0x10000887, 4)` | `(unique, 0x10000993, 4)` | Direct copy/assignment of a value |
| 957 | `0x58e64b` | **CAST** | `(unique, 0x1000098f, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Type cast without changing bit representation |
| 958 | `0x58e64b` | **CAST** | `(unique, 0x10000993, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 959 | `0x58e651` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 960 | `0x58e65b` | **CALL** | `` | `(ram, 0x728350, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 961 | `0x58e65b` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x58e65b` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x58e65b` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x58e65b` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x58e65b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x58e65b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x58e65b` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x58e65b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x58e65b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x58e65b` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x58e65b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x58e65b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x58e65b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x58e65b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x58e65b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x58e65b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x58e65b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x58e65b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x58e65b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x58e65b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x58e65b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x58e65b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 983 | `0x58e690` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 984 | `0x58e698` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 985 | `0x58e698` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x58e698` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x58e698` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x58e698` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x58e698` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x58e698` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x58e698` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x58e698` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x58e698` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x58e698` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x58e698` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x58e698` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000085f, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x58e698` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000863, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x58e698` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000086b, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x58e698` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x58e698` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x58e698` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x58e698` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x58e698` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x58e698` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x58e698` | **COPY** | `(unique, 0x1000085f, 4)` | `(unique, 0x1000030d, 4)` | Direct copy/assignment of a value |
| 1006 | `0x58e698` | **COPY** | `(unique, 0x10000863, 4)` | `(unique, 0x10000997, 4)` | Direct copy/assignment of a value |
| 1007 | `0x58e698` | **COPY** | `(unique, 0x1000086b, 4)` | `(unique, 0x1000099b, 4)` | Direct copy/assignment of a value |
| 1008 | `0x58e698` | **CAST** | `(unique, 0x10000997, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Type cast without changing bit representation |
| 1009 | `0x58e698` | **CAST** | `(unique, 0x1000099b, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1010 | `0x58e69e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1011 | `0x58e6a8` | **CALL** | `` | `(ram, 0x728350, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 1012 | `0x58e6a8` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x58e6a8` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x58e6a8` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x58e6a8` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x58e6a8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x58e6a8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x58e6a8` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x58e6a8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x58e6a8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x58e6a8` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x58e6a8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x58e6a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x58e6a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x58e6a8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x58e6a8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x58e6a8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x58e6a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x58e6a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x58e6a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x58e6a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1032 | `0x58e6ad` | **BRANCH** | `` | `(ram, 0x58eabe, 1)` | Unconditional jump to target address |
| | | | | | |
| 1033 | `0x58e6bd` | **INT_ADD** | `(unique, 0x100008ef, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1034 | `0x58e6bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1035 | `0x58e6bd` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 1036 | `0x58e6bd` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x58e6bd` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x58e6bd` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x58e6bd` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x58e6bd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x58e6bd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x58e6bd` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x58e6bd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x58e6bd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x58e6bd` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x58e6bd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x58e6bd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x58e6bd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x58e6bd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x58e6bd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x58e6bd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x58e6bd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x58e6bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x58e6bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x58e6bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x58e6bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1057 | `0x58e6c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1058 | `0x58e6c2` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x58e6c2` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x58e6c2` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x58e6c2` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x58e6c2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x58e6c2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x58e6c2` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x58e6c2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x58e6c2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x58e6c2` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x58e6c2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x58e6c2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x58e6c2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x58e6c2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x58e6c2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x58e6c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x58e6c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x58e6c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x58e6c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x58e6c2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1078 | `0x58e6c7` | **INT_ADD** | `(unique, 0x100008f3, 4)` | `(register, 0x0, 4), (const, 0x718, 4)` | Integer addition |
| 1079 | `0x58e6c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1080 | `0x58e6c7` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1081 | `0x58e6c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1082 | `0x58e6ce` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1083 | `0x58e6d1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 1084 | `0x58e6d1` | **INT_ADD** | `(unique, 0x100008f7, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 1085 | `0x58e6d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1086 | `0x58e6d1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100008f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1087 | `0x58e6e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1088 | `0x58e6e2` | **CBRANCH** | `` | `(ram, 0x58e7a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1089 | `0x58e6ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1090 | `0x58e6ea` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x58e6ea` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x58e6ea` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x58e6ea` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x58e6ea` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x58e6ea` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x58e6ea` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x58e6ea` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x58e6ea` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x58e6ea` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x58e6ea` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x58e6ea` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x58e6ea` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x58e6ea` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x58e6ea` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x58e6ea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x58e6ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x58e6ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x58e6ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x58e6ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1110 | `0x58e6ef` | **INT_ADD** | `(unique, 0x100008fb, 4)` | `(register, 0x0, 4), (const, 0x718, 4)` | Integer addition |
| 1111 | `0x58e6ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1112 | `0x58e6ef` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1113 | `0x58e6ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1114 | `0x58e6f6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1115 | `0x58e6f9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 1116 | `0x58e6f9` | **INT_ADD** | `(unique, 0x100008ff, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 1117 | `0x58e6f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1118 | `0x58e6f9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100008ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1119 | `0x58e703` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1120 | `0x58e706` | **CBRANCH** | `` | `(ram, 0x58e7a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1121 | `0x58e70c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa44490, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1122 | `0x58e713` | **CBRANCH** | `` | `(ram, 0x58e7a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1123 | `0x58e719` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1124 | `0x58e726` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1125 | `0x58e726` | **PTRSUB** | `(unique, 0x100007d1, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 1126 | `0x58e726` | **INT_MULT** | `(unique, 0x10000835, 4)` | `(register, 0x8, 4), (const, 0x11c, 4)` | Integer multiplication |
| 1127 | `0x58e726` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100007d1, 4), (unique, 0x10000835, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1128 | `0x58e72d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1129 | `0x58e731` | **CBRANCH** | `` | `(ram, 0x58e74f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1130 | `0x58e733` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1131 | `0x58e737` | **CBRANCH** | `` | `(ram, 0x58e74f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1132 | `0x58e739` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x28, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1133 | `0x58e73d` | **CBRANCH** | `` | `(ram, 0x58e74f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1134 | `0x58e73f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1135 | `0x58e743` | **CBRANCH** | `` | `(ram, 0x58e74f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1136 | `0x58e745` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x34, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1137 | `0x58e749` | **CBRANCH** | `` | `(ram, 0x58eabd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1138 | `0x58e74f` | **INT2FLOAT** | `(unique, 0x1000073a, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 1139 | `0x58e75b` | **FLOAT_MULT** | `(unique, 0x10000726, 4)` | `(unique, 0x1000073a, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1140 | `0x58e767` | **FLOAT_MULT** | `(unique, 0x1000072a, 4)` | `(unique, 0x10000726, 4), (const, 0x41c00000, 4)` | Floating-point multiplication |
| | | | | | |
| 1141 | `0x58e76d` | **INT2FLOAT** | `(unique, 0x10000756, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 1142 | `0x58e773` | **FLOAT_MULT** | `(unique, 0x10000742, 4)` | `(unique, 0x10000756, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 1143 | `0x58e77f` | **FLOAT_MULT** | `(unique, 0x10000746, 4)` | `(unique, 0x10000742, 4), (const, 0x41c00000, 4)` | Floating-point multiplication |
| | | | | | |
| 1144 | `0x58e787` | **FLOAT_MULT** | `(unique, 0x1000072e, 4)` | `(unique, 0x10000726, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 1145 | `0x58e791` | **FLOAT_MULT** | `(unique, 0x1000074a, 4)` | `(unique, 0x10000742, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 1146 | `0x58e79b` | **BRANCH** | `` | `(ram, 0x58e89f, 1)` | Unconditional jump to target address |
| 1147 | `0x58e79b` | **COPY** | `(unique, 0x10000853, 4)` | `(ram, 0xbab204, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1148 | `0x58e7a0` | **MULTIEQUAL** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (ram, 0xa44490, 4), (ram, 0xa44490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x58e7a0` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x58e7a0` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x58e7a0` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x58e7a0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x58e7a0` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x58e7a0` | **MULTIEQUAL** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (ram, 0xbab204, 4), (ram, 0xbab204, 4)` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x58e7a0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x58e7a0` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x58e7a0` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x58e7a0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x58e7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x58e7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x58e7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x58e7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x58e7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x58e7a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x58e7a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x58e7a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x58e7a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1168 | `0x58e7a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1169 | `0x58e7a2` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x58e7a2` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x58e7a2` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x58e7a2` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x58e7a2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x58e7a2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x58e7a2` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x58e7a2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x58e7a2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x58e7a2` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x58e7a2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x58e7a2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x58e7a2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x58e7a2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x58e7a2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x58e7a2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x58e7a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x58e7a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x58e7a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x58e7a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1189 | `0x58e7a7` | **INT_ADD** | `(unique, 0x10000903, 4)` | `(register, 0x0, 4), (const, 0x718, 4)` | Integer addition |
| 1190 | `0x58e7a7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1191 | `0x58e7a7` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1192 | `0x58e7a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000903, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1193 | `0x58e7ae` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1194 | `0x58e7b1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 1195 | `0x58e7b1` | **INT_ADD** | `(unique, 0x10000907, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 1196 | `0x58e7b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1197 | `0x58e7b1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000907, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1198 | `0x58e7bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1199 | `0x58e7bd` | **CBRANCH** | `` | `(ram, 0x58e7f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1200 | `0x58e7bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa44490, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1201 | `0x58e7c6` | **CBRANCH** | `` | `(ram, 0x58e7f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1202 | `0x58e7c8` | **INT2FLOAT** | `(unique, 0x1000076a, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 1203 | `0x58e7ce` | **FLOAT_MULT** | `(unique, 0x1000075e, 4)` | `(unique, 0x1000076a, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1204 | `0x58e7d4` | **FLOAT_MULT** | `(unique, 0x10000762, 4)` | `(unique, 0x1000075e, 4), (const, 0x43520000, 4)` | Floating-point multiplication |
| | | | | | |
| 1205 | `0x58e7de` | **INT2FLOAT** | `(unique, 0x10000796, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 1206 | `0x58e7e4` | **FLOAT_MULT** | `(unique, 0x10000772, 4)` | `(unique, 0x10000796, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 1207 | `0x58e7ea` | **FLOAT_MULT** | `(unique, 0x10000776, 4)` | `(unique, 0x10000772, 4), (const, 0x43520000, 4)` | Floating-point multiplication |
| | | | | | |
| 1208 | `0x58e7f0` | **BRANCH** | `` | `(ram, 0x58e81a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1209 | `0x58e7f2` | **INT2FLOAT** | `(unique, 0x100007aa, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 1210 | `0x58e7f8` | **FLOAT_MULT** | `(unique, 0x1000079e, 4)` | `(unique, 0x100007aa, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1211 | `0x58e7fe` | **FLOAT_MULT** | `(unique, 0x100007a2, 4)` | `(unique, 0x1000079e, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1212 | `0x58e808` | **INT2FLOAT** | `(unique, 0x1000078e, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 1213 | `0x58e80e` | **FLOAT_MULT** | `(unique, 0x10000786, 4)` | `(unique, 0x1000078e, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 1214 | `0x58e814` | **FLOAT_MULT** | `(unique, 0x1000077e, 4)` | `(unique, 0x10000786, 4), (const, 0x43400000, 4)` | Floating-point multiplication |
| | | | | | |
| 1215 | `0x58e81a` | **INT_ADD** | `(unique, 0x1000090b, 4)` | `(unique, 0x17200, 4), (const, 0x718, 4)` | Integer addition |
| 1216 | `0x58e81a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1217 | `0x58e81a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1218 | `0x58e81a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000762, 4), (unique, 0x100007a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x58e81a` | **MULTIEQUAL** | `(unique, 0x1000077a, 4)` | `(unique, 0x10000776, 4), (unique, 0x1000077e, 4)` | SSA phi-node: merge values from multiple contro... |
| 1220 | `0x58e81a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000090b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1221 | `0x58e821` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1222 | `0x58e824` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 1223 | `0x58e824` | **INT_ADD** | `(unique, 0x1000090f, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 1224 | `0x58e824` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1225 | `0x58e824` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000090f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1226 | `0x58e832` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1227 | `0x58e83a` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1228 | `0x58e842` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 1229 | `0x58e842` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x58e842` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x58e842` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x58e842` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x58e842` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x58e842` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x58e842` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x58e842` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x58e842` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x58e842` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x58e842` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x58e842` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x58e842` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x58e842` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000077a, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x58e842` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x58e842` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x58e842` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x58e842` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x58e842` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x58e842` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x58e842` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x58e842` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x58e842` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x58e842` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1253 | `0x58e847` | **INT_ADD** | `(unique, 0x10000913, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 1254 | `0x58e847` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1255 | `0x58e847` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000913, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1256 | `0x58e84f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1257 | `0x58e84f` | **CBRANCH** | `` | `(ram, 0x58eabd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1258 | `0x58e855` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1259 | `0x58e855` | **PTRSUB** | `(unique, 0x100007b5, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 1260 | `0x58e855` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007b5, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1261 | `0x58e85c` | **INT_ADD** | `(unique, 0x10000917, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 1262 | `0x58e85c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1263 | `0x58e85c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1264 | `0x58e85c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000917, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1265 | `0x58e866` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1266 | `0x58e866` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1267 | `0x58e869` | **INT_ADD** | `(unique, 0x1000091b, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 1268 | `0x58e869` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1269 | `0x58e869` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 1270 | `0x58e869` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000091b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1271 | `0x58e86d` | **CBRANCH** | `` | `(ram, 0x58e873, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1272 | `0x58e86f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1273 | `0x58e871` | **BRANCH** | `` | `(ram, 0x58e87b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1274 | `0x58e873` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 1275 | `0x58e878` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 1276 | `0x58e878` | **INT_ADD** | `(unique, 0x1000091f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1277 | `0x58e878` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000091f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1278 | `0x58e87b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1279 | `0x58e87b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1280 | `0x58e87d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1281 | `0x58e87f` | **CBRANCH** | `` | `(ram, 0x58eabd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1282 | `0x58e885` | **INT_ADD** | `(unique, 0x10000923, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1283 | `0x58e885` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1284 | `0x58e885` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000923, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1285 | `0x58e88e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf70, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 1286 | `0x58e88e` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x58e88e` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x58e88e` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x58e88e` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x58e88e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x58e88e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x58e88e` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x58e88e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x58e88e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x58e88e` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x58e88e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x58e88e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x58e88e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x58e88e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x58e88e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x58e88e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x58e88e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x58e88e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x58e88e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x58e88e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x58e88e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x58e88e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x58e88e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x58e88e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x58e88e` | **COPY** | `(unique, 0x100007b1, 4)` | `(const, 0x866c68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1311 | `0x58e895` | **CALL** | `(unique, 0x10000927, 4)` | `(ram, 0x734e50, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 1312 | `0x58e895` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x58e895` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x58e895` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x58e895` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x58e895` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x58e895` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x58e895` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x58e895` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x58e895` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x58e895` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x58e895` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x58e895` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x58e895` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x58e895` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x58e895` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x58e895` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x58e895` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x58e895` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x58e895` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x58e895` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x58e895` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x58e895` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x58e895` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x58e895` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x58e895` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000927, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1337 | `0x58e89f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1338 | `0x58e89f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000853, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x58e89f` | **MULTIEQUAL** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (ram, 0xa44490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x58e89f` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x58e89f` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x58e89f` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x58e89f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x58e89f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x58e89f` | **MULTIEQUAL** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (ram, 0xbab204, 4)` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x58e89f` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x58e89f` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x58e89f` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x58e89f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x58e89f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000074a, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x58e89f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000072e, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x58e89f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000746, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x58e89f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000072a, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x58e89f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x58e89f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x58e89f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x58e89f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x58e89f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x58e89f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x58e89f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x58e89f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x58e89f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1363 | `0x58e8a1` | **CBRANCH** | `` | `(ram, 0x58eabd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1364 | `0x58e8b0` | **INT_ADD** | `(unique, 0x1000092b, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1365 | `0x58e8b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1366 | `0x58e8b0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 1367 | `0x58e8b0` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x58e8b0` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x58e8b0` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x58e8b0` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x58e8b0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x58e8b0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x58e8b0` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x58e8b0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x58e8b0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x58e8b0` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x58e8b0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x58e8b0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x58e8b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x58e8b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x58e8b0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x58e8b0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x58e8b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x58e8b0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x58e8b0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x58e8b0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x58e8b0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x58e8b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x58e8b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x58e8b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x58e8b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1392 | `0x58e8bd` | **INT_ADD** | `(unique, 0x1000092f, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1393 | `0x58e8bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1394 | `0x58e8bd` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x3, 4)` | Indirect (virtual/computed) function call |
| 1395 | `0x58e8bd` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x58e8bd` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x58e8bd` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x58e8bd` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x58e8bd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x58e8bd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x58e8bd` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x58e8bd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x58e8bd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x58e8bd` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x58e8bd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x58e8bd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x58e8bd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x58e8bd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x58e8bd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x58e8bd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x58e8bd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x58e8bd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x58e8bd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x58e8bd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x58e8bd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x58e8bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x58e8bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x58e8bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x58e8bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1420 | `0x58e8c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 1421 | `0x58e8ca` | **INT_ADD** | `(unique, 0x10000933, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1422 | `0x58e8ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1423 | `0x58e8ca` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1424 | `0x58e8ca` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x58e8ca` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x58e8ca` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x58e8ca` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x58e8ca` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x58e8ca` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x58e8ca` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x58e8ca` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x58e8ca` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x58e8ca` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x58e8ca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x58e8ca` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x58e8ca` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x58e8ca` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x58e8ca` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x58e8ca` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x58e8ca` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x58e8ca` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x58e8ca` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x58e8ca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x58e8ca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x58e8ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x58e8ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x58e8ca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x58e8ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000933, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1449 | `0x58e8d1` | **FLOAT_MULT** | `(unique, 0x10000460, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1450 | `0x58e8ef` | **FLOAT_MULT** | `(unique, 0x10000474, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1451 | `0x58e90f` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17048, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 1452 | `0x58e91a` | **INT2FLOAT** | `(unique, 0x100004a8, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1453 | `0x58e92d` | **FLOAT_SUB** | `(unique, 0x1000049c, 4)` | `(unique, 0x100004a8, 4), (unique, 0x10000460, 4)` | Floating-point subtraction |
| | | | | | |
| 1454 | `0x58e934` | **FLOAT_SUB** | `(unique, 0x100004a0, 4)` | `(unique, 0x1000049c, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point subtraction |
| | | | | | |
| 1455 | `0x58e942` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 1456 | `0x58e94c` | **INT2FLOAT** | `(unique, 0x100004d0, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1457 | `0x58e950` | **FLOAT_SUB** | `(unique, 0x100004c4, 4)` | `(unique, 0x100004d0, 4), (unique, 0x10000474, 4)` | Floating-point subtraction |
| | | | | | |
| 1458 | `0x58e954` | **FLOAT_SUB** | `(unique, 0x100004c8, 4)` | `(unique, 0x100004c4, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point subtraction |
| | | | | | |
| 1459 | `0x58e95b` | **CALL** | `` | `(ram, 0x70d000, 8), (unique, 0x100004c8, 4), (unique, 0x1...` | Direct function call |
| 1460 | `0x58e95b` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x58e95b` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x58e95b` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x58e95b` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x58e95b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x58e95b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x58e95b` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x58e95b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x58e95b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x58e95b` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x58e95b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x58e95b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x58e95b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x58e95b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000857, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x58e95b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000085b, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x58e95b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x58e95b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x58e95b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x58e95b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x58e95b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x58e95b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x58e95b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x58e95b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x58e95b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x58e95b` | **COPY** | `(unique, 0x10000857, 4)` | `(unique, 0x10000460, 4)` | Direct copy/assignment of a value |
| 1485 | `0x58e95b` | **COPY** | `(unique, 0x1000085b, 4)` | `(unique, 0x10000474, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1486 | `0x58e983` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17048, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 1487 | `0x58e989` | **INT2FLOAT** | `(unique, 0x1000050c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1488 | `0x58e99c` | **FLOAT_SUB** | `(unique, 0x10000500, 4)` | `(unique, 0x1000050c, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point subtraction |
| | | | | | |
| 1489 | `0x58e9a3` | **FLOAT_SUB** | `(unique, 0x10000504, 4)` | `(unique, 0x10000500, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point subtraction |
| | | | | | |
| 1490 | `0x58e9b1` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 1491 | `0x58e9bb` | **INT2FLOAT** | `(unique, 0x10000534, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1492 | `0x58e9bf` | **FLOAT_ADD** | `(unique, 0x10000528, 4)` | `(unique, 0x10000534, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| | | | | | |
| 1493 | `0x58e9c3` | **FLOAT_ADD** | `(unique, 0x1000052c, 4)` | `(unique, 0x10000528, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| | | | | | |
| 1494 | `0x58e9ca` | **CALL** | `` | `(ram, 0x70d000, 8), (unique, 0x1000052c, 4), (unique, 0x1...` | Direct function call |
| 1495 | `0x58e9ca` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x58e9ca` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x58e9ca` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x58e9ca` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x58e9ca` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x58e9ca` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x58e9ca` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x58e9ca` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x58e9ca` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x58e9ca` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x58e9ca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x58e9ca` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x58e9ca` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x58e9ca` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x58e9ca` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x58e9ca` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x58e9ca` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x58e9ca` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x58e9ca` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x58e9ca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x58e9ca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x58e9ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x58e9ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x58e9ca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1519 | `0x58e9ed` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17048, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 1520 | `0x58e9f8` | **INT2FLOAT** | `(unique, 0x10000570, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1521 | `0x58ea0b` | **FLOAT_ADD** | `(unique, 0x10000564, 4)` | `(unique, 0x10000570, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point addition |
| | | | | | |
| 1522 | `0x58ea12` | **FLOAT_ADD** | `(unique, 0x10000568, 4)` | `(unique, 0x10000564, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| | | | | | |
| 1523 | `0x58ea20` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 1524 | `0x58ea2a` | **INT2FLOAT** | `(unique, 0x10000598, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1525 | `0x58ea2e` | **FLOAT_SUB** | `(unique, 0x1000058c, 4)` | `(unique, 0x10000598, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point subtraction |
| | | | | | |
| 1526 | `0x58ea32` | **FLOAT_SUB** | `(unique, 0x10000590, 4)` | `(unique, 0x1000058c, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point subtraction |
| | | | | | |
| 1527 | `0x58ea39` | **CALL** | `` | `(ram, 0x70d000, 8), (unique, 0x10000590, 4), (unique, 0x1...` | Direct function call |
| 1528 | `0x58ea39` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x58ea39` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x58ea39` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x58ea39` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x58ea39` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x58ea39` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x58ea39` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x58ea39` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x58ea39` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x58ea39` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x58ea39` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x58ea39` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x58ea39` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x58ea39` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x58ea39` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x58ea39` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x58ea39` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x58ea39` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x58ea39` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x58ea39` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x58ea39` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x58ea39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x58ea39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x58ea39` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1552 | `0x58ea5c` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17048, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 1553 | `0x58ea67` | **INT2FLOAT** | `(unique, 0x100005d4, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1554 | `0x58ea7a` | **FLOAT_ADD** | `(unique, 0x100005c8, 4)` | `(unique, 0x100005d4, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point addition |
| | | | | | |
| 1555 | `0x58ea81` | **FLOAT_ADD** | `(unique, 0x100005cc, 4)` | `(unique, 0x100005c8, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| | | | | | |
| 1556 | `0x58ea8f` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 1557 | `0x58ea99` | **INT2FLOAT** | `(unique, 0x100005fc, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1558 | `0x58ea9d` | **FLOAT_ADD** | `(unique, 0x100005f0, 4)` | `(unique, 0x100005fc, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| | | | | | |
| 1559 | `0x58eaa1` | **FLOAT_ADD** | `(unique, 0x100005f4, 4)` | `(unique, 0x100005f0, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| | | | | | |
| 1560 | `0x58eaa8` | **CALL** | `` | `(ram, 0x70d000, 8), (unique, 0x100005f4, 4), (unique, 0x1...` | Direct function call |
| 1561 | `0x58eaa8` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x58eaa8` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x58eaa8` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x58eaa8` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x58eaa8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x58eaa8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x58eaa8` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x58eaa8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x58eaa8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x58eaa8` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x58eaa8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x58eaa8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x58eaa8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x58eaa8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x58eaa8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x58eaa8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x58eaa8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x58eaa8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x58eaa8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x58eaa8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1581 | `0x58eab7` | **INT_ADD** | `(unique, 0x10000937, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1582 | `0x58eab7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1583 | `0x58eab7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 1584 | `0x58eab7` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x58eab7` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x58eab7` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x58eab7` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x58eab7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x58eab7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x58eab7` | **INDIRECT** | `(ram, 0xbab204, 4)` | `(ram, 0xbab204, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x58eab7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x58eab7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x58eab7` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x58eab7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x58eab7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x58eab7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x58eab7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x58eab7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x58eab7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x58eab7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x58eab7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x58eab7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x58eab7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)