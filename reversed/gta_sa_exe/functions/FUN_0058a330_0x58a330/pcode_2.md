_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 775 | `0x58a7c5` | **FLOAT_MULT** | `(unique, 0x1000047e, 4)` | `(unique, 0x1000047a, 4), (const, 0x42d00000, 4)` | Floating-point multiplication |
| | | | | | |
| 776 | `0x58a7cb` | **FLOAT_SUB** | `(unique, 0x10000482, 4)` | `(unique, 0x1000048a, 4), (unique, 0x1000047e, 4)` | Floating-point subtraction |
| | | | | | |
| 777 | `0x58a7d7` | **FLOAT_MULT** | `(unique, 0x1000027c, 4)` | `(unique, 0x1000047a, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 778 | `0x58a7dd` | **FLOAT_SUB** | `(unique, 0x10000280, 4)` | `(unique, 0x10000482, 4), (unique, 0x1000027c, 4)` | Floating-point subtraction |
| | | | | | |
| 779 | `0x58a7e7` | **FLOAT_MULT** | `(unique, 0x10000452, 4)` | `(unique, 0x10000446, 4), (const, 0x42bc0000, 4)` | Floating-point multiplication |
| | | | | | |
| 780 | `0x58a7ed` | **FLOAT_MULT** | `(unique, 0x10000456, 4)` | `(unique, 0x10000452, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 781 | `0x58a7f3` | **FLOAT_ADD** | `(unique, 0x1000045a, 4)` | `(unique, 0x10000456, 4), (unique, 0x1000044a, 4)` | Floating-point addition |
| | | | | | |
| 782 | `0x58a7ff` | **FLOAT_MULT** | `(unique, 0x10000290, 4)` | `(unique, 0x1000047a, 4), (const, 0x42980000, 4)` | Floating-point multiplication |
| | | | | | |
| 783 | `0x58a805` | **FLOAT_MULT** | `(unique, 0x10000294, 4)` | `(unique, 0x10000290, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 784 | `0x58a80b` | **FLOAT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x10000294, 4), (unique, 0x10000482, 4)` | Floating-point addition |
| | | | | | |
| 785 | `0x58a813` | **CALL** | `` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 786 | `0x58a813` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x58a813` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x58a813` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x58a813` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x58a813` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x58a813` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x58a813` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x58a813` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x58a813` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000047a, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x58a813` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x58a813` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x58a813` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x58a813` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000466, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x58a813` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000298, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x58a813` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000045a, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x58a813` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000280, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 802 | `0x58a819` | **PTRSUB** | `(unique, 0x1000062a, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 803 | `0x58a819` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x1000062a, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 804 | `0x58a823` | **CALL** | `` | `(ram, 0x728350, 8), (unique, 0x7600, 4)` | Direct function call |
| 805 | `0x58a823` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x58a823` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x58a823` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x58a823` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x58a823` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x58a823` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x58a823` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x58a823` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x58a823` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x58a823` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x58a823` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x58a823` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x58a823` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x58a823` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x58a823` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x58a823` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 821 | `0x58a828` | **INT2FLOAT** | `(unique, 0x100004c2, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 822 | `0x58a82e` | **FLOAT_MULT** | `(unique, 0x10000492, 4)` | `(unique, 0x100004c2, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 823 | `0x58a83a` | **FLOAT_MULT** | `(unique, 0x10000496, 4)` | `(unique, 0x10000492, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| | | | | | |
| 824 | `0x58a83e` | **FLOAT_MULT** | `(unique, 0x1000049a, 4)` | `(unique, 0x10000492, 4), (const, 0x42bc0000, 4)` | Floating-point multiplication |
| | | | | | |
| 825 | `0x58a846` | **FLOAT_MULT** | `(unique, 0x1000049e, 4)` | `(unique, 0x10000492, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 826 | `0x58a84c` | **FLOAT_ADD** | `(unique, 0x100004a2, 4)` | `(unique, 0x1000049e, 4), (unique, 0x10000496, 4)` | Floating-point addition |
| | | | | | |
| 827 | `0x58a84e` | **FLOAT_ADD** | `(unique, 0x100004a6, 4)` | `(unique, 0x100004a2, 4), (unique, 0x1000049a, 4)` | Floating-point addition |
| | | | | | |
| 828 | `0x58a854` | **INT2FLOAT** | `(unique, 0x100004da, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 829 | `0x58a860` | **FLOAT_MULT** | `(unique, 0x100004ca, 4)` | `(unique, 0x100004da, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 830 | `0x58a866` | **FLOAT_MULT** | `(unique, 0x100004ce, 4)` | `(unique, 0x100004ca, 4), (const, 0x42d00000, 4)` | Floating-point multiplication |
| | | | | | |
| 831 | `0x58a86c` | **FLOAT_SUB** | `(unique, 0x100004d2, 4)` | `(unique, 0x100004da, 4), (unique, 0x100004ce, 4)` | Floating-point subtraction |
| | | | | | |
| 832 | `0x58a878` | **FLOAT_MULT** | `(unique, 0x100002bc, 4)` | `(unique, 0x100004ca, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 833 | `0x58a87e` | **FLOAT_SUB** | `(unique, 0x100002c0, 4)` | `(unique, 0x100004d2, 4), (unique, 0x100002bc, 4)` | Floating-point subtraction |
| | | | | | |
| 834 | `0x58a888` | **FLOAT_MULT** | `(unique, 0x100004ae, 4)` | `(unique, 0x1000049a, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 835 | `0x58a897` | **FLOAT_ADD** | `(unique, 0x100004b2, 4)` | `(unique, 0x100004ae, 4), (unique, 0x10000496, 4)` | Floating-point addition |
| | | | | | |
| 836 | `0x58a8a9` | **FLOAT_MULT** | `(unique, 0x100002e0, 4)` | `(unique, 0x100004ca, 4), (const, 0x42980000, 4)` | Floating-point multiplication |
| | | | | | |
| 837 | `0x58a8af` | **FLOAT_MULT** | `(unique, 0x100002e4, 4)` | `(unique, 0x100002e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 838 | `0x58a8b5` | **FLOAT_ADD** | `(unique, 0x100002e8, 4)` | `(unique, 0x100002e4, 4), (unique, 0x100004d2, 4)` | Floating-point addition |
| | | | | | |
| 839 | `0x58a8bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 840 | `0x58a8bd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x58a8bd` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x58a8bd` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x58a8bd` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x58a8bd` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x58a8bd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x58a8bd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x58a8bd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x58a8bd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x58a8bd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x58a8bd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100004a6, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x58a8bd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100002e8, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x58a8bd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100004b2, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x58a8bd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100002c0, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x58a8bd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x58a8bd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 856 | `0x58a8c3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 857 | `0x58a8cd` | **CALL** | `` | `(ram, 0x728350, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 858 | `0x58a8cd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x58a8cd` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x58a8cd` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x58a8cd` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x58a8cd` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x58a8cd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x58a8cd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x58a8cd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x58a8cd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x58a8cd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x58a8cd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x58a8cd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x58a8cd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x58a8cd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x58a8cd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x58a8cd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 874 | `0x58a8d2` | **INT2FLOAT** | `(unique, 0x1000050e, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 875 | `0x58a8df` | **FLOAT_MULT** | `(unique, 0x100004e2, 4)` | `(unique, 0x1000050e, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 876 | `0x58a8f3` | **FLOAT_MULT** | `(unique, 0x100004e6, 4)` | `(unique, 0x100004e2, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| | | | | | |
| 877 | `0x58a8f7` | **FLOAT_MULT** | `(unique, 0x100004ea, 4)` | `(unique, 0x100004e2, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 878 | `0x58a8fd` | **FLOAT_SUB** | `(unique, 0x10000502, 4)` | `(unique, 0x100004e6, 4), (unique, 0x100004ea, 4)` | Floating-point subtraction |
| | | | | | |
| 879 | `0x58a903` | **INT2FLOAT** | `(unique, 0x10000546, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 880 | `0x58a90f` | **FLOAT_MULT** | `(unique, 0x10000516, 4)` | `(unique, 0x10000546, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 881 | `0x58a917` | **FLOAT_MULT** | `(unique, 0x1000051a, 4)` | `(unique, 0x10000516, 4), (const, 0x42d00000, 4)` | Floating-point multiplication |
| | | | | | |
| 882 | `0x58a919` | **FLOAT_SUB** | `(unique, 0x1000053e, 4)` | `(unique, 0x10000546, 4), (unique, 0x1000051a, 4)` | Floating-point subtraction |
| | | | | | |
| 883 | `0x58a925` | **FLOAT_MULT** | `(unique, 0x1000051e, 4)` | `(unique, 0x10000516, 4), (const, 0x42980000, 4)` | Floating-point multiplication |
| | | | | | |
| 884 | `0x58a92b` | **FLOAT_MULT** | `(unique, 0x10000522, 4)` | `(unique, 0x10000516, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 885 | `0x58a931` | **FLOAT_ADD** | `(unique, 0x10000526, 4)` | `(unique, 0x10000522, 4), (unique, 0x1000053e, 4)` | Floating-point addition |
| | | | | | |
| 886 | `0x58a935` | **FLOAT_ADD** | `(unique, 0x1000052a, 4)` | `(unique, 0x10000526, 4), (unique, 0x1000051e, 4)` | Floating-point addition |
| | | | | | |
| 887 | `0x58a941` | **FLOAT_MULT** | `(unique, 0x100004ee, 4)` | `(unique, 0x100004e2, 4), (const, 0x42bc0000, 4)` | Floating-point multiplication |
| | | | | | |
| 888 | `0x58a947` | **FLOAT_MULT** | `(unique, 0x100004f2, 4)` | `(unique, 0x100004ee, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 889 | `0x58a94d` | **FLOAT_ADD** | `(unique, 0x100004f6, 4)` | `(unique, 0x100004f2, 4), (unique, 0x100004e6, 4)` | Floating-point addition |
| | | | | | |
| 890 | `0x58a959` | **FLOAT_MULT** | `(unique, 0x1000031c, 4)` | `(unique, 0x1000051e, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 891 | `0x58a95f` | **FLOAT_ADD** | `(unique, 0x10000320, 4)` | `(unique, 0x1000031c, 4), (unique, 0x1000053e, 4)` | Floating-point addition |
| | | | | | |
| 892 | `0x58a967` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 893 | `0x58a967` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x58a967` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x58a967` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x58a967` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x58a967` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x58a967` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x58a967` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x58a967` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x58a967` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000502, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x58a967` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000320, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x58a967` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100004f6, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x58a967` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000052a, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x58a967` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x58a967` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x58a967` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x58a967` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 909 | `0x58a96d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 910 | `0x58a977` | **CALL** | `` | `(ram, 0x728350, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 911 | `0x58a977` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x58a977` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x58a977` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x58a977` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x58a977` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x58a977` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x58a977` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x58a977` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x58a977` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x58a977` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x58a977` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x58a977` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x58a977` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x58a977` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x58a977` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x58a977` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 927 | `0x58a97c` | **INT2FLOAT** | `(unique, 0x1000057e, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 928 | `0x58a982` | **FLOAT_MULT** | `(unique, 0x1000054e, 4)` | `(unique, 0x1000057e, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 929 | `0x58a993` | **FLOAT_MULT** | `(unique, 0x10000552, 4)` | `(unique, 0x1000054e, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| | | | | | |
| 930 | `0x58a99b` | **FLOAT_MULT** | `(unique, 0x10000556, 4)` | `(unique, 0x1000054e, 4), (const, 0x42bc0000, 4)` | Floating-point multiplication |
| | | | | | |
| 931 | `0x58a9b7` | **INT2FLOAT** | `(unique, 0x100005b6, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 932 | `0x58a9c3` | **FLOAT_MULT** | `(unique, 0x10000586, 4)` | `(unique, 0x100005b6, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 933 | `0x58a9cb` | **FLOAT_MULT** | `(unique, 0x1000058a, 4)` | `(unique, 0x10000586, 4), (const, 0x42d00000, 4)` | Floating-point multiplication |
| | | | | | |
| 934 | `0x58a9cd` | **FLOAT_SUB** | `(unique, 0x100005ae, 4)` | `(unique, 0x100005b6, 4), (unique, 0x1000058a, 4)` | Floating-point subtraction |
| | | | | | |
| 935 | `0x58a9d9` | **FLOAT_MULT** | `(unique, 0x1000058e, 4)` | `(unique, 0x10000586, 4), (const, 0x42980000, 4)` | Floating-point multiplication |
| | | | | | |
| 936 | `0x58a9df` | **FLOAT_MULT** | `(unique, 0x10000592, 4)` | `(unique, 0x10000586, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 937 | `0x58a9e5` | **FLOAT_ADD** | `(unique, 0x10000596, 4)` | `(unique, 0x10000592, 4), (unique, 0x100005ae, 4)` | Floating-point addition |
| | | | | | |
| 938 | `0x58a9e9` | **FLOAT_ADD** | `(unique, 0x1000059a, 4)` | `(unique, 0x10000596, 4), (unique, 0x1000058e, 4)` | Floating-point addition |
| | | | | | |
| 939 | `0x58a9f5` | **FLOAT_MULT** | `(unique, 0x1000056a, 4)` | `(unique, 0x10000556, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 940 | `0x58a9fb` | **FLOAT_ADD** | `(unique, 0x1000056e, 4)` | `(unique, 0x1000056a, 4), (unique, 0x10000552, 4)` | Floating-point addition |
| | | | | | |
| 941 | `0x58aa15` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 942 | `0x58aa15` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x58aa15` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x58aa15` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x58aa15` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x58aa15` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x58aa15` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x58aa15` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x58aa15` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x58aa15` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000056e, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x58aa15` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000059a, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x58aa15` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x58aa15` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x58aa15` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x58aa15` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x58aa15` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x58aa15` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 958 | `0x58aa1b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 959 | `0x58aa25` | **CALL** | `` | `(ram, 0x728350, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 960 | `0x58aa25` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x58aa25` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x58aa25` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x58aa25` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x58aa25` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x58aa25` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x58aa25` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x58aa25` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x58aa25` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x58aa25` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x58aa25` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x58aa25` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x58aa25` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x58aa25` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x58aa25` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x58aa25` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 976 | `0x58aa2a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x58aa2a` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x58aa2a` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x58aa2a` | **MULTIEQUAL** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (ram, 0xba676c, 4)` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x58aa2a` | **MULTIEQUAL** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (ram, 0xbab1dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x58aa2a` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x58aa2a` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x58aa2a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x58aa2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x58aa2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x58aa2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x58aa2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x58aa2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x58aa2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x58aa2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x58aa2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 992 | `0x58aa2d` | **CALL** | `` | `(ram, 0x588050, 8)` | Direct function call |
| 993 | `0x58aa2d` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 994 | `0x58aa2d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x58aa2d` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 996 | `0x58aa2d` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x58aa2d` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 998 | `0x58aa2d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x58aa2d` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 1000 | `0x58aa2d` | **INDIRECT** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x58aa2d` | **COPY** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4)` | Direct copy/assignment of a value |
| 1002 | `0x58aa2d` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x58aa2d` | **COPY** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2)` | Direct copy/assignment of a value |
| 1004 | `0x58aa2d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x58aa2d` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 1006 | `0x58aa2d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x58aa2d` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 1008 | `0x58aa2d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x58aa2d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 1010 | `0x58aa2d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x58aa2d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x58aa2d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x58aa2d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x58aa2d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x58aa2d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x58aa2d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x58aa2d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1018 | `0x58aa35` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1019 | `0x58aa35` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1020 | `0x58aa35` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 1021 | `0x58aa35` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 1022 | `0x58aa35` | **COPY** | `(ram, 0xba676c, 4)` | `(ram, 0xba676c, 4)` | Direct copy/assignment of a value |
| 1023 | `0x58aa35` | **COPY** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2)` | Direct copy/assignment of a value |
| 1024 | `0x58aa35` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 1025 | `0x58aa35` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 1026 | `0x58aa35` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |