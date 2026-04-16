_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 822 | `0x72b406` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x18, 4)` | Store value to memory address |
| 823 | `0x72b406` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x72b406` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x72b406` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x72b406` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x72b406` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x72b406` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x72b406` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x72b406` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x72b406` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x72b406` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x72b406` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x72b406` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x72b406` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x72b406` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x72b406` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x72b406` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x72b406` | **PTRSUB** | `(unique, 0x100004c2, 4)` | `(const, 0x0, 4), (const, 0xc4d970, 4)` | Pointer subtraction or struct field offset access |
| 840 | `0x72b406` | **INT_MULT** | `(unique, 0x100004ee, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 841 | `0x72b406` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004c2, 4), (unique, 0x100004ee, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 842 | `0x72b406` | **COPY** | `(unique, 0x10000551, 4)` | `(ram, 0xc8141c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 843 | `0x72b40c` | **FLOAT_MULT** | `(unique, 0x1000021d, 4)` | `(unique, 0x10000285, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 844 | `0x72b418` | **FLOAT_MULT** | `(unique, 0x10000221, 4)` | `(unique, 0x1000021d, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 845 | `0x72b41e` | **FLOAT_SUB** | `(unique, 0x10000225, 4)` | `(unique, 0x10000221, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 846 | `0x72b424` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 847 | `0x72b424` | **INT2FLOAT** | `(unique, 0x10000291, 4)` | `(unique, 0x100005ff, 4)` | P-code operation |
| 848 | `0x72b424` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc81420, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 849 | `0x72b424` | **CAST** | `(unique, 0x100005ff, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 850 | `0x72b42d` | **FLOAT_ADD** | `(unique, 0x1000028d, 4)` | `(unique, 0x10000291, 4), (unique, 0x100001e1, 4)` | Floating-point addition |
| | | | | | |
| 851 | `0x72b431` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 852 | `0x72b431` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x72b431` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x72b431` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x72b431` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x72b431` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x72b431` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x72b431` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x72b431` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x72b431` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x72b431` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x72b431` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x72b431` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x72b431` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x72b431` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x72b431` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x72b431` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x72b431` | **PTRSUB** | `(unique, 0x100004b2, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| 869 | `0x72b431` | **INT_MULT** | `(unique, 0x100004fa, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 870 | `0x72b431` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004b2, 4), (unique, 0x100004fa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 871 | `0x72b431` | **COPY** | `(unique, 0x10000549, 4)` | `(ram, 0xc81418, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 872 | `0x72b437` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 873 | `0x72b437` | **INT_ADD** | `(unique, 0x10000607, 4)` | `(unique, 0x10000603, 4), (unique, 0x6a00, 4)` | Integer addition |
| 874 | `0x72b437` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 875 | `0x72b437` | **INT2FLOAT** | `(unique, 0x1000029d, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 876 | `0x72b437` | **CAST** | `(unique, 0x10000603, 4)` | `(unique, 0x10000551, 4)` | Type cast without changing bit representation |
| 877 | `0x72b437` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000607, 4)` | Type cast without changing bit representation |
| | | | | | |
| 878 | `0x72b440` | **FLOAT_ADD** | `(unique, 0x10000299, 4)` | `(unique, 0x1000029d, 4), (unique, 0x10000201, 4)` | Floating-point addition |
| | | | | | |
| 879 | `0x72b444` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 880 | `0x72b444` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x72b444` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x72b444` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x72b444` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x72b444` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x72b444` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x72b444` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x72b444` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x72b444` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x72b444` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x72b444` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x72b444` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x72b444` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x72b444` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x72b444` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x72b444` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x72b444` | **PTRSUB** | `(unique, 0x100004ba, 4)` | `(const, 0x0, 4), (const, 0xc4d95c, 4)` | Pointer subtraction or struct field offset access |
| 897 | `0x72b444` | **INT_MULT** | `(unique, 0x10000502, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 898 | `0x72b444` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004ba, 4), (unique, 0x10000502, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 899 | `0x72b44a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 900 | `0x72b44a` | **INT_ADD** | `(unique, 0x1000060f, 4)` | `(unique, 0x1000060b, 4), (unique, 0x6a00, 4)` | Integer addition |
| 901 | `0x72b44a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 902 | `0x72b44a` | **INT2FLOAT** | `(unique, 0x10000279, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 903 | `0x72b44a` | **CAST** | `(unique, 0x1000060b, 4)` | `(unique, 0x10000549, 4)` | Type cast without changing bit representation |
| 904 | `0x72b44a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000060f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 905 | `0x72b44d` | **FLOAT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000279, 4), (unique, 0x10000225, 4)` | Floating-point addition |
| | | | | | |
| 906 | `0x72b44f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 907 | `0x72b44f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x72b44f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x72b44f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x72b44f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x72b44f` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x72b44f` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x72b44f` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x72b44f` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x72b44f` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x72b44f` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x72b44f` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x72b44f` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x72b44f` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x72b44f` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x72b44f` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x72b44f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x72b44f` | **PTRSUB** | `(unique, 0x100004be, 4)` | `(const, 0x0, 4), (const, 0xc4d960, 4)` | Pointer subtraction or struct field offset access |
| 924 | `0x72b44f` | **INT_MULT** | `(unique, 0x1000050a, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 925 | `0x72b44f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004be, 4), (unique, 0x1000050a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 926 | `0x72b455` | **INT_ADD** | `(unique, 0x10000617, 4)` | `(unique, 0x10000613, 4), (register, 0xc, 4)` | Integer addition |
| 927 | `0x72b455` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 928 | `0x72b455` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 929 | `0x72b455` | **CAST** | `(unique, 0x10000613, 4)` | `(unique, 0x10000541, 4)` | Type cast without changing bit representation |
| 930 | `0x72b455` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000617, 4)` | Type cast without changing bit representation |
| | | | | | |
| 931 | `0x72b45d` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x17, 4)` | Left bit shift |
| | | | | | |
| 932 | `0x72b460` | **FLOAT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0x100001e1, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point addition |
| | | | | | |
| 933 | `0x72b464` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xd2d2e6, 4)` | Bitwise OR |
| | | | | | |
| 934 | `0x72b46a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 935 | `0x72b46a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x72b46a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x72b46a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x72b46a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x72b46a` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x72b46a` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x72b46a` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x72b46a` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x72b46a` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x72b46a` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x72b46a` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x72b46a` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x72b46a` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x72b46a` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x72b46a` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x72b46a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x72b46a` | **PTRSUB** | `(unique, 0x100004d2, 4)` | `(const, 0x0, 4), (const, 0xc4d994, 4)` | Pointer subtraction or struct field offset access |
| 952 | `0x72b46a` | **INT_MULT** | `(unique, 0x10000512, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 953 | `0x72b46a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004d2, 4), (unique, 0x10000512, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 954 | `0x72b470` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc4b950, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 955 | `0x72b473` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 956 | `0x72b473` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x72b473` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x72b473` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x72b473` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x72b473` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x72b473` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x72b473` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x72b473` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x72b473` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x72b473` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x72b473` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x72b473` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x72b473` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x72b473` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x72b473` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x72b473` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x72b473` | **PTRSUB** | `(unique, 0x100004c6, 4)` | `(const, 0x0, 4), (const, 0xc4d97c, 4)` | Pointer subtraction or struct field offset access |
| 973 | `0x72b473` | **INT_MULT** | `(unique, 0x1000051a, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 974 | `0x72b473` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004c6, 4), (unique, 0x1000051a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 975 | `0x72b489` | **FLOAT_ADD** | `(unique, 0x100002b1, 4)` | `(unique, 0x10000201, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| | | | | | |
| 976 | `0x72b48d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 977 | `0x72b48d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x72b48d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x72b48d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x72b48d` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(unique, 0x10000561, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x72b48d` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x72b48d` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x72b48d` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x72b48d` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x72b48d` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x72b48d` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x72b48d` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x72b48d` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x72b48d` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x72b48d` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x72b48d` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x72b48d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x72b48d` | **PTRSUB** | `(unique, 0x100004ca, 4)` | `(const, 0x0, 4), (const, 0xc4d980, 4)` | Pointer subtraction or struct field offset access |
| 994 | `0x72b48d` | **INT_MULT** | `(unique, 0x10000522, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 995 | `0x72b48d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004ca, 4), (unique, 0x10000522, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 996 | `0x72b48d` | **COPY** | `(unique, 0x10000561, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 997 | `0x72b497` | **FLOAT_MULT** | `(unique, 0x1000026d, 4)` | `(unique, 0x100001c5, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 998 | `0x72b49d` | **FLOAT_ADD** | `(unique, 0x10000265, 4)` | `(unique, 0x1000026d, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 999 | `0x72b4a3` | **FLOAT_ADD** | `(unique, 0x10000259, 4)` | `(unique, 0x10000265, 4), (unique, 0x10000225, 4)` | Floating-point addition |
| | | | | | |
| 1000 | `0x72b4a5` | **FLOAT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000259, 4), (unique, 0x10000437, 4)` | Floating-point addition |
| | | | | | |
| 1001 | `0x72b4a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 1002 | `0x72b4a9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x72b4a9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x72b4a9` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x72b4a9` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x72b4a9` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x72b4a9` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x72b4a9` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x72b4a9` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x72b4a9` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x72b4a9` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x72b4a9` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x72b4a9` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x72b4a9` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x72b4a9` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x72b4a9` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x72b4a9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x72b4a9` | **PTRSUB** | `(unique, 0x100004ce, 4)` | `(const, 0x0, 4), (const, 0xc4d984, 4)` | Pointer subtraction or struct field offset access |
| 1019 | `0x72b4a9` | **INT_MULT** | `(unique, 0x1000052a, 4)` | `(unique, 0x10000539, 4), (const, 0x9, 4)` | Integer multiplication |
| 1020 | `0x72b4a9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004ce, 4), (unique, 0x1000052a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1021 | `0x72b4b1` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc4b954, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 1022 | `0x72b4ba` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1023 | `0x72b4ba` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x72b4ba` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x72b4ba` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x72b4ba` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x72b4ba` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(register, 0x4, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x72b4ba` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x72b4ba` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x72b4ba` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x72b4ba` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x72b4ba` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x72b4ba` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x72b4ba` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x72b4ba` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x72b4ba` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x72b4ba` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x72b4ba` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x72b4ba` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x72b4ba` | **COPY** | `(unique, 0x1000054d, 4)` | `(ram, 0xc81418, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1041 | `0x72b4e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1042 | `0x72b4e6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x72b4e6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x72b4e6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x72b4e6` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x72b4e6` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x72b4e6` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x72b4e6` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x72b4e6` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x72b4e6` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x72b4e6` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x72b4e6` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x72b4e6` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x72b4e6` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x72b4e6` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x72b4e6` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x72b4e6` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x72b4e6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1059 | `0x72b4ef` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 1060 | `0x72b4ef` | **INT_ADD** | `(unique, 0x1000061f, 4)` | `(unique, 0x1000061b, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1061 | `0x72b4ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 1062 | `0x72b4ef` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x72b4ef` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x72b4ef` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x72b4ef` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x72b4ef` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x72b4ef` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x72b4ef` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x72b4ef` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x72b4ef` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x72b4ef` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x72b4ef` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x72b4ef` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x72b4ef` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x72b4ef` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x72b4ef` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x72b4ef` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x72b4ef` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x72b4ef` | **CAST** | `(unique, 0x1000061b, 4)` | `(unique, 0x1000054d, 4)` | Type cast without changing bit representation |
| 1080 | `0x72b4ef` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000061f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1081 | `0x72b4f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x2, 4), (const, 0x5, 4)` | Direct function call |
| 1082 | `0x72b4f2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x72b4f2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x72b4f2` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x72b4f2` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x72b4f2` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x72b4f2` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x72b4f2` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x72b4f2` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x72b4f2` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x72b4f2` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x72b4f2` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x72b4f2` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x72b4f2` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x72b4f2` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x72b4f2` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x72b4f2` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x72b4f2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x72b4f2` | **COPY** | `(unique, 0x10000545, 4)` | `(ram, 0xc81414, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1100 | `0x72b4fd` | **INT_ADD** | `(unique, 0x10000627, 4)` | `(register, 0xc, 4), (unique, 0x10000623, 4)` | Integer addition |
| 1101 | `0x72b4fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1102 | `0x72b4fd` | **CAST** | `(unique, 0x10000623, 4)` | `(ram, 0xc81414, 4)` | Type cast without changing bit representation |
| 1103 | `0x72b4fd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000627, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1104 | `0x72b500` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1105 | `0x72b508` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (unique, 0x1000062b, 4)` | Signed integer less-than (<) |
| 1106 | `0x72b508` | **CBRANCH** | `` | `(ram, 0x72b510, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 1107 | `0x72b508` | **CAST** | `(unique, 0x1000062b, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1108 | `0x72b50a` | **INT_ADD** | `(unique, 0x1000063b, 4)` | `(register, 0xc, 4), (unique, 0x10000637, 4)` | Integer addition |
| 1109 | `0x72b50a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 1110 | `0x72b50a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x72b50a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x72b50a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x72b50a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x72b50a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x72b50a` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x72b50a` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x72b50a` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x72b50a` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x72b50a` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x72b50a` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x72b50a` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x72b50a` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x72b50a` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x72b50a` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x72b50a` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x72b50a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x72b50a` | **CAST** | `(unique, 0x10000637, 4)` | `(ram, 0xc81414, 4)` | Type cast without changing bit representation |
| 1128 | `0x72b50a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000063b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1129 | `0x72b50e` | **BRANCH** | `` | `(ram, 0x72b515, 1)` | Unconditional jump to target address |
| | | | | | |
| 1130 | `0x72b510` | **INT_SUB** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Integer subtraction |
| 1131 | `0x72b510` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1132 | `0x72b512` | **INT_ADD** | `(unique, 0x10000633, 4)` | `(register, 0xc, 4), (unique, 0x1000062f, 4)` | Integer addition |
| 1133 | `0x72b512` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 1)` | Store value to memory address |
| 1134 | `0x72b512` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x72b512` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x72b512` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x72b512` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x72b512` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x72b512` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x72b512` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x72b512` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x72b512` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x72b512` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x72b512` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x72b512` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x72b512` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x72b512` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x72b512` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x72b512` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x72b512` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x72b512` | **CAST** | `(unique, 0x1000062f, 4)` | `(ram, 0xc81414, 4)` | Type cast without changing bit representation |
| 1152 | `0x72b512` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000633, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1153 | `0x72b515` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 1154 | `0x72b515` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x72b515` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x72b515` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x72b515` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x72b515` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x72b515` | **MULTIEQUAL** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (ram, 0xc812b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x72b515` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x72b515` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x72b515` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x72b515` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x72b515` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x72b515` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x72b515` | **MULTIEQUAL** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (ram, 0xc81414, 4)` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x72b515` | **MULTIEQUAL** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (ram, 0xc81418, 4)` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x72b515` | **MULTIEQUAL** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (ram, 0xc8141c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x72b515` | **MULTIEQUAL** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (ram, 0xc81420, 4)` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x72b515` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1171 | `0x72b519` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000063f, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 1172 | `0x72b519` | **CBRANCH** | `` | `(ram, 0x72b105, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1173 | `0x72b519` | **CAST** | `(unique, 0x1000063f, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1174 | `0x72b526` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc4b954, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1175 | `0x72b52a` | **CBRANCH** | `` | `(ram, 0x72b617, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1176 | `0x72b538` | **INT_ADD** | `(unique, 0x10000643, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1177 | `0x72b538` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1178 | `0x72b538` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 1179 | `0x72b538` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x72b538` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x72b538` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x72b538` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x72b538` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x72b538` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x72b538` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x72b538` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x72b538` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x72b538` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x72b538` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x72b538` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x72b538` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x72b538` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x72b538` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x72b538` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x72b538` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x72b538` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000643, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1197 | `0x72b545` | **INT_ADD** | `(unique, 0x10000647, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1198 | `0x72b545` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1199 | `0x72b545` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 1200 | `0x72b545` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x72b545` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x72b545` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x72b545` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x72b545` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x72b545` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x72b545` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x72b545` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x72b545` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x72b545` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x72b545` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x72b545` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x72b545` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x72b545` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x72b545` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x72b545` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x72b545` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x72b545` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000647, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1218 | `0x72b551` | **INT_ADD** | `(unique, 0x1000064b, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1219 | `0x72b551` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1220 | `0x72b551` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 1221 | `0x72b551` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x72b551` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x72b551` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x72b551` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x72b551` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x72b551` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x72b551` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x72b551` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x72b551` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x72b551` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x72b551` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x72b551` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x72b551` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x72b551` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x72b551` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x72b551` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x72b551` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x72b551` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1239 | `0x72b55d` | **INT_ADD** | `(unique, 0x1000064f, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1240 | `0x72b55d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1241 | `0x72b55d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x10, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 1242 | `0x72b55d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x72b55d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x72b55d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x72b55d` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x72b55d` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x72b55d` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x72b55d` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x72b55d` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x72b55d` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x72b55d` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x72b55d` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x72b55d` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x72b55d` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x72b55d` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x72b55d` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x72b55d` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x72b55d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x72b55d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1260 | `0x72b56a` | **INT_ADD** | `(unique, 0x10000653, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1261 | `0x72b56a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1262 | `0x72b56a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 1263 | `0x72b56a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x72b56a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x72b56a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x72b56a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x72b56a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x72b56a` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x72b56a` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x72b56a` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x72b56a` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x72b56a` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x72b56a` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x72b56a` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x72b56a` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x72b56a` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x72b56a` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x72b56a` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x72b56a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x72b56a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000653, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1281 | `0x72b577` | **INT_ADD** | `(unique, 0x10000657, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1282 | `0x72b577` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1283 | `0x72b577` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 1284 | `0x72b577` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x72b577` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x72b577` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x72b577` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x72b577` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x72b577` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x72b577` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x72b577` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x72b577` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x72b577` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x72b577` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x72b577` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x72b577` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x72b577` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x72b577` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x72b577` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x72b577` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x72b577` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000657, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1302 | `0x72b583` | **INT_ADD** | `(unique, 0x1000065b, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1303 | `0x72b583` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1304 | `0x72b583` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 1305 | `0x72b583` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x72b583` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x72b583` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x72b583` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x72b583` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x72b583` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x72b583` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x72b583` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x72b583` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x72b583` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x72b583` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x72b583` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x72b583` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x72b583` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x72b583` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x72b583` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x72b583` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x72b583` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1323 | `0x72b58f` | **INT_ADD** | `(unique, 0x1000065f, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1324 | `0x72b58f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1325 | `0x72b58f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 1326 | `0x72b58f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x72b58f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x72b58f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x72b58f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x72b58f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x72b58f` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x72b58f` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x72b58f` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x72b58f` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x72b58f` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x72b58f` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x72b58f` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x72b58f` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x72b58f` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x72b58f` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x72b58f` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x72b58f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x72b58f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1344 | `0x72b5a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x100004b6, 4), (ram, 0xc4b9...` | Direct function call |
| 1345 | `0x72b5a4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x72b5a4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x72b5a4` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x72b5a4` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x72b5a4` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x72b5a4` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x72b5a4` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x72b5a4` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x72b5a4` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x72b5a4` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x72b5a4` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x72b5a4` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x72b5a4` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x72b5a4` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x72b5a4` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x72b5a4` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x72b5a4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x72b5a4` | **PTRSUB** | `(unique, 0x100004b6, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1363 | `0x72b5ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1364 | `0x72b5ae` | **CBRANCH** | `` | `(ram, 0x72b5ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1365 | `0x72b5bd` | **CALL** | `` | `(ram, 0x7ef550, 8), (const, 0x1, 4), (unique, 0x100004aa,...` | Direct function call |
| 1366 | `0x72b5bd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x72b5bd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x72b5bd` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x72b5bd` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x72b5bd` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x72b5bd` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x72b5bd` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x72b5bd` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x72b5bd` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x72b5bd` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x72b5bd` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x72b5bd` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x72b5bd` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x72b5bd` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x72b5bd` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x72b5bd` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x72b5bd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x72b5bd` | **PTRSUB** | `(unique, 0x100004aa, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1384 | `0x72b5c5` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 1385 | `0x72b5c5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x72b5c5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x72b5c5` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x72b5c5` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x72b5c5` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x72b5c5` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x72b5c5` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x72b5c5` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x72b5c5` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x72b5c5` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x72b5c5` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x72b5c5` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x72b5c5` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x72b5c5` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x72b5c5` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x72b5c5` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x72b5c5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1402 | `0x72b5ca` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x72b5ca` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x72b5ca` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x72b5ca` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x72b5ca` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x72b5ca` | **MULTIEQUAL** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (ram, 0xc812b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x72b5ca` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x72b5ca` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x72b5ca` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x72b5ca` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x72b5ca` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x72b5ca` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1414 | `0x72b5ca` | **MULTIEQUAL** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (ram, 0xc81414, 4)` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x72b5ca` | **MULTIEQUAL** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (ram, 0xc81418, 4)` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x72b5ca` | **MULTIEQUAL** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (ram, 0xc8141c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1417 | `0x72b5ca` | **MULTIEQUAL** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (ram, 0xc81420, 4)` | SSA phi-node: merge values from multiple contro... |
| 1418 | `0x72b5ca` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1419 | `0x72b5d4` | **INT_ADD** | `(unique, 0x10000663, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1420 | `0x72b5d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1421 | `0x72b5d4` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 1422 | `0x72b5d4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x72b5d4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x72b5d4` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x72b5d4` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x72b5d4` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x72b5d4` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x72b5d4` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x72b5d4` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x72b5d4` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x72b5d4` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x72b5d4` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x72b5d4` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x72b5d4` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x72b5d4` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x72b5d4` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x72b5d4` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x72b5d4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x72b5d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000663, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1440 | `0x72b5e1` | **INT_ADD** | `(unique, 0x10000667, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1441 | `0x72b5e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1442 | `0x72b5e1` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 1443 | `0x72b5e1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x72b5e1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x72b5e1` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x72b5e1` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x72b5e1` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x72b5e1` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x72b5e1` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x72b5e1` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x72b5e1` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x72b5e1` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x72b5e1` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x72b5e1` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x72b5e1` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x72b5e1` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x72b5e1` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x72b5e1` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x72b5e1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x72b5e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000667, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1461 | `0x72b5ed` | **INT_ADD** | `(unique, 0x1000066b, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1462 | `0x72b5ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1463 | `0x72b5ed` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 1464 | `0x72b5ed` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x72b5ed` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x72b5ed` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x72b5ed` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x72b5ed` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x72b5ed` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x72b5ed` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x72b5ed` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x72b5ed` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x72b5ed` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x72b5ed` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x72b5ed` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x72b5ed` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x72b5ed` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x72b5ed` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x72b5ed` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x72b5ed` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x72b5ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1482 | `0x72b5fa` | **INT_ADD** | `(unique, 0x1000066f, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1483 | `0x72b5fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1484 | `0x72b5fa` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 1485 | `0x72b5fa` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x72b5fa` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x72b5fa` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x72b5fa` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x72b5fa` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x72b5fa` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x72b5fa` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x72b5fa` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x72b5fa` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x72b5fa` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x72b5fa` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x72b5fa` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x72b5fa` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x72b5fa` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x72b5fa` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x72b5fa` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x72b5fa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x72b5fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1503 | `0x72b606` | **INT_ADD** | `(unique, 0x10000673, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1504 | `0x72b606` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1505 | `0x72b606` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 1506 | `0x72b606` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x72b606` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x72b606` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x72b606` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x72b606` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x72b606` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x72b606` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x72b606` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x72b606` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x72b606` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x72b606` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x72b606` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x72b606` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x72b606` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x72b606` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x72b606` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x72b606` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x72b606` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000673, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1524 | `0x72b611` | **INT_ADD** | `(unique, 0x10000677, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1525 | `0x72b611` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1526 | `0x72b611` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 1527 | `0x72b611` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x72b611` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x72b611` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x72b611` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x72b611` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x72b611` | **INDIRECT** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x72b611` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x72b611` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x72b611` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x72b611` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x72b611` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x72b611` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x72b611` | **INDIRECT** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x72b611` | **INDIRECT** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x72b611` | **INDIRECT** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x72b611` | **INDIRECT** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x72b611` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x72b611` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000677, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1545 | `0x72b617` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1546 | `0x72b617` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1547 | `0x72b617` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1548 | `0x72b617` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 1549 | `0x72b617` | **MULTIEQUAL** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (ram, 0xc812b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x72b617` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x72b617` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x72b617` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x72b617` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x72b617` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1555 | `0x72b617` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x72b617` | **MULTIEQUAL** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (ram, 0xc81414, 4)` | SSA phi-node: merge values from multiple contro... |
| 1557 | `0x72b617` | **MULTIEQUAL** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (ram, 0xc81418, 4)` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x72b617` | **MULTIEQUAL** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (ram, 0xc8141c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1559 | `0x72b617` | **MULTIEQUAL** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (ram, 0xc81420, 4)` | SSA phi-node: merge values from multiple contro... |
| 1560 | `0x72b617` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1561 | `0x72b61d` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1562 | `0x72b625` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1563 | `0x72b625` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 1564 | `0x72b625` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 1565 | `0x72b625` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4), (ram, 0xc4b950, 4...` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x72b625` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4), (ram, 0xc4b954, 4...` | SSA phi-node: merge values from multiple contro... |
| 1567 | `0x72b625` | **MULTIEQUAL** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4), (register, 0x0, 4), (ram, 0xc812b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1568 | `0x72b625` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4), (ram, 0xc812f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1569 | `0x72b625` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4...` | SSA phi-node: merge values from multiple contro... |
| 1570 | `0x72b625` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1571 | `0x72b625` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4), (ram, 0xc813e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1572 | `0x72b625` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4), (ram, 0xc813e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1573 | `0x72b625` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4), (ram, 0xc813e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1574 | `0x72b625` | **MULTIEQUAL** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4), (ram, 0xc81414, 4), (ram, 0xc81414, 4...` | SSA phi-node: merge values from multiple contro... |
| 1575 | `0x72b625` | **MULTIEQUAL** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4), (ram, 0xc81418, 4), (ram, 0xc81418, 4...` | SSA phi-node: merge values from multiple contro... |
| 1576 | `0x72b625` | **MULTIEQUAL** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4), (ram, 0xc8141c, 4), (ram, 0xc8141c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1577 | `0x72b625` | **MULTIEQUAL** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4), (ram, 0xc81420, 4), (ram, 0xc81420, 4...` | SSA phi-node: merge values from multiple contro... |
| 1578 | `0x72b625` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1579 | `0x72b628` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1580 | `0x72b628` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1581 | `0x72b628` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 1582 | `0x72b628` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 1583 | `0x72b628` | **COPY** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 1584 | `0x72b628` | **COPY** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| 1585 | `0x72b628` | **COPY** | `(ram, 0xc812b0, 4)` | `(ram, 0xc812b0, 4)` | Direct copy/assignment of a value |
| 1586 | `0x72b628` | **COPY** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4)` | Direct copy/assignment of a value |
| 1587 | `0x72b628` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| 1588 | `0x72b628` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 1589 | `0x72b628` | **COPY** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4)` | Direct copy/assignment of a value |
| 1590 | `0x72b628` | **COPY** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4)` | Direct copy/assignment of a value |
| 1591 | `0x72b628` | **COPY** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4)` | Direct copy/assignment of a value |
| 1592 | `0x72b628` | **COPY** | `(ram, 0xc81414, 4)` | `(ram, 0xc81414, 4)` | Direct copy/assignment of a value |
| 1593 | `0x72b628` | **COPY** | `(ram, 0xc81418, 4)` | `(ram, 0xc81418, 4)` | Direct copy/assignment of a value |
| 1594 | `0x72b628` | **COPY** | `(ram, 0xc8141c, 4)` | `(ram, 0xc8141c, 4)` | Direct copy/assignment of a value |
| 1595 | `0x72b628` | **COPY** | `(ram, 0xc81420, 4)` | `(ram, 0xc81420, 4)` | Direct copy/assignment of a value |
| 1596 | `0x72b628` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_AND** | Boolean AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **FLOAT_ADD** | Floating-point addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |