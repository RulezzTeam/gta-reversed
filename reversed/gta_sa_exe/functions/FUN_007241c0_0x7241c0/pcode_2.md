_Part 2 of 2_ | [Previous part](pcode.md)

---

| 847 | `0x7244f1` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x7244f1` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x7244f1` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x7244f1` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x7244f1` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x7244f1` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x7244f1` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x7244f1` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x7244f1` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x7244f1` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x7244f1` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x7244f1` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x7244f1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x7244f1` | **PTRSUB** | `(unique, 0x1000045b, 4)` | `(const, 0x0, 4), (const, 0xc4d9e8, 4)` | Pointer subtraction or struct field offset access |
| 861 | `0x7244f1` | **INT_MULT** | `(unique, 0x10000593, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 862 | `0x7244f1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000045b, 4), (unique, 0x10000593, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 863 | `0x7244fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 864 | `0x7244fd` | **FLOAT_MULT** | `(unique, 0x10000355, 4)` | `(ram, 0x8d5db4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 865 | `0x7244fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 866 | `0x724506` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 867 | `0x724506` | **FLOAT_MULT** | `(unique, 0x10000365, 4)` | `(ram, 0x8d5d9c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 868 | `0x724506` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 869 | `0x724509` | **FLOAT_ADD** | `(unique, 0x10000359, 4)` | `(unique, 0x10000365, 4), (unique, 0x10000355, 4)` | Floating-point addition |
| | | | | | |
| 870 | `0x72450b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 871 | `0x72450b` | **FLOAT_ADD** | `(unique, 0x1000035d, 4)` | `(unique, 0x10000359, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 872 | `0x72450b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 873 | `0x72450e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 874 | `0x72450e` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x72450e` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x72450e` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x72450e` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x72450e` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x72450e` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x72450e` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x72450e` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x72450e` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x72450e` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x72450e` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x72450e` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x72450e` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x72450e` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x72450e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x72450e` | **PTRSUB** | `(unique, 0x1000045f, 4)` | `(const, 0x0, 4), (const, 0xc4d9ec, 4)` | Pointer subtraction or struct field offset access |
| 890 | `0x72450e` | **INT_MULT** | `(unique, 0x100005a7, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 891 | `0x72450e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000045f, 4), (unique, 0x100005a7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 892 | `0x72451a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 893 | `0x72451a` | **FLOAT_MULT** | `(unique, 0x10000379, 4)` | `(ram, 0x8d5d9c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 894 | `0x72451a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 895 | `0x724523` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 896 | `0x724523` | **FLOAT_MULT** | `(unique, 0x10000389, 4)` | `(ram, 0x8d5db4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 897 | `0x724523` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 898 | `0x724526` | **FLOAT_ADD** | `(unique, 0x1000037d, 4)` | `(unique, 0x10000389, 4), (unique, 0x10000379, 4)` | Floating-point addition |
| | | | | | |
| 899 | `0x724528` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 900 | `0x724528` | **FLOAT_ADD** | `(unique, 0x10000381, 4)` | `(unique, 0x1000037d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 901 | `0x724528` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 902 | `0x72452b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 903 | `0x72452b` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x72452b` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x72452b` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x72452b` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x72452b` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x72452b` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x72452b` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x72452b` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x72452b` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x72452b` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x72452b` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x72452b` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x72452b` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x72452b` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x72452b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x72452b` | **PTRSUB** | `(unique, 0x10000463, 4)` | `(const, 0x0, 4), (const, 0xc4d9f0, 4)` | Pointer subtraction or struct field offset access |
| 919 | `0x72452b` | **INT_MULT** | `(unique, 0x100005bb, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 920 | `0x72452b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000463, 4), (unique, 0x100005bb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 921 | `0x724531` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 922 | `0x724531` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x724531` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x724531` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x724531` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x724531` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x724531` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x724531` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x724531` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x724531` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x724531` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x724531` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x724531` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x724531` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x724531` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x724531` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x724531` | **PTRSUB** | `(unique, 0x10000477, 4)` | `(const, 0x0, 4), (const, 0xc4da24, 4)` | Pointer subtraction or struct field offset access |
| 938 | `0x724531` | **INT_MULT** | `(unique, 0x100005c3, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 939 | `0x724531` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000477, 4), (unique, 0x100005c3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 940 | `0x72453d` | **PTRSUB** | `(unique, 0x10000407, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 941 | `0x72453d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000407, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 942 | `0x724544` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 943 | `0x724544` | **FLOAT_MULT** | `(unique, 0x1000039d, 4)` | `(ram, 0x8d5da0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 944 | `0x724544` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 945 | `0x72454d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 946 | `0x72454d` | **FLOAT_MULT** | `(unique, 0x100003ad, 4)` | `(ram, 0x8d5db8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 947 | `0x72454f` | **FLOAT_ADD** | `(unique, 0x100003a1, 4)` | `(unique, 0x100003ad, 4), (unique, 0x1000039d, 4)` | Floating-point addition |
| | | | | | |
| 948 | `0x724551` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 949 | `0x724551` | **FLOAT_ADD** | `(unique, 0x100003a5, 4)` | `(unique, 0x100003a1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 950 | `0x724551` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 951 | `0x724554` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 952 | `0x724554` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x724554` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x724554` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x724554` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x724554` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x724554` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x724554` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x724554` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x724554` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x724554` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x724554` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x724554` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x724554` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x724554` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x724554` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x724554` | **PTRSUB** | `(unique, 0x1000046b, 4)` | `(const, 0x0, 4), (const, 0xc4da0c, 4)` | Pointer subtraction or struct field offset access |
| 968 | `0x724554` | **INT_MULT** | `(unique, 0x100005d7, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 969 | `0x724554` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000046b, 4), (unique, 0x100005d7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 970 | `0x724560` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 971 | `0x724560` | **FLOAT_MULT** | `(unique, 0x100003c1, 4)` | `(ram, 0x8d5db8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 972 | `0x724560` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 973 | `0x724569` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 974 | `0x724569` | **FLOAT_MULT** | `(unique, 0x100003d1, 4)` | `(ram, 0x8d5da0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 975 | `0x724569` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 976 | `0x72456c` | **FLOAT_ADD** | `(unique, 0x100003c5, 4)` | `(unique, 0x100003d1, 4), (unique, 0x100003c1, 4)` | Floating-point addition |
| | | | | | |
| 977 | `0x72456e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 978 | `0x72456e` | **FLOAT_ADD** | `(unique, 0x100003c9, 4)` | `(unique, 0x100003c5, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 979 | `0x72456e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 980 | `0x724571` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 981 | `0x724571` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x724571` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x724571` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x724571` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x724571` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x724571` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x724571` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x724571` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x724571` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x724571` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x724571` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x724571` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x724571` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x724571` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x724571` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x724571` | **PTRSUB** | `(unique, 0x1000046f, 4)` | `(const, 0x0, 4), (const, 0xc4da10, 4)` | Pointer subtraction or struct field offset access |
| 997 | `0x724571` | **INT_MULT** | `(unique, 0x100005eb, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 998 | `0x724571` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000046f, 4), (unique, 0x100005eb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 999 | `0x72457d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1000 | `0x72457d` | **FLOAT_MULT** | `(unique, 0x100003e5, 4)` | `(ram, 0x8d5da0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1001 | `0x72457d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1002 | `0x724586` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1003 | `0x724586` | **FLOAT_MULT** | `(unique, 0x100003f5, 4)` | `(ram, 0x8d5db8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1004 | `0x724586` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1005 | `0x724589` | **FLOAT_ADD** | `(unique, 0x100003e9, 4)` | `(unique, 0x100003f5, 4), (unique, 0x100003e5, 4)` | Floating-point addition |
| | | | | | |
| 1006 | `0x72458b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1007 | `0x72458b` | **FLOAT_ADD** | `(unique, 0x100003ed, 4)` | `(unique, 0x100003e9, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1008 | `0x72458b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1009 | `0x72458e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 1010 | `0x72458e` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x72458e` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x72458e` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x72458e` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x72458e` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x72458e` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x72458e` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x72458e` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x72458e` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x72458e` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x72458e` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x72458e` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x72458e` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x72458e` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x72458e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x72458e` | **PTRSUB** | `(unique, 0x10000473, 4)` | `(const, 0x0, 4), (const, 0xc4da14, 4)` | Pointer subtraction or struct field offset access |
| 1026 | `0x72458e` | **INT_MULT** | `(unique, 0x100005ff, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 1027 | `0x72458e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000473, 4), (unique, 0x100005ff, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1028 | `0x724594` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8d5dbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1029 | `0x7245a0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1030 | `0x7245a0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x7245a0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6f00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x7245a0` | **MULTIEQUAL** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (ram, 0x8d5d8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x7245a0` | **MULTIEQUAL** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (ram, 0x8d5d90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x7245a0` | **MULTIEQUAL** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (ram, 0x8d5d94, 4)` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x7245a0` | **MULTIEQUAL** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (ram, 0x8d5d98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x7245a0` | **MULTIEQUAL** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (ram, 0x8d5d9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x7245a0` | **MULTIEQUAL** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (ram, 0x8d5da0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x7245a0` | **MULTIEQUAL** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (ram, 0x8d5da4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x7245a0` | **MULTIEQUAL** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (ram, 0x8d5da8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x7245a0` | **MULTIEQUAL** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (ram, 0x8d5dac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x7245a0` | **MULTIEQUAL** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (ram, 0x8d5db0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x7245a0` | **MULTIEQUAL** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (ram, 0x8d5db4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x7245a0` | **MULTIEQUAL** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (ram, 0x8d5db8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x7245a0` | **MULTIEQUAL** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (ram, 0x8d5e48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x7245a0` | **MULTIEQUAL** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (ram, 0xc7c6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x7245a0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1047 | `0x7245a3` | **INT_ADD** | `(register, 0x14, 2)` | `(unique, 0x17100, 2), (register, 0x8, 2)` | Integer addition |
| 1048 | `0x7245a3` | **SUBPIECE** | `(register, 0x8, 2)` | `(ram, 0xc4b950, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1049 | `0x7245a6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x14, 2)` | Store value to memory address |
| 1050 | `0x7245a6` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x7245a6` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x7245a6` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x7245a6` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x7245a6` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x7245a6` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x7245a6` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x7245a6` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x7245a6` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x7245a6` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x7245a6` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x7245a6` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x7245a6` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x7245a6` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x7245a6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1065 | `0x7245a9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1066 | `0x7245ac` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1067 | `0x7245b4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100006a4, 4), (const, 0x8d5dd4, 4)` | Signed integer less-than (<) |
| 1068 | `0x7245b4` | **CBRANCH** | `` | `(ram, 0x7245a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1069 | `0x7245b4` | **CAST** | `(unique, 0x100006a4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1070 | `0x7245b6` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0xc4b954, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 1071 | `0x7245b9` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc4b950, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 1072 | `0x7245c8` | **BRANCH** | `` | `(ram, 0x7246ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 1073 | `0x7245d8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1074 | `0x7245dc` | **PIECE** | `(unique, 0x10000165, 2)` | `(register, 0x0, 1), (register, 0xc, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 1075 | `0x7245e1` | **PIECE** | `(unique, 0x10000167, 3)` | `(unique, 0x10000165, 2), (stack, 0xfffffffffffffff6, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 1076 | `0x7245f3` | **PIECE** | `(register, 0x1c, 4)` | `(unique, 0x10000167, 3), (stack, 0xfffffffffffffff7, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 1077 | `0x7245f8` | **PTRSUB** | `(unique, 0x10000413, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| 1078 | `0x7245f8` | **INT_MULT** | `(unique, 0x1000060f, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 1079 | `0x7245f8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000413, 4), (unique, 0x1000060f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1080 | `0x7245f8` | **COPY** | `(unique, 0x1000065b, 4)` | `(unique, 0x10000688, 4)` | Direct copy/assignment of a value |
| 1081 | `0x7245f8` | **CAST** | `(unique, 0x10000688, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1082 | `0x724600` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff8, 4)` | P-code operation |
| 1083 | `0x724600` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000065b, 4), (unique, 0x1000065f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x724600` | **MULTIEQUAL** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (ram, 0x8d5d8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x724600` | **MULTIEQUAL** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (ram, 0x8d5d90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x724600` | **MULTIEQUAL** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (ram, 0x8d5d94, 4)` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x724600` | **MULTIEQUAL** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (ram, 0x8d5d98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x724600` | **MULTIEQUAL** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (ram, 0x8d5d9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x724600` | **MULTIEQUAL** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (ram, 0x8d5da0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x724600` | **MULTIEQUAL** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (ram, 0x8d5da4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x724600` | **MULTIEQUAL** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (ram, 0x8d5da8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x724600` | **MULTIEQUAL** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (ram, 0x8d5dac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x724600` | **MULTIEQUAL** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (ram, 0x8d5db0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x724600` | **MULTIEQUAL** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (ram, 0x8d5db4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x724600` | **MULTIEQUAL** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (ram, 0x8d5db8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x724600` | **MULTIEQUAL** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (ram, 0x8d5e48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x724600` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x724600` | **MULTIEQUAL** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (ram, 0xc7c6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x724600` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1100 | `0x724600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1101 | `0x724604` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 1102 | `0x724604` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x724604` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x724604` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x724604` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x724604` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x724604` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x724604` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x724604` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x724604` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x724604` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x724604` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x724604` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x724604` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x724604` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x724604` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x724604` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x724604` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1119 | `0x724604` | **CAST** | `(unique, 0x1000068c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1120 | `0x724607` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1121 | `0x724608` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1122 | `0x72460e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f490fdb, 4)` | P-code operation |
| 1123 | `0x72460e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1124 | `0x72461a` | **CALLOTHER** | `(unique, 0x10000690, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1125 | `0x72461a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000690, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1126 | `0x72461c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d5e48, 4)` | P-code operation |
| 1127 | `0x72461c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1128 | `0x724624` | **CALLOTHER** | `(unique, 0x1000069a, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1129 | `0x724624` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000069a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1130 | `0x724626` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d5e48, 4)` | P-code operation |
| 1131 | `0x724626` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1132 | `0x72462e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1133 | `0x72462e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1134 | `0x72462e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1135 | `0x724632` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1136 | `0x724632` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1137 | `0x724632` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1138 | `0x724632` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1139 | `0x724635` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1140 | `0x724637` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1141 | `0x724637` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1142 | `0x724637` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1143 | `0x724637` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1144 | `0x72463a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1145 | `0x72463a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1146 | `0x72463a` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x72463a` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x72463a` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x72463a` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x72463a` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x72463a` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x72463a` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x72463a` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x72463a` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x72463a` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x72463a` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x72463a` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x72463a` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x72463a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x72463a` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x72463a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1162 | `0x72463f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1163 | `0x72463f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1164 | `0x72463f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1165 | `0x72463f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1166 | `0x724644` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1167 | `0x724644` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1168 | `0x724644` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1169 | `0x724644` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1170 | `0x724647` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1171 | `0x724649` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1172 | `0x724649` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1173 | `0x724649` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1174 | `0x724649` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1175 | `0x72464c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1176 | `0x72464c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1177 | `0x72464c` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x72464c` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x72464c` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x72464c` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x72464c` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x72464c` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x72464c` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x72464c` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x72464c` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x72464c` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x72464c` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x72464c` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x72464c` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x72464c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x72464c` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x72464c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x72464c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1194 | `0x72464f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1195 | `0x72464f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1196 | `0x72464f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1197 | `0x72464f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1198 | `0x724654` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1199 | `0x724654` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1200 | `0x724654` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1201 | `0x724654` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1202 | `0x724657` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1203 | `0x724659` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1204 | `0x724659` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1205 | `0x724659` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1206 | `0x724659` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1207 | `0x72465c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1208 | `0x72465c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1209 | `0x72465c` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x72465c` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x72465c` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x72465c` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x72465c` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x72465c` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x72465c` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x72465c` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x72465c` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x72465c` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x72465c` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x72465c` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x72465c` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x72465c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x72465c` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x72465c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x72465c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1226 | `0x72465f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 1227 | `0x72465f` | **CBRANCH** | `` | `(ram, 0x724600, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1228 | `0x72465f` | **COPY** | `(unique, 0x1000065f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1229 | `0x724667` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1230 | `0x724669` | **PTRSUB** | `(unique, 0x1000040f, 4)` | `(const, 0x0, 4), (const, 0xc4b95a, 4)` | Pointer subtraction or struct field offset access |
| 1231 | `0x724669` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000040f, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1232 | `0x724670` | **INT_ADD** | `(unique, 0x1000016a, 2)` | `(unique, 0x1000016e, 2), (const, 0x1, 2)` | Integer addition |
| 1233 | `0x724670` | **INT_ADD** | `(register, 0x14, 2)` | `(unique, 0x1000016a, 2), (unique, 0x1000016c, 2)` | Integer addition |
| 1234 | `0x724670` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1235 | `0x724670` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6f00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1236 | `0x724670` | **MULTIEQUAL** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (ram, 0x8d5d8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x724670` | **MULTIEQUAL** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (ram, 0x8d5d90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1238 | `0x724670` | **MULTIEQUAL** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (ram, 0x8d5d94, 4)` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x724670` | **MULTIEQUAL** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (ram, 0x8d5d98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x724670` | **MULTIEQUAL** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (ram, 0x8d5d9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x724670` | **MULTIEQUAL** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (ram, 0x8d5da0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x724670` | **MULTIEQUAL** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (ram, 0x8d5da4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x724670` | **MULTIEQUAL** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (ram, 0x8d5da8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x724670` | **MULTIEQUAL** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (ram, 0x8d5dac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x724670` | **MULTIEQUAL** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (ram, 0x8d5db0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x724670` | **MULTIEQUAL** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (ram, 0x8d5db4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x724670` | **MULTIEQUAL** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (ram, 0x8d5db8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x724670` | **MULTIEQUAL** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (ram, 0x8d5e48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x724670` | **MULTIEQUAL** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (ram, 0xc7c6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x724670` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1251 | `0x724674` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 1252 | `0x724674` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x724674` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x724674` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x724674` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x724674` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x724674` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x724674` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x724674` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x724674` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x724674` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x724674` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x724674` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x724674` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x724674` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x724674` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x724674` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1268 | `0x724678` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x14, 2)` | Store value to memory address |
| 1269 | `0x724678` | **SUBPIECE** | `(unique, 0x1000016c, 2)` | `(ram, 0xc4b950, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1270 | `0x724678` | **SUBPIECE** | `(unique, 0x1000016e, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1271 | `0x724678` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x724678` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x724678` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x724678` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x724678` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x724678` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x724678` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x724678` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x724678` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x724678` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x724678` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x724678` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x724678` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x724678` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x724678` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1286 | `0x72467b` | **INT_ADD** | `(unique, 0x10000172, 2)` | `(unique, 0x1000016e, 2), (const, 0x2, 2)` | Integer addition |
| 1287 | `0x72467b` | **INT_ADD** | `(register, 0x14, 2)` | `(unique, 0x10000172, 2), (unique, 0x1000016c, 2)` | Integer addition |
| | | | | | |
| 1288 | `0x72467f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 2)` | Store value to memory address |
| 1289 | `0x72467f` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x72467f` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x72467f` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x72467f` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x72467f` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x72467f` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x72467f` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x72467f` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x72467f` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x72467f` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x72467f` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x72467f` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x72467f` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x72467f` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x72467f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x72467f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1305 | `0x724683` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1306 | `0x724684` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1307 | `0x72468a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 1308 | `0x72468a` | **CBRANCH** | `` | `(ram, 0x724670, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1309 | `0x72468c` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0xc4b954, 4), (const, 0x12, 4)` | Integer addition |
| | | | | | |
| 1310 | `0x72468f` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc4b950, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 1311 | `0x72469e` | **BRANCH** | `` | `(ram, 0x7246ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 1312 | `0x7246ac` | **MULTIEQUAL** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (ram, 0x8d5d8c, 4), (ram, 0x8d5d8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1313 | `0x7246ac` | **MULTIEQUAL** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (ram, 0x8d5d90, 4), (ram, 0x8d5d90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x7246ac` | **MULTIEQUAL** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (ram, 0x8d5d94, 4), (ram, 0x8d5d94, 4)` | SSA phi-node: merge values from multiple contro... |
| 1315 | `0x7246ac` | **MULTIEQUAL** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (ram, 0x8d5d98, 4), (ram, 0x8d5d98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x7246ac` | **MULTIEQUAL** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (ram, 0x8d5d9c, 4), (ram, 0x8d5d9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1317 | `0x7246ac` | **MULTIEQUAL** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (ram, 0x8d5da0, 4), (ram, 0x8d5da0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1318 | `0x7246ac` | **MULTIEQUAL** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (ram, 0x8d5da4, 4), (ram, 0x8d5da4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1319 | `0x7246ac` | **MULTIEQUAL** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (ram, 0x8d5da8, 4), (ram, 0x8d5da8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x7246ac` | **MULTIEQUAL** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (ram, 0x8d5dac, 4), (ram, 0x8d5dac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x7246ac` | **MULTIEQUAL** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (ram, 0x8d5db0, 4), (ram, 0x8d5db0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x7246ac` | **MULTIEQUAL** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (ram, 0x8d5db4, 4), (ram, 0x8d5db4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x7246ac` | **MULTIEQUAL** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (ram, 0x8d5db8, 4), (ram, 0x8d5db8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x7246ac` | **MULTIEQUAL** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (ram, 0x8d5e48, 4), (ram, 0x8d5e48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x7246ac` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x7246ac` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x7246ac` | **MULTIEQUAL** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (ram, 0xc7c6fc, 4), (ram, 0xc7c6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x7246ac` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1329 | `0x7246b6` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1330 | `0x7246b7` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1331 | `0x7246c0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (ram, 0xc7c6fc, 4)` | Signed integer less-than (<) |
| 1332 | `0x7246c0` | **CBRANCH** | `` | `(ram, 0x724250, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1333 | `0x7246c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc4b954, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1334 | `0x7246cc` | **CBRANCH** | `` | `(ram, 0x724715, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1335 | `0x7246ce` | **CALL** | `` | `(ram, 0x541330, 8)` | Direct function call |
| 1336 | `0x7246ce` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x7246ce` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x7246ce` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x7246ce` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x7246ce` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x7246ce` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x7246ce` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x7246ce` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x7246ce` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x7246ce` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x7246ce` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x7246ce` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x7246ce` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x7246ce` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x7246ce` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x7246ce` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x7246ce` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1353 | `0x7246e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x1000041b, 4), (ram, 0xc4b9...` | Direct function call |
| 1354 | `0x7246e2` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x7246e2` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x7246e2` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x7246e2` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x7246e2` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x7246e2` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x7246e2` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x7246e2` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x7246e2` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x7246e2` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x7246e2` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x7246e2` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x7246e2` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x7246e2` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x7246e2` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x7246e2` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x7246e2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x7246e2` | **PTRSUB** | `(unique, 0x1000041b, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1372 | `0x7246ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1373 | `0x7246ec` | **CBRANCH** | `` | `(ram, 0x724709, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1374 | `0x7246fc` | **CALL** | `` | `(ram, 0x7ef550, 8), (const, 0x3, 4), (unique, 0x1000040b,...` | Direct function call |
| 1375 | `0x7246fc` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x7246fc` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x7246fc` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x7246fc` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x7246fc` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x7246fc` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x7246fc` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x7246fc` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x7246fc` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x7246fc` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x7246fc` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x7246fc` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x7246fc` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x7246fc` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x7246fc` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x7246fc` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x7246fc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x7246fc` | **PTRSUB** | `(unique, 0x1000040b, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1393 | `0x724704` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 1394 | `0x724704` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x724704` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x724704` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x724704` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x724704` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x724704` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x724704` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x724704` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x724704` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x724704` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x724704` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x724704` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x724704` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x724704` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x724704` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x724704` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x724704` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1411 | `0x724709` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1412 | `0x724709` | **MULTIEQUAL** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (ram, 0x8d5d8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x724709` | **MULTIEQUAL** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (ram, 0x8d5d90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1414 | `0x724709` | **MULTIEQUAL** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (ram, 0x8d5d94, 4)` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x724709` | **MULTIEQUAL** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (ram, 0x8d5d98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x724709` | **MULTIEQUAL** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (ram, 0x8d5d9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1417 | `0x724709` | **MULTIEQUAL** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (ram, 0x8d5da0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1418 | `0x724709` | **MULTIEQUAL** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (ram, 0x8d5da4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1419 | `0x724709` | **MULTIEQUAL** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (ram, 0x8d5da8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1420 | `0x724709` | **MULTIEQUAL** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (ram, 0x8d5dac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1421 | `0x724709` | **MULTIEQUAL** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (ram, 0x8d5db0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1422 | `0x724709` | **MULTIEQUAL** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (ram, 0x8d5db4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1423 | `0x724709` | **MULTIEQUAL** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (ram, 0x8d5db8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1424 | `0x724709` | **MULTIEQUAL** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (ram, 0x8d5e48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1425 | `0x724709` | **MULTIEQUAL** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (ram, 0xc7c6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1426 | `0x724709` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1427 | `0x72470f` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1428 | `0x724715` | **MULTIEQUAL** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (ram, 0x8d5d8c, 4), (ram, 0x8d5d8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1429 | `0x724715` | **MULTIEQUAL** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (ram, 0x8d5d90, 4), (ram, 0x8d5d90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1430 | `0x724715` | **MULTIEQUAL** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (ram, 0x8d5d94, 4), (ram, 0x8d5d94, 4)` | SSA phi-node: merge values from multiple contro... |
| 1431 | `0x724715` | **MULTIEQUAL** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (ram, 0x8d5d98, 4), (ram, 0x8d5d98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1432 | `0x724715` | **MULTIEQUAL** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (ram, 0x8d5d9c, 4), (ram, 0x8d5d9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x724715` | **MULTIEQUAL** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (ram, 0x8d5da0, 4), (ram, 0x8d5da0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1434 | `0x724715` | **MULTIEQUAL** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (ram, 0x8d5da4, 4), (ram, 0x8d5da4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1435 | `0x724715` | **MULTIEQUAL** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (ram, 0x8d5da8, 4), (ram, 0x8d5da8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1436 | `0x724715` | **MULTIEQUAL** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (ram, 0x8d5dac, 4), (ram, 0x8d5dac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1437 | `0x724715` | **MULTIEQUAL** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (ram, 0x8d5db0, 4), (ram, 0x8d5db0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1438 | `0x724715` | **MULTIEQUAL** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (ram, 0x8d5db4, 4), (ram, 0x8d5db4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1439 | `0x724715` | **MULTIEQUAL** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (ram, 0x8d5db8, 4), (ram, 0x8d5db8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1440 | `0x724715` | **MULTIEQUAL** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (ram, 0x8d5e48, 4), (ram, 0x8d5e48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x724715` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x724715` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 1443 | `0x724715` | **MULTIEQUAL** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (ram, 0xc7c6fc, 4), (ram, 0xc7c6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1444 | `0x724715` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1445 | `0x72471d` | **INT_ADD** | `(unique, 0x100006a8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1446 | `0x72471d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1447 | `0x72471d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 1448 | `0x72471d` | **INDIRECT** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x72471d` | **INDIRECT** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x72471d` | **INDIRECT** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x72471d` | **INDIRECT** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x72471d` | **INDIRECT** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x72471d` | **INDIRECT** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x72471d` | **INDIRECT** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x72471d` | **INDIRECT** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x72471d` | **INDIRECT** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x72471d` | **INDIRECT** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x72471d` | **INDIRECT** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x72471d` | **INDIRECT** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x72471d` | **INDIRECT** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x72471d` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x72471d` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x72471d` | **INDIRECT** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x72471d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x72471d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1466 | `0x724723` | **COPY** | `(ram, 0xc7c6fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1467 | `0x72472a` | **MULTIEQUAL** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4), (ram, 0x8d5d8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1468 | `0x72472a` | **MULTIEQUAL** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4), (ram, 0x8d5d90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x72472a` | **MULTIEQUAL** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4), (ram, 0x8d5d94, 4)` | SSA phi-node: merge values from multiple contro... |
| 1470 | `0x72472a` | **MULTIEQUAL** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4), (ram, 0x8d5d98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1471 | `0x72472a` | **MULTIEQUAL** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4), (ram, 0x8d5d9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1472 | `0x72472a` | **MULTIEQUAL** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4), (ram, 0x8d5da0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x72472a` | **MULTIEQUAL** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4), (ram, 0x8d5da4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1474 | `0x72472a` | **MULTIEQUAL** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4), (ram, 0x8d5da8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1475 | `0x72472a` | **MULTIEQUAL** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4), (ram, 0x8d5dac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1476 | `0x72472a` | **MULTIEQUAL** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4), (ram, 0x8d5db0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1477 | `0x72472a` | **MULTIEQUAL** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4), (ram, 0x8d5db4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1478 | `0x72472a` | **MULTIEQUAL** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4), (ram, 0x8d5db8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x72472a` | **MULTIEQUAL** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4), (ram, 0x8d5e48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1480 | `0x72472a` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x72472a` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x72472a` | **MULTIEQUAL** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4), (ram, 0xc7c6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0x72472a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1484 | `0x72472e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1485 | `0x72472e` | **COPY** | `(ram, 0x8d5d8c, 4)` | `(ram, 0x8d5d8c, 4)` | Direct copy/assignment of a value |
| 1486 | `0x72472e` | **COPY** | `(ram, 0x8d5d90, 4)` | `(ram, 0x8d5d90, 4)` | Direct copy/assignment of a value |
| 1487 | `0x72472e` | **COPY** | `(ram, 0x8d5d94, 4)` | `(ram, 0x8d5d94, 4)` | Direct copy/assignment of a value |
| 1488 | `0x72472e` | **COPY** | `(ram, 0x8d5d98, 4)` | `(ram, 0x8d5d98, 4)` | Direct copy/assignment of a value |
| 1489 | `0x72472e` | **COPY** | `(ram, 0x8d5d9c, 4)` | `(ram, 0x8d5d9c, 4)` | Direct copy/assignment of a value |
| 1490 | `0x72472e` | **COPY** | `(ram, 0x8d5da0, 4)` | `(ram, 0x8d5da0, 4)` | Direct copy/assignment of a value |
| 1491 | `0x72472e` | **COPY** | `(ram, 0x8d5da4, 4)` | `(ram, 0x8d5da4, 4)` | Direct copy/assignment of a value |
| 1492 | `0x72472e` | **COPY** | `(ram, 0x8d5da8, 4)` | `(ram, 0x8d5da8, 4)` | Direct copy/assignment of a value |
| 1493 | `0x72472e` | **COPY** | `(ram, 0x8d5dac, 4)` | `(ram, 0x8d5dac, 4)` | Direct copy/assignment of a value |
| 1494 | `0x72472e` | **COPY** | `(ram, 0x8d5db0, 4)` | `(ram, 0x8d5db0, 4)` | Direct copy/assignment of a value |
| 1495 | `0x72472e` | **COPY** | `(ram, 0x8d5db4, 4)` | `(ram, 0x8d5db4, 4)` | Direct copy/assignment of a value |
| 1496 | `0x72472e` | **COPY** | `(ram, 0x8d5db8, 4)` | `(ram, 0x8d5db8, 4)` | Direct copy/assignment of a value |
| 1497 | `0x72472e` | **COPY** | `(ram, 0x8d5e48, 4)` | `(ram, 0x8d5e48, 4)` | Direct copy/assignment of a value |
| 1498 | `0x72472e` | **COPY** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 1499 | `0x72472e` | **COPY** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| 1500 | `0x72472e` | **COPY** | `(ram, 0xc7c6fc, 4)` | `(ram, 0xc7c6fc, 4)` | Direct copy/assignment of a value |
| 1501 | `0x72472e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |