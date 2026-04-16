_Part 2 of 6_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 853 | `0x742f0f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 854 | `0x742f0f` | **CAST** | `(unique, 0x10000f72, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 855 | `0x742f0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 856 | `0x742f20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000f7a, 4)` | Load value from memory address |
| 857 | `0x742f20` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 858 | `0x742f20` | **CAST** | `(unique, 0x10000f7a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 859 | `0x742f39` | **FLOAT_MULT** | `(unique, 0x1000029b, 4)` | `(unique, 0x1000028b, 4), (const, 0x3fe66666, 4)` | Floating-point multiplication |
| | | | | | |
| 860 | `0x742f45` | **CALL** | `` | `(ram, 0x70d490, 8), (stack, 0xffffffffffffffd0, 4), (stac...` | Direct function call |
| 861 | `0x742f45` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x742f45` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x742f45` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x742f45` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x742f45` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x742f45` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x742f45` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x742f45` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x742f45` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x742f45` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x742f45` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x742f45` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x742f45` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x742f45` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x742f45` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x742f45` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x742f45` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x742f45` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x742f45` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x742f45` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x742f45` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x742f45` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x742f45` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x742f45` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x742f45` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x742f45` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x742f45` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x742f45` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x742f45` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x742f45` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x742f45` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x742f45` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x742f45` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x742f45` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x742f45` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x742f45` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x742f45` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x742f45` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x742f45` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x742f45` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x742f45` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x742f45` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x742f45` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x742f45` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x742f45` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x742f45` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x742f45` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x742f45` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x742f45` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 910 | `0x742f4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8a814, 4)` | Load value from memory address |
| | | | | | |
| 911 | `0x742f5a` | **INT_ADD** | `(unique, 0x10000f7e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 912 | `0x742f5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 913 | `0x742f5a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 914 | `0x742f5a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x742f5a` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x742f5a` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x742f5a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x742f5a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x742f5a` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x742f5a` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x742f5a` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x742f5a` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x742f5a` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x742f5a` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x742f5a` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x742f5a` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x742f5a` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x742f5a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x742f5a` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x742f5a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x742f5a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x742f5a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x742f5a` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x742f5a` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x742f5a` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x742f5a` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x742f5a` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x742f5a` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x742f5a` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x742f5a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x742f5a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x742f5a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x742f5a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x742f5a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x742f5a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x742f5a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x742f5a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x742f5a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x742f5a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x742f5a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x742f5a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x742f5a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x742f5a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x742f5a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x742f5a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x742f5a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x742f5a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x742f5a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x742f5a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x742f5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x742f5a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x742f5a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x742f5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 964 | `0x742f62` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000f82, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 965 | `0x742f62` | **CAST** | `(unique, 0x10000f82, 4)` | `(ram, 0xb7cb84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 966 | `0x742f70` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 967 | `0x742f7c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3bc90fdb, 4)` | P-code operation |
| 968 | `0x742f7c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 969 | `0x742f82` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 970 | `0x742f86` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| | | | | | |
| 971 | `0x742f8c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 972 | `0x742f8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 973 | `0x742f8e` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 974 | `0x742f8e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 975 | `0x742f8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 976 | `0x742f91` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 977 | `0x742f91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 978 | `0x742f91` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x742f91` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x742f91` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x742f91` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x742f91` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x742f91` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x742f91` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x742f91` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x742f91` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x742f91` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x742f91` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x742f91` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x742f91` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x742f91` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x742f91` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x742f91` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x742f91` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x742f91` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x742f91` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x742f91` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x742f91` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x742f91` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x742f91` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x742f91` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x742f91` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x742f91` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1004 | `0x742f94` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 1005 | `0x742f94` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 1006 | `0x742f9f` | **CBRANCH** | `` | `(ram, 0x742fa4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1007 | `0x742fa1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1008 | `0x742fa1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x742fa1` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x742fa1` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x742fa1` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x742fa1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x742fa1` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x742fa1` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x742fa1` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x742fa1` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x742fa1` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x742fa1` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x742fa1` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x742fa1` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x742fa1` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x742fa1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x742fa1` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x742fa1` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x742fa1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x742fa1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x742fa1` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x742fa1` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x742fa1` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x742fa1` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x742fa1` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x742fa1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x742fa1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1034 | `0x742fa4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1035 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (ram, 0x8d6140, 4)` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (ram, 0x8d6148, 4)` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1048 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (ram, 0xc8a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (ram, 0xc8a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 1056 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (ram, 0xc8a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (ram, 0xc8a890, 4)` | SSA phi-node: merge values from multiple contro... |
| 1058 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (ram, 0xc8a894, 4)` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x742fa4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x742fa4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1061 | `0x742fa7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1062 | `0x742fb2` | **CBRANCH** | `` | `(ram, 0x742fbd, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1063 | `0x742fb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 1064 | `0x742fb4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x742fb4` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x742fb4` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x742fb4` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x742fb4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x742fb4` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x742fb4` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x742fb4` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x742fb4` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x742fb4` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x742fb4` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x742fb4` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x742fb4` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x742fb4` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x742fb4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x742fb4` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x742fb4` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x742fb4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x742fb4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x742fb4` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x742fb4` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x742fb4` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x742fb4` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x742fb4` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x742fb4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x742fb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1090 | `0x742fbb` | **BRANCH** | `` | `(ram, 0x742fc0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1091 | `0x742fbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1092 | `0x742fbd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x742fbd` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x742fbd` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x742fbd` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x742fbd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x742fbd` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x742fbd` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x742fbd` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x742fbd` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x742fbd` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x742fbd` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x742fbd` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x742fbd` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x742fbd` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x742fbd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x742fbd` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x742fbd` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x742fbd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x742fbd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x742fbd` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x742fbd` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x742fbd` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x742fbd` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x742fbd` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x742fbd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x742fbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1118 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (ram, 0x8d6140, 4)` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (ram, 0x8d6148, 4)` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1130 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1131 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1133 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1134 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1135 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (ram, 0xc8a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 1138 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (ram, 0xc8a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 1139 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (ram, 0xc8a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 1140 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (ram, 0xc8a890, 4)` | SSA phi-node: merge values from multiple contro... |
| 1141 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (ram, 0xc8a894, 4)` | SSA phi-node: merge values from multiple contro... |
| 1142 | `0x742fc0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1143 | `0x742fc6` | **CALLOTHER** | `(unique, 0x10000f86, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1144 | `0x742fc6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000f86, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1145 | `0x742fca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1146 | `0x742fca` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1147 | `0x742fca` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1148 | `0x742fca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1149 | `0x742fcd` | **FLOAT2FLOAT** | `(ram, 0xc8a89c, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1150 | `0x742fd3` | **CALLOTHER** | `(unique, 0x10000f90, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1151 | `0x742fd3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000f90, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1152 | `0x742fd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1153 | `0x742fd5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1154 | `0x742fd5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1155 | `0x742fd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1156 | `0x742fd8` | **FLOAT2FLOAT** | `(ram, 0xc8a898, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1157 | `0x742fde` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1158 | `0x742fde` | **COPY** | `(unique, 0x10000e20, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1159 | `0x742fe0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (ram, 0x8d6140, 4)` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (ram, 0x8d6148, 4)` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (ram, 0xc8a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (ram, 0xc8a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (ram, 0xc8a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (ram, 0xc8a890, 4)` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (ram, 0xc8a894, 4)` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (ram, 0xc8a898, 4)` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (ram, 0xc8a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x742fe0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x742fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x742fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x742fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x742fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x742fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x742fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1193 | `0x742fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1194 | `0x742fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000e20, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1195 | `0x742fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1196 | `0x742fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1197 | `0x742fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1198 | `0x742fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x742fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1200 | `0x742fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1201 | `0x742fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1202 | `0x742fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1203 | `0x742fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1204 | `0x742fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1205 | `0x742fe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1206 | `0x742fe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1207 | `0x742fe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1208 | `0x742fe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1209 | `0x742fe6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x41a00000, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point less-than |
| | | | | | |
| 1210 | `0x742fef` | **CBRANCH** | `` | `(ram, 0x742ff9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 1211 | `0x742fef` | **COPY** | `(unique, 0x10000dfc, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1212 | `0x742ff1` | **COPY** | `(unique, 0x100002f3, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1213 | `0x742ff7` | **BRANCH** | `` | `(ram, 0x742ffd, 1)` | Unconditional jump to target address |
| 1214 | `0x742ff7` | **COPY** | `(unique, 0x10000df8, 4)` | `(unique, 0x100002f3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1215 | `0x742ffd` | **MULTIEQUAL** | `(unique, 0x100002f7, 4)` | `(unique, 0x10000df8, 4), (unique, 0x10000dfc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1216 | `0x743003` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x41e00000, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point less-than |
| | | | | | |
| 1217 | `0x74300c` | **CBRANCH** | `` | `(ram, 0x743016, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 1218 | `0x74300c` | **COPY** | `(unique, 0x10000e04, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1219 | `0x74300e` | **COPY** | `(unique, 0x1000032f, 4)` | `(const, 0x41e00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1220 | `0x743014` | **BRANCH** | `` | `(ram, 0x74301a, 1)` | Unconditional jump to target address |
| 1221 | `0x743014` | **COPY** | `(unique, 0x10000e00, 4)` | `(unique, 0x1000032f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1222 | `0x74301a` | **MULTIEQUAL** | `(unique, 0x10000333, 4)` | `(unique, 0x10000e00, 4), (unique, 0x10000e04, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1223 | `0x743021` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1224 | `0x743021` | **FLOAT_MULT** | `(unique, 0x10000313, 4)` | `(unique, 0x100002f7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1225 | `0x743021` | **PTRSUB** | `(unique, 0x10000cd9, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 1226 | `0x743021` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000cd9, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1227 | `0x74302f` | **FLOAT_MULT** | `(unique, 0x10000317, 4)` | `(unique, 0x10000313, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1228 | `0x743047` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1229 | `0x743047` | **FLOAT_MULT** | `(unique, 0x10000343, 4)` | `(unique, 0x10000333, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1230 | `0x743047` | **PTRSUB** | `(unique, 0x10000ce9, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 1231 | `0x743047` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000ce9, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1232 | `0x74304b` | **FLOAT_MULT** | `(unique, 0x10000347, 4)` | `(unique, 0x10000343, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1233 | `0x74305c` | **FLOAT_SUB** | `(unique, 0x10000a42, 4)` | `(stack, 0xffffffffffffffd4, 4), (ram, 0xc8a898, 4)` | Floating-point subtraction |
| | | | | | |
| 1234 | `0x74306a` | **FLOAT_SUB** | `(unique, 0x10000a4e, 4)` | `(stack, 0xffffffffffffffd0, 4), (ram, 0xc8a89c, 4)` | Floating-point subtraction |
| | | | | | |
| 1235 | `0x743073` | **CALL** | `` | `(ram, 0x70d490, 8), (unique, 0x10000a4e, 4), (unique, 0x1...` | Direct function call |
| 1236 | `0x743073` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x743073` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x743073` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x743073` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x743073` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x743073` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x743073` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x743073` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x743073` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x743073` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x743073` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x743073` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x743073` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x743073` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x743073` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x743073` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x743073` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x743073` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x743073` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x743073` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x743073` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x743073` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x743073` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x743073` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x743073` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x743073` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x743073` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x743073` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x743073` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x743073` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x743073` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x743073` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x743073` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x743073` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x743073` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x743073` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x743073` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x743073` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x743073` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x743073` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x743073` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x743073` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x743073` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x743073` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x743073` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x743073` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x743073` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x743073` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x743073` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1285 | `0x74307b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1286 | `0x74307f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 1287 | `0x74307f` | **CBRANCH** | `` | `(ram, 0x742fe0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1288 | `0x74308b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x41a00000, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point less-than |
| | | | | | |
| 1289 | `0x743094` | **CBRANCH** | `` | `(ram, 0x74309e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 1290 | `0x743094` | **COPY** | `(unique, 0x10000e0c, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1291 | `0x743096` | **COPY** | `(unique, 0x1000038f, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1292 | `0x74309c` | **BRANCH** | `` | `(ram, 0x7430a2, 1)` | Unconditional jump to target address |
| 1293 | `0x74309c` | **COPY** | `(unique, 0x10000e08, 4)` | `(unique, 0x1000038f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1294 | `0x7430a2` | **MULTIEQUAL** | `(unique, 0x10000393, 4)` | `(unique, 0x10000e08, 4), (unique, 0x10000e0c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1295 | `0x7430a8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x41e00000, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point less-than |
| | | | | | |
| 1296 | `0x7430b1` | **CBRANCH** | `` | `(ram, 0x7430bb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 1297 | `0x7430b1` | **COPY** | `(unique, 0x10000e14, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1298 | `0x7430b3` | **COPY** | `(unique, 0x100003c3, 4)` | `(const, 0x41e00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1299 | `0x7430b9` | **BRANCH** | `` | `(ram, 0x7430bf, 1)` | Unconditional jump to target address |
| 1300 | `0x7430b9` | **COPY** | `(unique, 0x10000e10, 4)` | `(unique, 0x100003c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1301 | `0x7430bf` | **INT_ADD** | `(unique, 0x10000f9e, 4)` | `(unique, 0x10000f9a, 4), (const, 0x7, 4)` | Integer addition |
| 1302 | `0x7430bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1303 | `0x7430bf` | **MULTIEQUAL** | `(unique, 0x100003c7, 4)` | `(unique, 0x10000e10, 4), (unique, 0x10000e14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x7430bf` | **CAST** | `(unique, 0x10000f9a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1305 | `0x7430bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f9e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1306 | `0x7430c6` | **FLOAT_MULT** | `(unique, 0x100003af, 4)` | `(unique, 0x10000393, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1307 | `0x7430d9` | **INT_ADD** | `(unique, 0x10000fa6, 4)` | `(unique, 0x10000fa2, 4), (const, 0x6, 4)` | Integer addition |
| 1308 | `0x7430d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1309 | `0x7430d9` | **CAST** | `(unique, 0x10000fa2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1310 | `0x7430d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fa6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1311 | `0x7430de` | **INT_ADD** | `(unique, 0x10000fae, 4)` | `(unique, 0x10000faa, 4), (const, 0x5, 4)` | Integer addition |
| 1312 | `0x7430de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1313 | `0x7430de` | **CAST** | `(unique, 0x10000faa, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1314 | `0x7430de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1315 | `0x7430e4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000fb2, 4)` | Load value from memory address |
| 1316 | `0x7430e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1317 | `0x7430e4` | **CAST** | `(unique, 0x10000fb2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1318 | `0x7430f5` | **FLOAT_MULT** | `(unique, 0x100003d7, 4)` | `(unique, 0x100003c7, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1319 | `0x743106` | **FLOAT_SUB** | `(unique, 0x10000a5a, 4)` | `(stack, 0xffffffffffffffd4, 4), (ram, 0xc8a898, 4)` | Floating-point subtraction |
| | | | | | |
| 1320 | `0x743114` | **FLOAT_SUB** | `(unique, 0x10000a66, 4)` | `(stack, 0xffffffffffffffd0, 4), (ram, 0xc8a89c, 4)` | Floating-point subtraction |
| | | | | | |
| 1321 | `0x74311d` | **CALL** | `` | `(ram, 0x70d490, 8), (unique, 0x10000a66, 4), (unique, 0x1...` | Direct function call |
| 1322 | `0x74311d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x74311d` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x74311d` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x74311d` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x74311d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x74311d` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x74311d` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x74311d` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x74311d` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x74311d` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x74311d` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x74311d` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x74311d` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x74311d` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x74311d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x74311d` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x74311d` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x74311d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x74311d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x74311d` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x74311d` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x74311d` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x74311d` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x74311d` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x74311d` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x74311d` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x74311d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x74311d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x74311d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x74311d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x74311d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x74311d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x74311d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x74311d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x74311d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x74311d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x74311d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x74311d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x74311d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x74311d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x74311d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x74311d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x74311d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x74311d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x74311d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x74311d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x74311d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x74311d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x74311d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1371 | `0x743127` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x743127` | **MULTIEQUAL** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (ram, 0x8d6140, 4)` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x743127` | **MULTIEQUAL** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (ram, 0x8d6148, 4)` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x743127` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x743127` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x743127` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x743127` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1378 | `0x743127` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1379 | `0x743127` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1380 | `0x743127` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1381 | `0x743127` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1382 | `0x743127` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1383 | `0x743127` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1384 | `0x743127` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x743127` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1386 | `0x743127` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1387 | `0x743127` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1388 | `0x743127` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1389 | `0x743127` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1390 | `0x743127` | **MULTIEQUAL** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (ram, 0xc8a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 1391 | `0x743127` | **MULTIEQUAL** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (ram, 0xc8a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 1392 | `0x743127` | **MULTIEQUAL** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (ram, 0xc8a818, 4)` | SSA phi-node: merge values from multiple contro... |
| 1393 | `0x743127` | **MULTIEQUAL** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (ram, 0xc8a890, 4)` | SSA phi-node: merge values from multiple contro... |
| 1394 | `0x743127` | **MULTIEQUAL** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (ram, 0xc8a894, 4)` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x743127` | **MULTIEQUAL** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (ram, 0xc8a898, 4)` | SSA phi-node: merge values from multiple contro... |
| 1396 | `0x743127` | **MULTIEQUAL** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (ram, 0xc8a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1397 | `0x743127` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1398 | `0x743127` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x743127` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x743127` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x743127` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x743127` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x743127` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x743127` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x743127` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x743127` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x743127` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x743127` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x743127` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x743127` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x743127` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x743127` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x743127` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1414 | `0x743127` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x743127` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x743127` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1417 | `0x743127` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1418 | `0x743127` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1419 | `0x743127` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1420 | `0x743131` | **INT_ADD** | `(unique, 0x10000fb6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1421 | `0x743131` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1422 | `0x743131` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 1423 | `0x743131` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x743131` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x743131` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x743131` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x743131` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x743131` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x743131` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x743131` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x743131` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x743131` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x743131` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x743131` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x743131` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x743131` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x743131` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x743131` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x743131` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x743131` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x743131` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x743131` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x743131` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x743131` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x743131` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x743131` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x743131` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x743131` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x743131` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x743131` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x743131` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x743131` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x743131` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x743131` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x743131` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x743131` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x743131` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x743131` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x743131` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x743131` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x743131` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x743131` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x743131` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x743131` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x743131` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x743131` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x743131` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x743131` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x743131` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x743131` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x743131` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x743131` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fb6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1473 | `0x74313e` | **INT_ADD** | `(unique, 0x10000fba, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1474 | `0x74313e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1475 | `0x74313e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 1476 | `0x74313e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x74313e` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x74313e` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x74313e` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x74313e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x74313e` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x74313e` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x74313e` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x74313e` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x74313e` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x74313e` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x74313e` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x74313e` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x74313e` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x74313e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x74313e` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x74313e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x74313e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x74313e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x74313e` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x74313e` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x74313e` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x74313e` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x74313e` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x74313e` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x74313e` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x74313e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x74313e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x74313e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x74313e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x74313e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x74313e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x74313e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x74313e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x74313e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x74313e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x74313e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x74313e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x74313e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x74313e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x74313e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x74313e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x74313e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x74313e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x74313e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x74313e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x74313e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x74313e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x74313e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x74313e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1526 | `0x743144` | **BRANCH** | `` | `(ram, 0x7438db, 1)` | Unconditional jump to target address |
| | | | | | |
| 1527 | `0x743151` | **INT_ADD** | `(unique, 0x10000e44, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1528 | `0x743151` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1529 | `0x743151` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 1530 | `0x743151` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x743151` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x743151` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x743151` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x743151` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x743151` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x743151` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x743151` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x743151` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x743151` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x743151` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x743151` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x743151` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x743151` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x743151` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x743151` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x743151` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x743151` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x743151` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x743151` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x743151` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x743151` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x743151` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x743151` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x743151` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x743151` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x743151` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x743151` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x743151` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x743151` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x743151` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x743151` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x743151` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x743151` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x743151` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x743151` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x743151` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x743151` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x743151` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x743151` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x743151` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x743151` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x743151` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x743151` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x743151` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x743151` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x743151` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x743151` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x743151` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x743151` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1580 | `0x74315d` | **INT_ADD** | `(unique, 0x10000e48, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1581 | `0x74315d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1582 | `0x74315d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 1583 | `0x74315d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x74315d` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x74315d` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x74315d` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x74315d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x74315d` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x74315d` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x74315d` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x74315d` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x74315d` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x74315d` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x74315d` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x74315d` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x74315d` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x74315d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x74315d` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x74315d` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x74315d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x74315d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x74315d` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x74315d` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x74315d` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x74315d` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x74315d` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x74315d` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x74315d` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x74315d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x74315d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x74315d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x74315d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x74315d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x74315d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x74315d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x74315d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x74315d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x74315d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x74315d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x74315d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x74315d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x74315d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x74315d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x74315d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x74315d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x74315d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x74315d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x74315d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x74315d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x74315d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x74315d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x74315d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1633 | `0x74316a` | **INT_ADD** | `(unique, 0x10000e4c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1634 | `0x74316a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1635 | `0x74316a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 1636 | `0x74316a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x74316a` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x74316a` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x74316a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x74316a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x74316a` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x74316a` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x74316a` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x74316a` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x74316a` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x74316a` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x74316a` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x74316a` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x74316a` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x74316a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x74316a` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x74316a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x74316a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x74316a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x74316a` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x74316a` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x74316a` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x74316a` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x74316a` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x74316a` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x74316a` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x74316a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x74316a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x74316a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x74316a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x74316a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x74316a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x74316a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x74316a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x74316a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x74316a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x74316a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x74316a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x74316a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x74316a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x74316a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x74316a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x74316a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x74316a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x74316a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x74316a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x74316a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x74316a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x74316a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x74316a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1686 | `0x743175` | **INT_ADD** | `(unique, 0x10000e50, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1687 | `0x743175` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1688 | `0x743175` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 1689 | `0x743175` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x743175` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x743175` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x743175` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x743175` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x743175` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x743175` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x743175` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x743175` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x743175` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x743175` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x743175` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x743175` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x743175` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x743175` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x743175` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x743175` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x743175` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x743175` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x743175` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x743175` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x743175` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x743175` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x743175` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x743175` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x743175` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x743175` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x743175` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x743175` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x743175` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x743175` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x743175` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x743175` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x743175` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x743175` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x743175` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x743175` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x743175` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x743175` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x743175` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x743175` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x743175` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x743175` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x743175` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x743175` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x743175` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x743175` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x743175` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x743175` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x743175` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1739 | `0x74317a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1740 | `0x74317f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1741 | `0x743184` | **PTRSUB** | `(unique, 0x10000dac, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 1742 | `0x743184` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x10000dac, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1743 | `0x743189` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1744 | `0x74318d` | **CALL** | `` | `(ram, 0x70ce30, 8), (unique, 0x6600, 4), (unique, 0x7600,...` | Direct function call |
| 1745 | `0x74318d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x74318d` | **INDIRECT** | `(ram, 0x8d6140, 4)` | `(ram, 0x8d6140, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x74318d` | **INDIRECT** | `(ram, 0x8d6148, 4)` | `(ram, 0x8d6148, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x74318d` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x74318d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x74318d` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x74318d` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x74318d` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x74318d` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x74318d` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x74318d` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x74318d` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x74318d` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x74318d` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x74318d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x74318d` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x74318d` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x74318d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x74318d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x74318d` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x74318d` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x74318d` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x74318d` | **INDIRECT** | `(ram, 0xc8a890, 4)` | `(ram, 0xc8a890, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x74318d` | **INDIRECT** | `(ram, 0xc8a894, 4)` | `(ram, 0xc8a894, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x74318d` | **INDIRECT** | `(ram, 0xc8a898, 4)` | `(ram, 0xc8a898, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x74318d` | **INDIRECT** | `(ram, 0xc8a89c, 4)` | `(ram, 0xc8a89c, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x74318d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc91, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)