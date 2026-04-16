_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 803 | `0x5209a0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x5209a0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x5209a0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x5209a0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x5209a0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x5209a0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 809 | `0x5209a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 810 | `0x5209a8` | **CBRANCH** | `` | `(ram, 0x520a1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 811 | `0x5209aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 812 | `0x5209af` | **FLOAT_MULT** | `(unique, 0x100001cf, 4)` | `(unique, 0xa900, 4), (const, 0x40133333, 4)` | Floating-point multiplication |
| | | | | | |
| 813 | `0x5209b5` | **INT_ADD** | `(unique, 0x100007a7, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 814 | `0x5209b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 815 | `0x5209b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x5209b8` | **FLOAT_MULT** | `(unique, 0x100001f3, 4)` | `(unique, 0xa900, 4), (const, 0x40133333, 4)` | Floating-point multiplication |
| | | | | | |
| 817 | `0x5209be` | **INT_ADD** | `(unique, 0x100007ab, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 818 | `0x5209be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 819 | `0x5209be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 820 | `0x5209c1` | **FLOAT_MULT** | `(unique, 0x1000021b, 4)` | `(unique, 0xa900, 4), (const, 0x40133333, 4)` | Floating-point multiplication |
| | | | | | |
| 821 | `0x5209cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 822 | `0x5209cd` | **FLOAT_ADD** | `(unique, 0x100001e3, 4)` | `(unique, 0x100001cf, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 823 | `0x5209cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 824 | `0x5209cf` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5209cf` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5209cf` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5209cf` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5209cf` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5209cf` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5209cf` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5209cf` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5209cf` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5209cf` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5209cf` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5209cf` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 836 | `0x5209d1` | **INT_ADD** | `(unique, 0x100007af, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 837 | `0x5209d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 838 | `0x5209d1` | **FLOAT_ADD** | `(unique, 0x1000020b, 4)` | `(unique, 0x100001f3, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 839 | `0x5209d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x5209d4` | **INT_ADD** | `(unique, 0x100007b3, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 841 | `0x5209d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 842 | `0x5209d4` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x5209d4` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x5209d4` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x5209d4` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x5209d4` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x5209d4` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x5209d4` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x5209d4` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x5209d4` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x5209d4` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x5209d4` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x5209d4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x5209d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 855 | `0x5209db` | **INT_ADD** | `(unique, 0x100007b7, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 856 | `0x5209db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 857 | `0x5209db` | **FLOAT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x1000021b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 858 | `0x5209db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 859 | `0x5209de` | **INT_ADD** | `(unique, 0x100007bb, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 860 | `0x5209de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 861 | `0x5209de` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x5209de` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x5209de` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x5209de` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x5209de` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x5209de` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x5209de` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x5209de` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x5209de` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x5209de` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x5209de` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x5209de` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x5209de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 874 | `0x5209e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 875 | `0x5209e4` | **FLOAT_NEG** | `(unique, 0x10000233, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 876 | `0x5209ee` | **INT_ADD** | `(unique, 0x100007bf, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 877 | `0x5209ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 878 | `0x5209ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 879 | `0x5209f1` | **FLOAT_NEG** | `(unique, 0x1000023b, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 880 | `0x5209f7` | **INT_ADD** | `(unique, 0x100007c3, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 881 | `0x5209f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 882 | `0x5209f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 883 | `0x5209fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 884 | `0x5209fe` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x5209fe` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x5209fe` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x5209fe` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x5209fe` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x5209fe` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x5209fe` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x5209fe` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x5209fe` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x5209fe` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x5209fe` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x5209fe` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 896 | `0x520a00` | **FLOAT_NEG** | `(unique, 0x10000243, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 897 | `0x520a0a` | **INT_ADD** | `(unique, 0x100007c7, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 898 | `0x520a0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 899 | `0x520a0a` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x520a0a` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x520a0a` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x520a0a` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x520a0a` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x520a0a` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x520a0a` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x520a0a` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x520a0a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x520a0a` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x520a0a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x520a0a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x520a0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 912 | `0x520a0d` | **INT_ADD** | `(unique, 0x100007cb, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 913 | `0x520a0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 914 | `0x520a0d` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x520a0d` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x520a0d` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x520a0d` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x520a0d` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x520a0d` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x520a0d` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x520a0d` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x520a0d` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x520a0d` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x520a0d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x520a0d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x520a0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 927 | `0x520a12` | **CALL** | `` | `(ram, 0x509ce0, 8)` | Direct function call |
| 928 | `0x520a12` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x520a12` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x520a12` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x520a12` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x520a12` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x520a12` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x520a12` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x520a12` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x520a12` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x520a12` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x520a12` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x520a12` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x520a12` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x520a12` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x520a12` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x520a12` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000233, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x520a12` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000023b, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x520a12` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000243, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x520a12` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x520a12` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x520a12` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x520a12` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000021b, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 950 | `0x520a17` | **BRANCH** | `` | `(ram, 0x520b6c, 1)` | Unconditional jump to target address |
| | | | | | |
| 951 | `0x520a22` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 952 | `0x520a22` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x520a22` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x520a22` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x520a22` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x520a22` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x520a22` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x520a22` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x520a22` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x520a22` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x520a22` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x520a22` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x520a22` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x520a22` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x520a22` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x520a22` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x520a22` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x520a22` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x520a22` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x520a22` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x520a22` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x520a22` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x520a22` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 974 | `0x520a27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 975 | `0x520a2a` | **CBRANCH** | `` | `(ram, 0x520b06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 976 | `0x520a30` | **INT_ADD** | `(unique, 0x10000743, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 977 | `0x520a30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 978 | `0x520a30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000743, 4)` | Type cast without changing bit representation |
| | | | | | |
| 979 | `0x520a36` | **INT_ADD** | `(unique, 0x10000747, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 980 | `0x520a36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 981 | `0x520a36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000747, 4)` | Type cast without changing bit representation |
| | | | | | |
| 982 | `0x520a39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 983 | `0x520a3b` | **CBRANCH** | `` | `(ram, 0x520a50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 984 | `0x520a3f` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 985 | `0x520a3f` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x520a3f` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x520a3f` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x520a3f` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x520a3f` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x520a3f` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x520a3f` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x520a3f` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x520a3f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x520a3f` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x520a3f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x520a3f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x520a3f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x520a3f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x520a3f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x520a3f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x520a3f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x520a3f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x520a3f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x520a3f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x520a3f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x520a3f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1007 | `0x520a44` | **INT_ADD** | `(unique, 0x1000074b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1008 | `0x520a44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1009 | `0x520a44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1010 | `0x520a4b` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1011 | `0x520a4b` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x96f, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x520a4b` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x96f, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x520a4b` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x96f, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x520a4b` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x520a4b` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x520a4b` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x520a4b` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x520a4b` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x520a4b` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x520a4b` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x520a4b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x520a4b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x520a4b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x520a4b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x520a4b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x520a4b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x520a4b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x520a4b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x520a4b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x520a4b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x520a4b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x520a4b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1033 | `0x520a50` | **INT_ADD** | `(unique, 0x1000074f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1034 | `0x520a50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1035 | `0x520a50` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1)` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x520a50` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1)` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x520a50` | **MULTIEQUAL** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1)` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x520a50` | **MULTIEQUAL** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (ram, 0x8cce4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x520a50` | **MULTIEQUAL** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (ram, 0xb6f018, 4)` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x520a50` | **MULTIEQUAL** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (ram, 0xb6f01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x520a50` | **MULTIEQUAL** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (ram, 0xb6f020, 4)` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x520a50` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x520a50` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x520a50` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x520a50` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x520a50` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x520a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1048 | `0x520a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x520a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x520a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x520a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x520a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x520a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x520a50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1055 | `0x520a53` | **INT_ADD** | `(unique, 0x10000753, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 1056 | `0x520a53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1057 | `0x520a53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000753, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1058 | `0x520a59` | **FLOAT_MULT** | `(unique, 0x10000263, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1059 | `0x520a5f` | **INT_ADD** | `(unique, 0x10000757, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 1060 | `0x520a5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1061 | `0x520a5f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000757, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1062 | `0x520a6d` | **INT_ADD** | `(unique, 0x1000075b, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 1063 | `0x520a6d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1064 | `0x520a6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1065 | `0x520a70` | **FLOAT_MULT** | `(unique, 0x1000026f, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1066 | `0x520a7a` | **INT_ADD** | `(unique, 0x1000075f, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 1067 | `0x520a7a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1068 | `0x520a7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1069 | `0x520a81` | **FLOAT_MULT** | `(unique, 0x1000027b, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1070 | `0x520a89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 1071 | `0x520a89` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x520a89` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x520a89` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x520a89` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x520a89` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x520a89` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x520a89` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x520a89` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x520a89` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x520a89` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x520a89` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x520a89` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1083 | `0x520a8b` | **INT_ADD** | `(unique, 0x10000763, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 1084 | `0x520a8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 1085 | `0x520a8b` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x520a8b` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x520a8b` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x520a8b` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x520a8b` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x520a8b` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x520a8b` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x520a8b` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x520a8b` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x520a8b` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x520a8b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x520a8b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x520a8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000763, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1098 | `0x520a96` | **INT_ADD** | `(unique, 0x10000767, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 1099 | `0x520a96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 1100 | `0x520a96` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x520a96` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x520a96` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x520a96` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x520a96` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x520a96` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x520a96` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x520a96` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x520a96` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x520a96` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x520a96` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x520a96` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x520a96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000767, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1113 | `0x520a99` | **INT_ADD** | `(unique, 0x1000076b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1114 | `0x520a99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1115 | `0x520a99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1116 | `0x520a9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1117 | `0x520a9e` | **CBRANCH** | `` | `(ram, 0x520ab3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1118 | `0x520aa2` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 1119 | `0x520aa2` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x520aa2` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x520aa2` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x520aa2` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x520aa2` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x520aa2` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x520aa2` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x520aa2` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x520aa2` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x520aa2` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x520aa2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x520aa2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x520aa2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x520aa2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x520aa2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x520aa2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000263, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x520aa2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000026f, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x520aa2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000027b, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x520aa2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x520aa2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x520aa2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x520aa2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1141 | `0x520aa7` | **INT_ADD** | `(unique, 0x1000076f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1142 | `0x520aa7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1143 | `0x520aa7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1144 | `0x520aae` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1145 | `0x520aae` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x520aae` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x520aae` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x520aae` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x520aae` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x520aae` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x520aae` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x520aae` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x520aae` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x520aae` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x520aae` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x520aae` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x520aae` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x520aae` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x520aae` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x520aae` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x520aae` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x520aae` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x520aae` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x520aae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x520aae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x520aae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1167 | `0x520ab3` | **INT_ADD** | `(unique, 0x10000773, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1168 | `0x520ab3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1169 | `0x520ab3` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1)` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x520ab3` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1)` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x520ab3` | **MULTIEQUAL** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1)` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x520ab3` | **MULTIEQUAL** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (ram, 0x8cce4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x520ab3` | **MULTIEQUAL** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (ram, 0xb6f018, 4)` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x520ab3` | **MULTIEQUAL** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (ram, 0xb6f01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x520ab3` | **MULTIEQUAL** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (ram, 0xb6f020, 4)` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x520ab3` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x520ab3` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x520ab3` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x520ab3` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x520ab3` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x520ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x520ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x520ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x520ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000263, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x520ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000026f, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x520ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000027b, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x520ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x520ab3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x520ab3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x520ab3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000773, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1191 | `0x520ab6` | **INT_ADD** | `(unique, 0x10000777, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1192 | `0x520ab6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000777, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1193 | `0x520ab9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1194 | `0x520abb` | **INT_ADD** | `(unique, 0x1000077b, 4)` | `(register, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 1195 | `0x520abb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000077b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1196 | `0x520ac1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1197 | `0x520ac1` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x520ac1` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x520ac1` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x520ac1` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x520ac1` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x520ac1` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x520ac1` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x520ac1` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x520ac1` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x520ac1` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x520ac1` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x520ac1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1209 | `0x520ac3` | **INT_ADD** | `(unique, 0x1000077f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1210 | `0x520ac3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1211 | `0x520ac3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1212 | `0x520ac6` | **INT_ADD** | `(unique, 0x10000783, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 1213 | `0x520ac6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1214 | `0x520ac6` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x520ac6` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x520ac6` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x520ac6` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x520ac6` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x520ac6` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x520ac6` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x520ac6` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x520ac6` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x520ac6` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x520ac6` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x520ac6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x520ac6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000783, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1227 | `0x520ac9` | **INT_ADD** | `(unique, 0x10000787, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1228 | `0x520ac9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1229 | `0x520ac9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000787, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1230 | `0x520acc` | **INT_ADD** | `(unique, 0x1000078b, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 1231 | `0x520acc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1232 | `0x520acc` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x520acc` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x520acc` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x520acc` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x520acc` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x520acc` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x520acc` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x520acc` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x520acc` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x520acc` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x520acc` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x520acc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x520acc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1245 | `0x520acf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 1246 | `0x520ad2` | **FLOAT_MULT** | `(unique, 0x10000293, 4)` | `(unique, 0xa900, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1247 | `0x520ad8` | **INT_ADD** | `(unique, 0x1000078f, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 1248 | `0x520ad8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1249 | `0x520ad8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1250 | `0x520adb` | **FLOAT_MULT** | `(unique, 0x100002b7, 4)` | `(unique, 0xa900, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1251 | `0x520ae1` | **INT_ADD** | `(unique, 0x10000793, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 1252 | `0x520ae1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1253 | `0x520ae1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000793, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1254 | `0x520ae4` | **FLOAT_MULT** | `(unique, 0x100002df, 4)` | `(unique, 0xa900, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1255 | `0x520af0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1256 | `0x520af0` | **FLOAT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x10000293, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 1257 | `0x520af2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 1258 | `0x520af2` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x520af2` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x520af2` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x520af2` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x520af2` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x520af2` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x520af2` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x520af2` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x520af2` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x520af2` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x520af2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x520af2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1270 | `0x520af4` | **INT_ADD** | `(unique, 0x10000797, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 1271 | `0x520af4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1272 | `0x520af4` | **FLOAT_ADD** | `(unique, 0x100002cf, 4)` | `(unique, 0x100002b7, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1273 | `0x520af4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000797, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1274 | `0x520af7` | **INT_ADD** | `(unique, 0x1000079b, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 1275 | `0x520af7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 1276 | `0x520af7` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x520af7` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x520af7` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x520af7` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x520af7` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x520af7` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x520af7` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x520af7` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x520af7` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x520af7` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x520af7` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x520af7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x520af7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1289 | `0x520afe` | **INT_ADD** | `(unique, 0x1000079f, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 1290 | `0x520afe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1291 | `0x520afe` | **FLOAT_ADD** | `(unique, 0x100002eb, 4)` | `(unique, 0x100002df, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1292 | `0x520afe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1293 | `0x520b01` | **INT_ADD** | `(unique, 0x100007a3, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 1294 | `0x520b01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 1295 | `0x520b01` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x520b01` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x520b01` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x520b01` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x520b01` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x520b01` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x520b01` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x520b01` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x520b01` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x520b01` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x520b01` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x520b01` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x520b01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1308 | `0x520b04` | **BRANCH** | `` | `(ram, 0x520b6c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1309 | `0x520b06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 1310 | `0x520b0b` | **FLOAT_MULT** | `(unique, 0x100002f7, 4)` | `(unique, 0xa900, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1311 | `0x520b11` | **INT_ADD** | `(unique, 0x1000071b, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 1312 | `0x520b11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1313 | `0x520b11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1314 | `0x520b14` | **FLOAT_MULT** | `(unique, 0x1000031b, 4)` | `(unique, 0xa900, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1315 | `0x520b1a` | **INT_ADD** | `(unique, 0x1000071f, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 1316 | `0x520b1a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1317 | `0x520b1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1318 | `0x520b1d` | **FLOAT_MULT** | `(unique, 0x10000343, 4)` | `(unique, 0xa900, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1319 | `0x520b29` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1320 | `0x520b29` | **FLOAT_ADD** | `(unique, 0x1000030b, 4)` | `(unique, 0x100002f7, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 1321 | `0x520b2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 1322 | `0x520b2b` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x520b2b` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x520b2b` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x520b2b` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x520b2b` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x520b2b` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x520b2b` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x520b2b` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x520b2b` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x520b2b` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x520b2b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x520b2b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1334 | `0x520b2d` | **INT_ADD** | `(unique, 0x10000723, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 1335 | `0x520b2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1336 | `0x520b2d` | **FLOAT_ADD** | `(unique, 0x10000333, 4)` | `(unique, 0x1000031b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1337 | `0x520b2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000723, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1338 | `0x520b30` | **INT_ADD** | `(unique, 0x10000727, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 1339 | `0x520b30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1340 | `0x520b30` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x520b30` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x520b30` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x520b30` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x520b30` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x520b30` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x520b30` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x520b30` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x520b30` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x520b30` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x520b30` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x520b30` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x520b30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000727, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1353 | `0x520b37` | **INT_ADD** | `(unique, 0x1000072b, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 1354 | `0x520b37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1355 | `0x520b37` | **FLOAT_ADD** | `(unique, 0x1000034f, 4)` | `(unique, 0x10000343, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1356 | `0x520b37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1357 | `0x520b3a` | **INT_ADD** | `(unique, 0x1000072f, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 1358 | `0x520b3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1359 | `0x520b3a` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x520b3a` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x520b3a` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x520b3a` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x520b3a` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x520b3a` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x520b3a` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x520b3a` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x520b3a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x520b3a` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x520b3a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x520b3a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x520b3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1372 | `0x520b3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 1373 | `0x520b40` | **FLOAT_NEG** | `(unique, 0x1000035b, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1374 | `0x520b4a` | **INT_ADD** | `(unique, 0x10000733, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 1375 | `0x520b4a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1376 | `0x520b4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000733, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1377 | `0x520b4d` | **FLOAT_NEG** | `(unique, 0x10000363, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1378 | `0x520b53` | **INT_ADD** | `(unique, 0x10000737, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 1379 | `0x520b53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1380 | `0x520b53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000737, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1381 | `0x520b5a` | **FLOAT_NEG** | `(unique, 0x1000036b, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1382 | `0x520b5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 1383 | `0x520b5c` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x520b5c` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x520b5c` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x520b5c` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x520b5c` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x520b5c` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x520b5c` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x520b5c` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x520b5c` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x520b5c` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x520b5c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x520b5c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1395 | `0x520b66` | **INT_ADD** | `(unique, 0x1000073b, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 1396 | `0x520b66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1397 | `0x520b66` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x520b66` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x520b66` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x520b66` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x520b66` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x520b66` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x520b66` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x520b66` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x520b66` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x520b66` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x520b66` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x520b66` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x520b66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1410 | `0x520b69` | **INT_ADD** | `(unique, 0x1000073f, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 1411 | `0x520b69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1412 | `0x520b69` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x520b69` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x520b69` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x520b69` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x520b69` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x520b69` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x520b69` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x520b69` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x520b69` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x520b69` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x520b69` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x520b69` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x520b69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1425 | `0x520b6c` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1...` | SSA phi-node: merge values from multiple contro... |
| 1426 | `0x520b6c` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1...` | SSA phi-node: merge values from multiple contro... |
| 1427 | `0x520b6c` | **MULTIEQUAL** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1...` | SSA phi-node: merge values from multiple contro... |
| 1428 | `0x520b6c` | **MULTIEQUAL** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (ram, 0x8cce4c, 4), (ram, 0x8cce4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1429 | `0x520b6c` | **MULTIEQUAL** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (ram, 0xb6f018, 4), (ram, 0xb6f018, 4...` | SSA phi-node: merge values from multiple contro... |
| 1430 | `0x520b6c` | **MULTIEQUAL** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (ram, 0xb6f01c, 4), (ram, 0xb6f01c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1431 | `0x520b6c` | **MULTIEQUAL** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (ram, 0xb6f020, 4), (ram, 0xb6f020, 4...` | SSA phi-node: merge values from multiple contro... |
| 1432 | `0x520b6c` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x520b6c` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1434 | `0x520b6c` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4...` | SSA phi-node: merge values from multiple contro... |
| 1435 | `0x520b6c` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 1436 | `0x520b6c` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1437 | `0x520b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1438 | `0x520b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1439 | `0x520b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1440 | `0x520b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x520b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x520b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1443 | `0x520b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1444 | `0x520b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1445 | `0x520b6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1446 | `0x520b6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1447 | `0x520b72` | **CBRANCH** | `` | `(ram, 0x520e28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1448 | `0x520b78` | **INT_ADD** | `(unique, 0x100007cf, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 1449 | `0x520b78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1450 | `0x520b78` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1451 | `0x520b78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1452 | `0x520b80` | **CALLOTHER** | `(unique, 0x100007d3, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1453 | `0x520b80` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007d3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1454 | `0x520b82` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1455 | `0x520b8a` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 1456 | `0x520b8c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1457 | `0x520b94` | **INT_ADD** | `(unique, 0x100007dd, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 1458 | `0x520b94` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1459 | `0x520b94` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1460 | `0x520b94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1461 | `0x520b9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1462 | `0x520b9a` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x520b9a` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x520b9a` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x520b9a` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x520b9a` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x520b9a` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x520b9a` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x520b9a` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x520b9a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x520b9a` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x520b9a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x520b9a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1474 | `0x520b9c` | **CALLOTHER** | `(unique, 0x100007e1, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1475 | `0x520b9c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007e1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1476 | `0x520ba2` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 1477 | `0x520ba4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1478 | `0x520bac` | **INT_ADD** | `(unique, 0x100007eb, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 1479 | `0x520bac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1480 | `0x520bac` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x520bac` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x520bac` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x520bac` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x520bac` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x520bac` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x520bac` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x520bac` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x520bac` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x520bac` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x520bac` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x520bac` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x520bac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1493 | `0x520baf` | **INT_ADD** | `(unique, 0x100007ef, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 1494 | `0x520baf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1495 | `0x520baf` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x520baf` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x520baf` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x520baf` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x520baf` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x520baf` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x520baf` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x520baf` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x520baf` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x520baf` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x520baf` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x520baf` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x520baf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1508 | `0x520bb2` | **INT_ADD** | `(unique, 0x100007f3, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 1509 | `0x520bb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1510 | `0x520bb2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1511 | `0x520bb8` | **INT_ADD** | `(unique, 0x100007f7, 4)` | `(unique, 0x17200, 4), (const, 0x580, 4)` | Integer addition |
| 1512 | `0x520bb8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1513 | `0x520bb8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1514 | `0x520bbe` | **INT_ADD** | `(unique, 0x100007fb, 4)` | `(unique, 0x17200, 4), (const, 0x578, 4)` | Integer addition |
| 1515 | `0x520bbe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1516 | `0x520bc3` | **INT_ADD** | `(unique, 0x100007ff, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 1517 | `0x520bc3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1518 | `0x520bc3` | **FLOAT_MULT** | `(unique, 0x10000373, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1519 | `0x520bc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1520 | `0x520bc8` | **INT_ADD** | `(unique, 0x10000803, 4)` | `(unique, 0x17200, 4), (const, 0x57c, 4)` | Integer addition |
| 1521 | `0x520bc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1522 | `0x520bc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000803, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1523 | `0x520bcb` | **INT_ADD** | `(unique, 0x10000807, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 1524 | `0x520bcb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1525 | `0x520bcb` | **FLOAT_MULT** | `(unique, 0x100003ab, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1526 | `0x520bcb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000807, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1527 | `0x520bce` | **FLOAT_ADD** | `(unique, 0x1000037b, 4)` | `(unique, 0x100003ab, 4), (unique, 0x10000373, 4)` | Floating-point addition |
| | | | | | |
| 1528 | `0x520bd0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1529 | `0x520bd2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1530 | `0x520bd2` | **FLOAT_MULT** | `(unique, 0x1000039f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1531 | `0x520bd4` | **FLOAT_ADD** | `(unique, 0x10000387, 4)` | `(unique, 0x1000039f, 4), (unique, 0x1000037b, 4)` | Floating-point addition |
| | | | | | |
| 1532 | `0x520bd6` | **INT_ADD** | `(unique, 0x1000080b, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 1533 | `0x520bd6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1534 | `0x520bd6` | **FLOAT_SUB** | `(unique, 0x1000038f, 4)` | `(unique, 0xa900, 4), (unique, 0x10000387, 4)` | Floating-point subtraction |
| 1535 | `0x520bd6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000080b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1536 | `0x520bdc` | **FLOAT_ADD** | `(unique, 0x10000393, 4)` | `(unique, 0x1000038f, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| | | | | | |
| 1537 | `0x520be2` | **INT_ADD** | `(unique, 0x1000080f, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 1538 | `0x520be2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 1539 | `0x520be2` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x520be2` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x520be2` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x520be2` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x520be2` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x520be2` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x520be2` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x520be2` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x520be2` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x520be2` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x520be2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x520be2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x520be2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000080f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1552 | `0x520be8` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 1553 | `0x520be8` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x520be8` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x520be8` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x520be8` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x520be8` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x520be8` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x520be8` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x520be8` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x520be8` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x520be8` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x520be8` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x520be8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x520be8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x520be8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x520be8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x520be8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa900, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x520be8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x520be8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x520be8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x520be8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x520be8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x520be8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1575 | `0x520bf3` | **FLOAT_ADD** | `(unique, 0x1000059e, 4)` | `(ram, 0x8cce4c, 4), (ram, 0xb6f0fc, 4)` | Floating-point addition |
| | | | | | |
| 1576 | `0x520c03` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000059e, 4), (const, 0x3f19999a, 4)` | Floating-point less-than |
| | | | | | |
| 1577 | `0x520c06` | **CBRANCH** | `` | `(ram, 0x520c10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1578 | `0x520c0a` | **COPY** | `(unique, 0x100005ca, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1579 | `0x520c10` | **MULTIEQUAL** | `(unique, 0x100005a2, 4)` | `(unique, 0x1000059e, 4), (unique, 0x100005ca, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1580 | `0x520c14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1581 | `0x520c14` | **FLOAT_MULT** | `(unique, 0x100005aa, 4)` | `(unique, 0x100005a2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1582 | `0x520c18` | **INT_ADD** | `(unique, 0x10000813, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 1583 | `0x520c18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1584 | `0x520c18` | **FLOAT_MULT** | `(unique, 0x100005ae, 4)` | `(unique, 0x100005a2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1585 | `0x520c18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000813, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1586 | `0x520c21` | **INT_ADD** | `(unique, 0x10000817, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 1587 | `0x520c21` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1588 | `0x520c21` | **FLOAT_MULT** | `(unique, 0x100005b2, 4)` | `(unique, 0x100005a2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1589 | `0x520c21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000817, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1590 | `0x520c28` | **FLOAT_ADD** | `(unique, 0x100005be, 4)` | `(unique, 0x100005aa, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| | | | | | |
| 1591 | `0x520c38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 1592 | `0x520c38` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x520c38` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x520c38` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x520c38` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x520c38` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x520c38` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x520c38` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x520c38` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x520c38` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x520c38` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x520c38` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x520c38` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1604 | `0x520c3a` | **FLOAT_ADD** | `(unique, 0x100003c7, 4)` | `(unique, 0x100005ae, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point addition |
| | | | | | |
| 1605 | `0x520c4a` | **FLOAT_ADD** | `(unique, 0x100003d3, 4)` | `(unique, 0x100005b2, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| | | | | | |
| 1606 | `0x520c4e` | **INT_ADD** | `(unique, 0x1000081b, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 1607 | `0x520c4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1608 | `0x520c4e` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x520c4e` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x520c4e` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x520c4e` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x520c4e` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x520c4e` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x520c4e` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x520c4e` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x520c4e` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x520c4e` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x520c4e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x520c4e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x520c4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1621 | `0x520c59` | **INT_ADD** | `(unique, 0x1000081f, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 1622 | `0x520c59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1623 | `0x520c59` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x520c59` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x520c59` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x520c59` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x520c59` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x520c59` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x520c59` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x520c59` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x520c59` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x520c59` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x520c59` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x520c59` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x520c59` | **COPY** | `(unique, 0x1000062b, 4)` | `(ram, 0xb6f0f0, 4)` | Direct copy/assignment of a value |
| 1636 | `0x520c59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1637 | `0x520c68` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1638 | `0x520c6f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005ef, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1639 | `0x520c6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000823, 4)` | Load value from memory address |
| 1640 | `0x520c6f` | **PTRSUB** | `(unique, 0x100005ef, 4)` | `(const, 0x0, 4), (const, 0x8cce3c, 4)` | Pointer subtraction or struct field offset access |
| 1641 | `0x520c6f` | **CAST** | `(unique, 0x10000823, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1642 | `0x520c75` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005eb, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1643 | `0x520c75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000827, 4)` | Load value from memory address |
| 1644 | `0x520c75` | **PTRSUB** | `(unique, 0x100005eb, 4)` | `(const, 0x0, 4), (const, 0x8cce30, 4)` | Pointer subtraction or struct field offset access |
| 1645 | `0x520c75` | **CAST** | `(unique, 0x10000827, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1646 | `0x520c89` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 1647 | `0x520c89` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x520c89` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x520c89` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x520c89` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x520c89` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x520c89` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x520c89` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x520c89` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x520c89` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x520c89` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x520c89` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x520c89` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x520c89` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x520c89` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x520c89` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)