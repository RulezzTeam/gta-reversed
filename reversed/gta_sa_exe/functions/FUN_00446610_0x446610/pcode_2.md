_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 834 | `0x44692e` | **INT_ADD** | `(unique, 0x1000079e, 4)` | `(ram, 0x96ab88, 4), (const, 0x10, 4)` | Integer addition |
| 835 | `0x44692e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 836 | `0x44692e` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 837 | `0x44692e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 838 | `0x446939` | **INT2FLOAT** | `(unique, 0x100002ff, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 839 | `0x44693d` | **FLOAT_SUB** | `(unique, 0x100002f7, 4)` | `(unique, 0x100002ff, 4), (const, 0x42480000, 4)` | Floating-point subtraction |
| | | | | | |
| 840 | `0x446943` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 841 | `0x446943` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100002f7, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 842 | `0x44694a` | **CBRANCH** | `` | `(ram, 0x4469e6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 843 | `0x446950` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 844 | `0x446957` | **CALL** | `(unique, 0x100007a2, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 845 | `0x446957` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x446957` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x446957` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x446957` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x446957` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x446957` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x446957` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x446957` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x446957` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x446957` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x446957` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x446957` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x446957` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x446957` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x446957` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x446957` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x446957` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x446957` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x446957` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x446957` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x446957` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x446957` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 867 | `0x446962` | **INT_ADD** | `(unique, 0x100007a6, 4)` | `(ram, 0x96ab88, 4), (const, 0x16, 4)` | Integer addition |
| 868 | `0x446962` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 869 | `0x446962` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 870 | `0x446962` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 871 | `0x44696d` | **INT2FLOAT** | `(unique, 0x1000031b, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 872 | `0x446971` | **FLOAT_ADD** | `(unique, 0x10000313, 4)` | `(unique, 0x1000031b, 4), (const, 0x42480000, 4)` | Floating-point addition |
| | | | | | |
| 873 | `0x446977` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 874 | `0x446977` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000313, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 875 | `0x44697e` | **CBRANCH** | `` | `(ram, 0x4469e6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 876 | `0x446980` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 877 | `0x446987` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 878 | `0x446987` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x446987` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x446987` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x446987` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x446987` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x446987` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x446987` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x446987` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x446987` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x446987` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x446987` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x446987` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x446987` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x446987` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x446987` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x446987` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x446987` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x446987` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x446987` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x446987` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x446987` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 899 | `0x446992` | **INT_ADD** | `(unique, 0x100007aa, 4)` | `(ram, 0x96ab88, 4), (const, 0x12, 4)` | Integer addition |
| 900 | `0x446992` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 901 | `0x446992` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 902 | `0x446992` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 903 | `0x44699d` | **INT2FLOAT** | `(unique, 0x1000035c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 904 | `0x4469a1` | **FLOAT_SUB** | `(unique, 0x10000354, 4)` | `(unique, 0x1000035c, 4), (const, 0x42480000, 4)` | Floating-point subtraction |
| | | | | | |
| 905 | `0x4469a7` | **INT_ADD** | `(unique, 0x100007ae, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 906 | `0x4469a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 907 | `0x4469a7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x10000354, 4)` | Floating-point less-than-or-equal |
| 908 | `0x4469a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 909 | `0x4469af` | **CBRANCH** | `` | `(ram, 0x4469e6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 910 | `0x4469b1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 911 | `0x4469b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 912 | `0x4469b8` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x4469b8` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x4469b8` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x4469b8` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x4469b8` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x4469b8` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x4469b8` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x4469b8` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x4469b8` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x4469b8` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x4469b8` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x4469b8` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x4469b8` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x4469b8` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x4469b8` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x4469b8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x4469b8` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x4469b8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x4469b8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x4469b8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x4469b8` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 933 | `0x4469c3` | **INT_ADD** | `(unique, 0x100007b2, 4)` | `(ram, 0x96ab88, 4), (const, 0x18, 4)` | Integer addition |
| 934 | `0x4469c3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 935 | `0x4469c3` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 936 | `0x4469c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 937 | `0x4469ce` | **INT2FLOAT** | `(unique, 0x10000378, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 938 | `0x4469d2` | **FLOAT_ADD** | `(unique, 0x10000370, 4)` | `(unique, 0x10000378, 4), (const, 0x42480000, 4)` | Floating-point addition |
| | | | | | |
| 939 | `0x4469d8` | **INT_ADD** | `(unique, 0x100007b6, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 940 | `0x4469d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 941 | `0x4469d8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000370, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 942 | `0x4469d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 943 | `0x4469e0` | **CBRANCH** | `` | `(ram, 0x4469e6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 944 | `0x4469e2` | **COPY** | `(unique, 0x100006e3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 945 | `0x4469e4` | **BRANCH** | `` | `(ram, 0x4469e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 946 | `0x4469e6` | **MULTIEQUAL** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (ram, 0x96ab44, 4), (ram, 0x96ab44, 4...` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x4469e6` | **MULTIEQUAL** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (ram, 0x96ab48, 4), (ram, 0x96ab48, 4...` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x4469e6` | **MULTIEQUAL** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x4469e6` | **MULTIEQUAL** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (ram, 0x96ab54, 4), (ram, 0x96ab54, 4...` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x4469e6` | **MULTIEQUAL** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (ram, 0x96ab58, 4), (ram, 0x96ab58, 4...` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x4469e6` | **MULTIEQUAL** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (ram, 0x96ab5c, 4), (ram, 0x96ab5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x4469e6` | **MULTIEQUAL** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (ram, 0x96ab60, 4), (ram, 0x96ab60, 4...` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x4469e6` | **MULTIEQUAL** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (ram, 0x96ab64, 4), (ram, 0x96ab64, 4...` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x4469e6` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4...` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x4469e6` | **MULTIEQUAL** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (ram, 0x96ab88, 4), (ram, 0x96ab88, 4...` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x4469e6` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1), (ram, 0x96ab90, 1...` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x4469e6` | **MULTIEQUAL** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (ram, 0x96ab91, 1), (ram, 0x96ab91, 1...` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x4469e6` | **MULTIEQUAL** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (ram, 0x96ab94, 4), (ram, 0x96ab94, 4...` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x4469e6` | **MULTIEQUAL** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (ram, 0x96aba0, 1), (ram, 0x96aba0, 1...` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x4469e6` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x4469e6` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x4469e6` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x4469e6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x4469e6` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x4469e6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x4469e6` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2...` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x4469e6` | **COPY** | `(unique, 0x100006e2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 968 | `0x4469e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 969 | `0x4469e8` | **MULTIEQUAL** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (ram, 0x96ab44, 4)` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x4469e8` | **MULTIEQUAL** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (ram, 0x96ab48, 4)` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x4469e8` | **MULTIEQUAL** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x4469e8` | **MULTIEQUAL** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (ram, 0x96ab54, 4)` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x4469e8` | **MULTIEQUAL** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (ram, 0x96ab58, 4)` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x4469e8` | **MULTIEQUAL** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (ram, 0x96ab5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x4469e8` | **MULTIEQUAL** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (ram, 0x96ab60, 4)` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x4469e8` | **MULTIEQUAL** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (ram, 0x96ab64, 4)` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x4469e8` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x4469e8` | **MULTIEQUAL** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (ram, 0x96ab88, 4)` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x4469e8` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1)` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x4469e8` | **MULTIEQUAL** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (ram, 0x96ab91, 1)` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x4469e8` | **MULTIEQUAL** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (ram, 0x96ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x4469e8` | **MULTIEQUAL** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (ram, 0x96aba0, 1)` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x4469e8` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x4469e8` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x4469e8` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x4469e8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x4469e8` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x4469e8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x4469e8` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x4469e8` | **MULTIEQUAL** | `(unique, 0x100006e0, 1)` | `(unique, 0x100006e3, 1), (unique, 0x100006e2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 991 | `0x4469ee` | **CBRANCH** | `` | `(ram, 0x4469f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 992 | `0x4469f2` | **CBRANCH** | `` | `(ram, 0x446a03, 1), (unique, 0x100006e0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 993 | `0x4469f9` | **COPY** | `(ram, 0x96ab54, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 994 | `0x4469fe` | **BRANCH** | `` | `(ram, 0x446aaa, 1)` | Unconditional jump to target address |
| | | | | | |
| 995 | `0x446a14` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (ram, 0x96ab54, 4)` | Integer subtraction |
| | | | | | |
| 996 | `0x446a16` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb78, 4), (ram, 0x96ab54, 4)` | Integer subtraction |
| | | | | | |
| 997 | `0x446a1d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x7531, 4)` | Unsigned integer less-than (<) |
| 998 | `0x446a1d` | **CBRANCH** | `` | `(ram, 0x446a55, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 999 | `0x446a22` | **COPY** | `(ram, 0x96ab64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1000 | `0x446a28` | **COPY** | `(ram, 0x96ab5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1001 | `0x446a32` | **CALL** | `` | `(ram, 0x445c30, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| 1002 | `0x446a32` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x446a32` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x446a32` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x446a32` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x446a32` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x446a32` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x446a32` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x446a32` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x446a32` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x446a32` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x446a32` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x446a32` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x446a32` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x446a32` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x446a32` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x446a32` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x446a32` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x446a32` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x446a32` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x446a32` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x446a32` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1023 | `0x446a37` | **CALL** | `` | `(ram, 0x445e20, 8)` | Direct function call |
| 1024 | `0x446a37` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x446a37` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x446a37` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x446a37` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x446a37` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x446a37` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x446a37` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x446a37` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x446a37` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x446a37` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x446a37` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x446a37` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x446a37` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x446a37` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x446a37` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x446a37` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x446a37` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x446a37` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x446a37` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x446a37` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x446a37` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1045 | `0x446a3d` | **CALL** | `` | `(ram, 0x572440, 8), (const, 0x0, 4)` | Direct function call |
| 1046 | `0x446a3d` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x446a3d` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x446a3d` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x446a3d` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x446a3d` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x446a3d` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x446a3d` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x446a3d` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x446a3d` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x446a3d` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x446a3d` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x446a3d` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x446a3d` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x446a3d` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x446a3d` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x446a3d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x446a3d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x446a3d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x446a3d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x446a3d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x446a3d` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1067 | `0x446a4e` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x85995c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1068 | `0x446a53` | **BRANCH** | `` | `(ram, 0x446a72, 1)` | Unconditional jump to target address |
| | | | | | |
| 1069 | `0x446a5a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x2711, 4)` | Unsigned integer less-than (<) |
| 1070 | `0x446a5a` | **CBRANCH** | `` | `(ram, 0x446aaa, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1071 | `0x446a62` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x2710, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 1072 | `0x446a62` | **CBRANCH** | `` | `(ram, 0x446aaa, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1073 | `0x446a6d` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x859954, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1074 | `0x446a72` | **MULTIEQUAL** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (ram, 0x96ab44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x446a72` | **MULTIEQUAL** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (ram, 0x96ab48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x446a72` | **MULTIEQUAL** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x446a72` | **MULTIEQUAL** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (ram, 0x96ab54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x446a72` | **MULTIEQUAL** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (ram, 0x96ab58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x446a72` | **MULTIEQUAL** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (ram, 0x96ab5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x446a72` | **MULTIEQUAL** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (ram, 0x96ab60, 4)` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x446a72` | **MULTIEQUAL** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (ram, 0x96ab64, 4)` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x446a72` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x446a72` | **MULTIEQUAL** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (ram, 0x96ab88, 4)` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x446a72` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1)` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x446a72` | **MULTIEQUAL** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (ram, 0x96ab91, 1)` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x446a72` | **MULTIEQUAL** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (ram, 0x96ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x446a72` | **MULTIEQUAL** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (ram, 0x96aba0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x446a72` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x446a72` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x446a72` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x446a72` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x446a72` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x446a72` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x446a72` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x446a72` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1096 | `0x446a77` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (stack, 0xffffffffffffffb8, 4), (cons...` | Direct function call |
| 1097 | `0x446a77` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x446a77` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x446a77` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x446a77` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x446a77` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x446a77` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x446a77` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x446a77` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x446a77` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x446a77` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x446a77` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x446a77` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x446a77` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x446a77` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x446a77` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x446a77` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x446a77` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x446a77` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x446a77` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x446a77` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x446a77` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x74b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1118 | `0x446a7d` | **CALL** | `` | `(ram, 0x69f0b0, 8), (register, 0x0, 4)` | Direct function call |
| 1119 | `0x446a7d` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x446a7d` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x446a7d` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x446a7d` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x446a7d` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x446a7d` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x446a7d` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x446a7d` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x446a7d` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x446a7d` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x446a7d` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x446a7d` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x446a7d` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x446a7d` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x446a7d` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x446a7d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x446a7d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x446a7d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x446a7d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x446a7d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x446a7d` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1140 | `0x446a9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000074e, 4), (const, 0xff...` | Direct function call |
| 1141 | `0x446a9c` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x446a9c` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x446a9c` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x446a9c` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x446a9c` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x446a9c` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x446a9c` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x446a9c` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x446a9c` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x446a9c` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x446a9c` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x446a9c` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x446a9c` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x446a9c` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x446a9c` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x446a9c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x446a9c` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x446a9c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x446a9c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x446a9c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x446a9c` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x446a9c` | **COPY** | `(unique, 0x1000074e, 4)` | `(const, 0x859954, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1163 | `0x446aa2` | **CALL** | `` | `(ram, 0x69dd50, 8), (register, 0x0, 4)` | Direct function call |
| 1164 | `0x446aa2` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x446aa2` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x446aa2` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x446aa2` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x446aa2` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x446aa2` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x446aa2` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x446aa2` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x446aa2` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x446aa2` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x446aa2` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x446aa2` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x446aa2` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x446aa2` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x446aa2` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x446aa2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x446aa2` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x446aa2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x446aa2` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x446aa2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x446aa2` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1185 | `0x446aaa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab64, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1186 | `0x446aaa` | **MULTIEQUAL** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (ram, 0x96ab44, 4), (ram, 0x96ab44, 4...` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x446aaa` | **MULTIEQUAL** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (ram, 0x96ab48, 4), (ram, 0x96ab48, 4...` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x446aaa` | **MULTIEQUAL** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x446aaa` | **MULTIEQUAL** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (ram, 0x96ab54, 4), (ram, 0x96ab54, 4...` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x446aaa` | **MULTIEQUAL** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (ram, 0x96ab58, 4), (ram, 0x96ab58, 4...` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x446aaa` | **MULTIEQUAL** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (ram, 0x96ab5c, 4), (ram, 0x96ab5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x446aaa` | **MULTIEQUAL** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (ram, 0x96ab60, 4), (ram, 0x96ab60, 4...` | SSA phi-node: merge values from multiple contro... |
| 1193 | `0x446aaa` | **MULTIEQUAL** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (ram, 0x96ab64, 4), (ram, 0x96ab64, 4...` | SSA phi-node: merge values from multiple contro... |
| 1194 | `0x446aaa` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1195 | `0x446aaa` | **MULTIEQUAL** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (ram, 0x96ab88, 4), (ram, 0x96ab88, 4...` | SSA phi-node: merge values from multiple contro... |
| 1196 | `0x446aaa` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1), (ram, 0x96ab90, 1...` | SSA phi-node: merge values from multiple contro... |
| 1197 | `0x446aaa` | **MULTIEQUAL** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (ram, 0x96ab91, 1), (ram, 0x96ab91, 1...` | SSA phi-node: merge values from multiple contro... |
| 1198 | `0x446aaa` | **MULTIEQUAL** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (ram, 0x96ab94, 4), (ram, 0x96ab94, 4...` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x446aaa` | **MULTIEQUAL** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (ram, 0x96aba0, 1), (ram, 0x96aba0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1200 | `0x446aaa` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 1201 | `0x446aaa` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 1202 | `0x446aaa` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1203 | `0x446aaa` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1204 | `0x446aaa` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1205 | `0x446aaa` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1206 | `0x446aaa` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1207 | `0x446ab0` | **CBRANCH** | `` | `(ram, 0x446ada, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1208 | `0x446ab2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x464d50, 8)` | Direct function call |
| 1209 | `0x446ab2` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x446ab2` | **MULTIEQUAL** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (ram, 0x96ab44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x446ab2` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x446ab2` | **MULTIEQUAL** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (ram, 0x96ab48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0x446ab2` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x446ab2` | **MULTIEQUAL** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x446ab2` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x446ab2` | **MULTIEQUAL** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (ram, 0x96ab54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1217 | `0x446ab2` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x446ab2` | **MULTIEQUAL** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (ram, 0x96ab58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x446ab2` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x446ab2` | **MULTIEQUAL** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (ram, 0x96ab5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1221 | `0x446ab2` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x446ab2` | **MULTIEQUAL** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (ram, 0x96ab60, 4)` | SSA phi-node: merge values from multiple contro... |
| 1223 | `0x446ab2` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x446ab2` | **MULTIEQUAL** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (ram, 0x96ab64, 4)` | SSA phi-node: merge values from multiple contro... |
| 1225 | `0x446ab2` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x446ab2` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1227 | `0x446ab2` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x446ab2` | **MULTIEQUAL** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (ram, 0x96ab88, 4)` | SSA phi-node: merge values from multiple contro... |
| 1229 | `0x446ab2` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x446ab2` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1)` | SSA phi-node: merge values from multiple contro... |
| 1231 | `0x446ab2` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x446ab2` | **MULTIEQUAL** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (ram, 0x96ab91, 1)` | SSA phi-node: merge values from multiple contro... |
| 1233 | `0x446ab2` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x446ab2` | **MULTIEQUAL** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (ram, 0x96ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 1235 | `0x446ab2` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x446ab2` | **MULTIEQUAL** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (ram, 0x96aba0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x446ab2` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x446ab2` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x446ab2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x446ab2` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x446ab2` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x446ab2` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x446ab2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x446ab2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x446ab2` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x446ab2` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x446ab2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x446ab2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x446ab2` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x446ab2` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1251 | `0x446ab7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1252 | `0x446ab9` | **CBRANCH** | `` | `(ram, 0x446ada, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1253 | `0x446abb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1254 | `0x446ac2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 1255 | `0x446ac2` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x446ac2` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x446ac2` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x446ac2` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x446ac2` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x446ac2` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x446ac2` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x446ac2` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x446ac2` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x446ac2` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x446ac2` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x446ac2` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x446ac2` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x446ac2` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x446ac2` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x446ac2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x446ac2` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x446ac2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x446ac2` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x446ac2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x446ac2` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1276 | `0x446ac7` | **INT_ADD** | `(unique, 0x100007ba, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 1277 | `0x446ac7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1278 | `0x446ac7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1279 | `0x446ad5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x446d8000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1280 | `0x446ad8` | **CBRANCH** | `` | `(ram, 0x446af7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1281 | `0x446ada` | **MULTIEQUAL** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (ram, 0x96ab44, 4), (ram, 0x96ab44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x446ada` | **MULTIEQUAL** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (ram, 0x96ab48, 4), (ram, 0x96ab48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1283 | `0x446ada` | **MULTIEQUAL** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1284 | `0x446ada` | **MULTIEQUAL** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (ram, 0x96ab54, 4), (ram, 0x96ab54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1285 | `0x446ada` | **MULTIEQUAL** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (ram, 0x96ab58, 4), (ram, 0x96ab58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1286 | `0x446ada` | **MULTIEQUAL** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (ram, 0x96ab5c, 4), (ram, 0x96ab5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1287 | `0x446ada` | **MULTIEQUAL** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (ram, 0x96ab60, 4), (ram, 0x96ab60, 4)` | SSA phi-node: merge values from multiple contro... |
| 1288 | `0x446ada` | **MULTIEQUAL** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (ram, 0x96ab64, 4), (ram, 0x96ab64, 4)` | SSA phi-node: merge values from multiple contro... |
| 1289 | `0x446ada` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1290 | `0x446ada` | **MULTIEQUAL** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (ram, 0x96ab88, 4), (ram, 0x96ab88, 4)` | SSA phi-node: merge values from multiple contro... |
| 1291 | `0x446ada` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1), (ram, 0x96ab90, 1)` | SSA phi-node: merge values from multiple contro... |
| 1292 | `0x446ada` | **MULTIEQUAL** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (ram, 0x96ab91, 1), (ram, 0x96ab91, 1)` | SSA phi-node: merge values from multiple contro... |
| 1293 | `0x446ada` | **MULTIEQUAL** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (ram, 0x96ab94, 4), (ram, 0x96ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 1294 | `0x446ada` | **MULTIEQUAL** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (ram, 0x96aba0, 1), (ram, 0x96aba0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1295 | `0x446ada` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 1296 | `0x446ada` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1297 | `0x446ada` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x446ada` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x446ada` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x446ada` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x446ada` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1302 | `0x446ae8` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab48, 4), (const, 0x46ea6000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1303 | `0x446aeb` | **CBRANCH** | `` | `(ram, 0x446af7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1304 | `0x446aed` | **COPY** | `(ram, 0x96ab48, 4)` | `(const, 0x46ea6000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1305 | `0x446af7` | **MULTIEQUAL** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (ram, 0x96ab44, 4), (ram, 0x96ab44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1306 | `0x446af7` | **MULTIEQUAL** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (ram, 0x96ab48, 4), (ram, 0x96ab48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1307 | `0x446af7` | **MULTIEQUAL** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x446af7` | **MULTIEQUAL** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (ram, 0x96ab54, 4), (ram, 0x96ab54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x446af7` | **MULTIEQUAL** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (ram, 0x96ab58, 4), (ram, 0x96ab58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1310 | `0x446af7` | **MULTIEQUAL** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (ram, 0x96ab5c, 4), (ram, 0x96ab5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1311 | `0x446af7` | **MULTIEQUAL** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (ram, 0x96ab60, 4), (ram, 0x96ab60, 4)` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x446af7` | **MULTIEQUAL** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (ram, 0x96ab64, 4), (ram, 0x96ab64, 4)` | SSA phi-node: merge values from multiple contro... |
| 1313 | `0x446af7` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x446af7` | **MULTIEQUAL** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (ram, 0x96ab88, 4), (ram, 0x96ab88, 4)` | SSA phi-node: merge values from multiple contro... |
| 1315 | `0x446af7` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1), (ram, 0x96ab90, 1)` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x446af7` | **MULTIEQUAL** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (ram, 0x96ab91, 1), (ram, 0x96ab91, 1)` | SSA phi-node: merge values from multiple contro... |
| 1317 | `0x446af7` | **MULTIEQUAL** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (ram, 0x96ab94, 4), (ram, 0x96ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 1318 | `0x446af7` | **MULTIEQUAL** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (ram, 0x96aba0, 1), (ram, 0x96aba0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1319 | `0x446af7` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x446af7` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x446af7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x446af7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x446af7` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x446af7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x446af7` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1326 | `0x446afc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab4c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1327 | `0x446afe` | **CBRANCH** | `` | `(ram, 0x446d7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1328 | `0x446b04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab4c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1329 | `0x446b05` | **CBRANCH** | `` | `(ram, 0x446c5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1330 | `0x446b0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab4c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1331 | `0x446b0c` | **CBRANCH** | `` | `(ram, 0x446e4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1332 | `0x446b12` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x445b30, 8)` | Direct function call |
| 1333 | `0x446b12` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x446b12` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x446b12` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x446b12` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x446b12` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x446b12` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x446b12` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x446b12` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x446b12` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x446b12` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x446b12` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x446b12` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x446b12` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x446b12` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x446b12` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x446b12` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x446b12` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x446b12` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x446b12` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x446b12` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x446b12` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1354 | `0x446b17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1355 | `0x446b19` | **CBRANCH** | `` | `(ram, 0x446ba2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1356 | `0x446b1f` | **COPY** | `(ram, 0x96ab4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1357 | `0x446b25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x443db0, 8)` | Direct function call |
| 1358 | `0x446b25` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x446b25` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x446b25` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x446b25` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x446b25` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x446b25` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x446b25` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x446b25` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x446b25` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x446b25` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x446b25` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x446b25` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x446b25` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x446b25` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x446b25` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x446b25` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x446b25` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x446b25` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x446b25` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x446b25` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x446b25` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1379 | `0x446b2a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1380 | `0x446b30` | **INT2FLOAT** | `(unique, 0x10000451, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1381 | `0x446b34` | **CBRANCH** | `` | `(ram, 0x446b3c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1382 | `0x446b36` | **FLOAT_ADD** | `(unique, 0x10000449, 4)` | `(unique, 0x10000451, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 1383 | `0x446b3c` | **MULTIEQUAL** | `(unique, 0x1000044d, 4)` | `(unique, 0x10000451, 4), (unique, 0x10000449, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1384 | `0x446b55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000746, 4), (const, 0x11...` | Direct function call |
| 1385 | `0x446b55` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x446b55` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(unique, 0x1000044d, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x446b55` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x446b55` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x446b55` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x446b55` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x446b55` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x446b55` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x446b55` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x446b55` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x446b55` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x446b55` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x446b55` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x446b55` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x446b55` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x446b55` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x446b55` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x446b55` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x446b55` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x446b55` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x446b55` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x446b55` | **COPY** | `(unique, 0x10000746, 4)` | `(const, 0x85994c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1407 | `0x446b5b` | **CALL** | `` | `(ram, 0x69f0b0, 8), (register, 0x0, 4)` | Direct function call |
| 1408 | `0x446b5b` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x446b5b` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x446b5b` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x446b5b` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x446b5b` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x446b5b` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x446b5b` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x446b5b` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x446b5b` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x446b5b` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x446b5b` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x446b5b` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x446b5b` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x446b5b` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x446b5b` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x446b5b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x446b5b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x446b5b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x446b5b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x446b5b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x446b5b` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1429 | `0x446b7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000074a, 4), (const, 0xff...` | Direct function call |
| 1430 | `0x446b7a` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x446b7a` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x446b7a` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x446b7a` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x446b7a` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x446b7a` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x446b7a` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x446b7a` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x446b7a` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x446b7a` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x446b7a` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x446b7a` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x446b7a` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x446b7a` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x446b7a` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x446b7a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x446b7a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x446b7a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x446b7a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x446b7a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x446b7a` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x446b7a` | **COPY** | `(unique, 0x1000074a, 4)` | `(const, 0x85994c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1452 | `0x446b80` | **CALL** | `` | `(ram, 0x69dd50, 8), (register, 0x0, 4)` | Direct function call |
| 1453 | `0x446b80` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x446b80` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x446b80` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x446b80` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x446b80` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x446b80` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x446b80` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x446b80` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x446b80` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x446b80` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x446b80` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x446b80` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x446b80` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x446b80` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x446b80` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x446b80` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x446b80` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x446b80` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x446b80` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x446b80` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x446b80` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1474 | `0x446b87` | **CALL** | `` | `(ram, 0x445f50, 8), (const, 0xa, 4)` | Direct function call |
| 1475 | `0x446b87` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x446b87` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x446b87` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x446b87` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x446b87` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x446b87` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x446b87` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x446b87` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x446b87` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x446b87` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x446b87` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x446b87` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x446b87` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x446b87` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x446b87` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x446b87` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x446b87` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x446b87` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x446b87` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x446b87` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x446b87` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1496 | `0x446b8d` | **CALL** | `` | `(ram, 0x572440, 8), (const, 0x0, 4)` | Direct function call |
| 1497 | `0x446b8d` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x446b8d` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x446b8d` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x446b8d` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x446b8d` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x446b8d` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x446b8d` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x446b8d` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x446b8d` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x446b8d` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x446b8d` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x446b8d` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x446b8d` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x446b8d` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x446b8d` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x446b8d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x446b8d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x446b8d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x446b8d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x446b8d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x446b8d` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1518 | `0x446b95` | **CALL** | `` | `(ram, 0x445c30, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| 1519 | `0x446b95` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x446b95` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x446b95` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x446b95` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x446b95` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x446b95` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x446b95` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x446b95` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x446b95` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x446b95` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x446b95` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x446b95` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x446b95` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x446b95` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x446b95` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x446b95` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x446b95` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x446b95` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x446b95` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x446b95` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x446b95` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1540 | `0x446b9d` | **BRANCH** | `` | `(ram, 0x446e4b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1541 | `0x446bb4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1542 | `0x446bb4` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x446bb4` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x446bb4` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x446bb4` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x446bb4` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x446bb4` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x446bb4` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x446bb4` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x446bb4` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x446bb4` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x446bb4` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x446bb4` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x446bb4` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x446bb4` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x446bb4` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x446bb4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x446bb4` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x446bb4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x446bb4` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x446bb4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x446bb4` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1563 | `0x446bb9` | **INT_ADD** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (register, 0x0, 4)` | Integer addition |
| 1564 | `0x446bb9` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0x96ab44, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1565 | `0x446bbf` | **CBRANCH** | `` | `(ram, 0x446e4b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1566 | `0x446bc5` | **COPY** | `(ram, 0x96ab4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1567 | `0x446bcb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x443db0, 8)` | Direct function call |
| 1568 | `0x446bcb` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x446bcb` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x446bcb` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x446bcb` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x446bcb` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x446bcb` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x446bcb` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x446bcb` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x446bcb` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x446bcb` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x446bcb` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x446bcb` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x446bcb` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x446bcb` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x446bcb` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x446bcb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x446bcb` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x446bcb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x446bcb` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x446bcb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x446bcb` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1589 | `0x446bd0` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1590 | `0x446bd6` | **INT2FLOAT** | `(unique, 0x100004cd, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1591 | `0x446bda` | **CBRANCH** | `` | `(ram, 0x446be2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1592 | `0x446bdc` | **FLOAT_ADD** | `(unique, 0x100004c5, 4)` | `(unique, 0x100004cd, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 1593 | `0x446be2` | **MULTIEQUAL** | `(unique, 0x100004c9, 4)` | `(unique, 0x100004cd, 4), (unique, 0x100004c5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1594 | `0x446bfb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000073e, 4), (const, 0x11...` | Direct function call |
| 1595 | `0x446bfb` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x446bfb` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(unique, 0x100004c9, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x446bfb` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x446bfb` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x446bfb` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x446bfb` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x446bfb` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x446bfb` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x446bfb` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x446bfb` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x446bfb` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x446bfb` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x446bfb` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x446bfb` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x446bfb` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x446bfb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x446bfb` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x446bfb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x446bfb` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x446bfb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x446bfb` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x446bfb` | **COPY** | `(unique, 0x1000073e, 4)` | `(const, 0x859940, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1617 | `0x446c01` | **CALL** | `` | `(ram, 0x69f0b0, 8), (register, 0x0, 4)` | Direct function call |
| 1618 | `0x446c01` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x446c01` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x446c01` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x446c01` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x446c01` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x446c01` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x446c01` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x446c01` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x446c01` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x446c01` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x446c01` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x446c01` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x446c01` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x446c01` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x446c01` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x446c01` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x446c01` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x446c01` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x446c01` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x446c01` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x446c01` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1639 | `0x446c20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000742, 4), (const, 0xff...` | Direct function call |
| 1640 | `0x446c20` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x446c20` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x446c20` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x446c20` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x446c20` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x446c20` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x446c20` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x446c20` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x446c20` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x446c20` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x446c20` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x446c20` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x446c20` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x446c20` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x446c20` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x446c20` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x446c20` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x446c20` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x446c20` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x446c20` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x446c20` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x446c20` | **COPY** | `(unique, 0x10000742, 4)` | `(const, 0x859940, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1662 | `0x446c26` | **CALL** | `` | `(ram, 0x69dd50, 8), (register, 0x0, 4)` | Direct function call |
| 1663 | `0x446c26` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x446c26` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x446c26` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x446c26` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x446c26` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x446c26` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x446c26` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x446c26` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x446c26` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x446c26` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x446c26` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x446c26` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x446c26` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x446c26` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x446c26` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x446c26` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x446c26` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x446c26` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x446c26` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x446c26` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x446c26` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1684 | `0x446c2e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x445c30, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| 1685 | `0x446c2e` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x446c2e` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x446c2e` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x446c2e` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x446c2e` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x446c2e` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x446c2e` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x446c2e` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x446c2e` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x446c2e` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x446c2e` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x446c2e` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x446c2e` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x446c2e` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x446c2e` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x446c2e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x446c2e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x446c2e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x446c2e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x446c2e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x446c2e` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1706 | `0x446c33` | **INT_MULT** | `(unique, 0x10000525, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 1707 | `0x446c3d` | **CALL** | `` | `(ram, 0x445fd0, 8), (ram, 0x96ab84, 4), (unique, 0x100005...` | Direct function call |
| 1708 | `0x446c3d` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x446c3d` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x446c3d` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x446c3d` | **INDIRECT** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x446c3d` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x446c3d` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x446c3d` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x446c3d` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x446c3d` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x446c3d` | **INDIRECT** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x446c3d` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x446c3d` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x446c3d` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x446c3d` | **INDIRECT** | `(ram, 0x96aba0, 1)` | `(ram, 0x96aba0, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x446c3d` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x446c3d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x446c3d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x446c3d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)