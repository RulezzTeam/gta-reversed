_Part 2 of 5_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 840 | `0x738d9e` | **FLOAT_MULT** | `(unique, 0x100001e5, 4)` | `(unique, 0x10000a9a, 4), (unique, 0x100001d1, 4)` | Floating-point multiplication |
| | | | | | |
| 841 | `0x738da7` | **FLOAT_MULT** | `(unique, 0x100001ed, 4)` | `(unique, 0x100001d1, 4), (unique, 0x10000aa6, 4)` | Floating-point multiplication |
| | | | | | |
| 842 | `0x738dab` | **CBRANCH** | `` | `(ram, 0x738db2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 843 | `0x738dad` | **INT_ADD** | `(unique, 0x10000e62, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 844 | `0x738dad` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e62, 4)` | Type cast without changing bit representation |
| | | | | | |
| 845 | `0x738db0` | **BRANCH** | `` | `(ram, 0x738db5, 1)` | Unconditional jump to target address |
| | | | | | |
| 846 | `0x738db2` | **INT_ADD** | `(unique, 0x10000e5e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 847 | `0x738db2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e5e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 848 | `0x738db5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 849 | `0x738db5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x738db5` | **FLOAT_SUB** | `(unique, 0x100001f1, 4)` | `(unique, 0xa900, 4), (unique, 0x100001ed, 4)` | Floating-point subtraction |
| 851 | `0x738db5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 852 | `0x738db8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 853 | `0x738db8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 854 | `0x738dbb` | **FLOAT_SUB** | `(unique, 0x10000221, 4)` | `(unique, 0xa900, 4), (unique, 0x100001e5, 4)` | Floating-point subtraction |
| | | | | | |
| 855 | `0x738dc2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 856 | `0x738dc4` | **FLOAT_SUB** | `(unique, 0x10000235, 4)` | `(unique, 0xa900, 4), (unique, 0x100001d9, 4)` | Floating-point subtraction |
| | | | | | |
| 857 | `0x738de0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 858 | `0x738de0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x738de0` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x738de0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x738de0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x738de0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x738de0` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100001d9, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100001e5, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000235, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000221, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100001f1, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001b9, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x738de0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x738de0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 907 | `0x738de9` | **INT2FLOAT** | `(unique, 0x10000255, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 908 | `0x738ded` | **FLOAT_MULT** | `(unique, 0x10000245, 4)` | `(unique, 0x10000255, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 909 | `0x738df3` | **FLOAT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x10000245, 4), (unique, 0x10000245, 4)` | Floating-point addition |
| | | | | | |
| 910 | `0x738df5` | **FLOAT_SUB** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000249, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 911 | `0x738e02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 912 | `0x738e02` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x738e02` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x738e02` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x738e02` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x738e02` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x738e02` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000024d, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x738e02` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x738e02` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 961 | `0x738e0b` | **INT2FLOAT** | `(unique, 0x10000271, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 962 | `0x738e0f` | **FLOAT_MULT** | `(unique, 0x10000261, 4)` | `(unique, 0x10000271, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 963 | `0x738e15` | **FLOAT_ADD** | `(unique, 0x10000265, 4)` | `(unique, 0x10000261, 4), (unique, 0x10000261, 4)` | Floating-point addition |
| | | | | | |
| 964 | `0x738e17` | **FLOAT_SUB** | `(unique, 0x10000269, 4)` | `(unique, 0x10000265, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 965 | `0x738e24` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 966 | `0x738e24` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x738e24` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x738e24` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x738e24` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x738e24` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x738e24` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000269, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x738e24` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x738e24` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1015 | `0x738e2d` | **INT2FLOAT** | `(unique, 0x1000028d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1016 | `0x738e38` | **FLOAT_MULT** | `(unique, 0x1000027d, 4)` | `(unique, 0x1000028d, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 1017 | `0x738e3e` | **FLOAT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0x1000027d, 4), (unique, 0x1000027d, 4)` | Floating-point addition |
| | | | | | |
| 1018 | `0x738e40` | **FLOAT_SUB** | `(unique, 0x10000285, 4)` | `(unique, 0x10000281, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 1019 | `0x738e4d` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 1020 | `0x738e4d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x738e4d` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x738e4d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x738e4d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x738e4d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x738e4d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000285, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x738e4d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x738e4d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1069 | `0x738e54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1070 | `0x738e56` | **INT_ADD** | `(unique, 0x10000e66, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 1071 | `0x738e56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1072 | `0x738e56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e66, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1073 | `0x738e59` | **INT_ADD** | `(unique, 0x10000e6a, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 1074 | `0x738e59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1075 | `0x738e59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e6a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1076 | `0x738e78` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 1077 | `0x738e78` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x738e78` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x738e78` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x738e78` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x738e78` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x738e78` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x17200, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x17200, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x17200, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x738e78` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x738e78` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1126 | `0x738e7d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1127 | `0x738e85` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1128 | `0x738e8d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1129 | `0x738e95` | **CALL** | `(unique, 0x10000e6e, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 1130 | `0x738e95` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x738e95` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x738e95` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x738e95` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x738e95` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x738e95` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x738e95` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x738e95` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x738e95` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1180 | `0x738e9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1181 | `0x738ea4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1182 | `0x738ea4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1183 | `0x738ea7` | **FLOAT_MULT** | `(unique, 0x100002ad, 4)` | `(unique, 0x17200, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 1184 | `0x738eb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1185 | `0x738eb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1186 | `0x738ec6` | **FLOAT_MULT** | `(unique, 0x100002bd, 4)` | `(unique, 0x17200, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 1187 | `0x738ede` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1188 | `0x738eea` | **FLOAT_MULT** | `(unique, 0x100002d5, 4)` | `(unique, 0x17200, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 1189 | `0x738ef8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1190 | `0x738f04` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1191 | `0x738f0c` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 1192 | `0x738f0c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x738f0c` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x738f0c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x738f0c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x738f0c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x738f0c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100002ad, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x100002bd, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100002d5, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x738f0c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x738f0c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1241 | `0x738f15` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1242 | `0x738f1c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (stack, 0xfffffffffffffed0, 4)` | Signed integer less-than (<) |
| 1243 | `0x738f1c` | **CBRANCH** | `` | `(ram, 0x738d20, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1244 | `0x738f22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1245 | `0x738f22` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x738f22` | **MULTIEQUAL** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (ram, 0x8d6108, 4), (ram, 0x8d6108, 4)` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x738f22` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x738f22` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x738f22` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x738f22` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1273 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1274 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1275 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1276 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1277 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1278 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1279 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1280 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1281 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1283 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1284 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1285 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1286 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1287 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1288 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1289 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1290 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1291 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1292 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1293 | `0x738f22` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1294 | `0x738f22` | **PTRSUB** | `(unique, 0x10000bdb, 4)` | `(const, 0x0, 4), (const, 0xc891b4, 4)` | Pointer subtraction or struct field offset access |
| 1295 | `0x738f22` | **INT_MULT** | `(unique, 0x10000c7b, 4)` | `(unique, 0x10000dde, 4), (const, 0x9, 4)` | Integer multiplication |
| 1296 | `0x738f22` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000bdb, 4), (unique, 0x10000c7b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1297 | `0x738f2b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x10000e72, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 1298 | `0x738f2b` | **CBRANCH** | `` | `(ram, 0x738f99, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 1299 | `0x738f2b` | **CAST** | `(unique, 0x10000e72, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1300 | `0x738f2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1301 | `0x738f2f` | **CBRANCH** | `` | `(ram, 0x738f99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1302 | `0x738f31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1303 | `0x738f31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x27, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1304 | `0x738f34` | **CBRANCH** | `` | `(ram, 0x7390b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1305 | `0x738f3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1306 | `0x738f3a` | **PTRSUB** | `(unique, 0x10000b93, 4)` | `(const, 0x0, 4), (const, 0xc891ac, 4)` | Pointer subtraction or struct field offset access |
| 1307 | `0x738f3a` | **INT_MULT** | `(unique, 0x10000c83, 4)` | `(unique, 0x10000dde, 4), (const, 0x9, 4)` | Integer multiplication |
| 1308 | `0x738f3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000b93, 4), (unique, 0x10000c83, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1309 | `0x738f3d` | **INT_ADD** | `(unique, 0x10001060, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 1310 | `0x738f3d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1311 | `0x738f3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1312 | `0x738f40` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1313 | `0x738f43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1314 | `0x738f46` | **CBRANCH** | `` | `(ram, 0x739812, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1315 | `0x738f4c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 1316 | `0x738f4c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x738f4c` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x738f4c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x738f4c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x738f4c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x738f4c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x738f4c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x738f4c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1365 | `0x738f51` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1366 | `0x738f53` | **CBRANCH** | `` | `(ram, 0x739812, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1367 | `0x738f59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1368 | `0x738f59` | **PTRSUB** | `(unique, 0x10000b97, 4)` | `(const, 0x0, 4), (const, 0xc891ac, 4)` | Pointer subtraction or struct field offset access |
| 1369 | `0x738f59` | **INT_MULT** | `(unique, 0x10000c8b, 4)` | `(unique, 0x10000dde, 4), (const, 0x9, 4)` | Integer multiplication |
| 1370 | `0x738f59` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000b97, 4), (unique, 0x10000c8b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1371 | `0x738f60` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5df200, 8), (const, 0x28, 4)` | Direct function call |
| 1372 | `0x738f60` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x738f60` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x738f60` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x738f60` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x738f60` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x738f60` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x738f60` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x738f60` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1421 | `0x738f65` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1422 | `0x738f68` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 1423 | `0x738f68` | **INT_ADD** | `(unique, 0x10001064, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 1424 | `0x738f68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1425 | `0x738f68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer inequality comparison (!=) |
| 1426 | `0x738f68` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1427 | `0x738f70` | **CBRANCH** | `` | `(ram, 0x738f8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1428 | `0x738f76` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5df200, 8), (const, 0x28, 4)` | Direct function call |
| 1429 | `0x738f76` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x738f76` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x738f76` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x738f76` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x738f76` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x738f76` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x738f76` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x738f76` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1478 | `0x738f7b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1479 | `0x738f7e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5ac, 4)` | Integer addition |
| 1480 | `0x738f7e` | **INT_ADD** | `(unique, 0x10001068, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 1481 | `0x738f7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1482 | `0x738f7e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1483 | `0x738f85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1484 | `0x738f87` | **CBRANCH** | `` | `(ram, 0x739812, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1485 | `0x738f8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1486 | `0x738f8d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x738f8d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1488 | `0x738f8d` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x738f8d` | **MULTIEQUAL** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (ram, 0x8d6108, 4)` | SSA phi-node: merge values from multiple contro... |
| 1490 | `0x738f8d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x738f8d` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 1492 | `0x738f8d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x738f8d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1494 | `0x738f8d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x738f8d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1496 | `0x738f8d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x738f8d` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1498 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1499 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1500 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1501 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1502 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1503 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1504 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1505 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1506 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1507 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1508 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1509 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1510 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1511 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1512 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1513 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1514 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1515 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1516 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1517 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1518 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1519 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1520 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1521 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1522 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1523 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1524 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1525 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1526 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1527 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1528 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1529 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1530 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1531 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1532 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1533 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1534 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1535 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1536 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1537 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1538 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1539 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1540 | `0x738f8d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1541 | `0x738f8d` | **PTRSUB** | `(unique, 0x10000bd7, 4)` | `(const, 0x0, 4), (const, 0xc891b4, 4)` | Pointer subtraction or struct field offset access |
| 1542 | `0x738f8d` | **INT_MULT** | `(unique, 0x10000c93, 4)` | `(unique, 0x10000dde, 4), (const, 0x9, 4)` | Integer multiplication |
| 1543 | `0x738f8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000bd7, 4), (unique, 0x10000c93, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1544 | `0x738f94` | **BRANCH** | `` | `(ram, 0x739812, 1)` | Unconditional jump to target address |
| | | | | | |
| 1545 | `0x738f99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 1546 | `0x738f9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1547 | `0x738f9e` | **CBRANCH** | `` | `(ram, 0x7390c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1548 | `0x738faa` | **INT_ADD** | `(unique, 0x10000fec, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1549 | `0x738faa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1550 | `0x738faa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1551 | `0x738fad` | **FLOAT_MULT** | `(unique, 0x10000ab7, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 1552 | `0x738fb3` | **INT_ADD** | `(unique, 0x10000ff0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1553 | `0x738fb3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1554 | `0x738fb8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1555 | `0x738fb8` | **FLOAT_MULT** | `(unique, 0x10000abb, 4)` | `(unique, 0x10000ab7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1556 | `0x738fbc` | **INT_ADD** | `(unique, 0x10000ff4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1557 | `0x738fbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1558 | `0x738fbc` | **FLOAT_MULT** | `(unique, 0x10000abf, 4)` | `(unique, 0x10000ab7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1559 | `0x738fbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1560 | `0x738fc8` | **INT_ADD** | `(unique, 0x10000ff8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1561 | `0x738fc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1562 | `0x738fc8` | **FLOAT_MULT** | `(unique, 0x10000ac3, 4)` | `(unique, 0x10000ab7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1563 | `0x738fc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1564 | `0x738fd2` | **INT_ADD** | `(unique, 0x10000ffc, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 1565 | `0x738fd2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1566 | `0x738fd2` | **FLOAT_ADD** | `(unique, 0x10000acf, 4)` | `(unique, 0x10000abb, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1567 | `0x738fd2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ffc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1568 | `0x738fd5` | **INT_ADD** | `(unique, 0x10001000, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 1569 | `0x738fd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 1570 | `0x738fd5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x738fd5` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x738fd5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x738fd5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x738fd5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x738fd5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x738fd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1577 | `0x738fdf` | **INT_ADD** | `(unique, 0x10001004, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 1578 | `0x738fdf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1579 | `0x738fdf` | **FLOAT_ADD** | `(unique, 0x1000032e, 4)` | `(unique, 0x10000abf, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1580 | `0x738fdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1581 | `0x738fe2` | **INT_ADD** | `(unique, 0x10001008, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 1582 | `0x738fe2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1583 | `0x738fe2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x738fe2` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x738fe2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x738fe2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x738fe2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x738fe2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x738fe2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1590 | `0x738fec` | **INT_ADD** | `(unique, 0x1000100c, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 1591 | `0x738fec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1592 | `0x738fec` | **FLOAT_ADD** | `(unique, 0x1000033a, 4)` | `(unique, 0x10000ac3, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1593 | `0x738fec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000100c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1594 | `0x738fef` | **INT_ADD** | `(unique, 0x10001010, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 1595 | `0x738fef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1596 | `0x738fef` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x738fef` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x738fef` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x738fef` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x738fef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x738fef` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x738fef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1603 | `0x738ff2` | **INT_ADD** | `(unique, 0x10001014, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 1604 | `0x738ff2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1605 | `0x738ff2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1606 | `0x738ff5` | **INT_ADD** | `(unique, 0x10001018, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 1607 | `0x738ff5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1608 | `0x738ff5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1609 | `0x738ff8` | **INT_ADD** | `(unique, 0x1000101c, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 1610 | `0x738ff8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1611 | `0x738ff8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000101c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1612 | `0x738ffd` | **FLOAT_MULT** | `(unique, 0x100003d6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1613 | `0x739001` | **FLOAT_MULT** | `(unique, 0x100003ea, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1614 | `0x739003` | **FLOAT_ADD** | `(unique, 0x100003ce, 4)` | `(unique, 0x100003ea, 4), (unique, 0x100003d6, 4)` | Floating-point addition |
| | | | | | |
| 1615 | `0x739007` | **FLOAT_MULT** | `(unique, 0x10000362, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1616 | `0x739009` | **FLOAT_ADD** | `(unique, 0x10000366, 4)` | `(unique, 0x10000362, 4), (unique, 0x100003ce, 4)` | Floating-point addition |
| | | | | | |
| 1617 | `0x73900b` | **FLOAT_SQRT** | `(unique, 0x1000036e, 4)` | `(unique, 0x10000366, 4)` | Floating-point square root |
| | | | | | |
| 1618 | `0x73901b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x411e6666, 4), (unique, 0x1000036e, 4)` | Floating-point less-than |
| | | | | | |
| 1619 | `0x73901e` | **CBRANCH** | `` | `(ram, 0x739041, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1620 | `0x739020` | **FLOAT_DIV** | `(unique, 0x10000382, 4)` | `(const, 0x411e6666, 4), (unique, 0x1000036e, 4)` | Floating-point division |
| | | | | | |
| 1621 | `0x739028` | **INT_ADD** | `(unique, 0x10001020, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 1622 | `0x739028` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1623 | `0x739028` | **FLOAT_MULT** | `(unique, 0x100003b6, 4)` | `(unique, 0x10000382, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1624 | `0x739028` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1625 | `0x73902b` | **INT_ADD** | `(unique, 0x10001024, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 1626 | `0x73902b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1627 | `0x73902b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x73902b` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x73902b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x73902b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x73902b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x73902b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x73902b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1634 | `0x739030` | **INT_ADD** | `(unique, 0x10001028, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 1635 | `0x739030` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1636 | `0x739030` | **FLOAT_MULT** | `(unique, 0x100003aa, 4)` | `(unique, 0x10000382, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1637 | `0x739030` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1638 | `0x739033` | **INT_ADD** | `(unique, 0x1000102c, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 1639 | `0x739033` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1640 | `0x739033` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x739033` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x739033` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x739033` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x739033` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x739033` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x739033` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000102c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1647 | `0x739036` | **INT_ADD** | `(unique, 0x10001030, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 1648 | `0x739036` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1649 | `0x739036` | **FLOAT_MULT** | `(unique, 0x1000039e, 4)` | `(unique, 0x10000382, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1650 | `0x739036` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1651 | `0x739039` | **INT_ADD** | `(unique, 0x10001034, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 1652 | `0x739039` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1653 | `0x739039` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x739039` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x739039` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x739039` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x739039` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x739039` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x739039` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1660 | `0x73903c` | **BRANCH** | `` | `(ram, 0x7396bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 1661 | `0x739048` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1662 | `0x73904b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1663 | `0x739059` | **PTRSUB** | `(unique, 0x10000bf3, 4)` | `(const, 0x0, 4), (const, 0xc891bc, 4)` | Pointer subtraction or struct field offset access |
| 1664 | `0x739059` | **INT_MULT** | `(unique, 0x10000c9b, 4)` | `(unique, 0x10000dde, 4), (const, 0x9, 4)` | Integer multiplication |
| 1665 | `0x739059` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf3, 4), (unique, 0x10000c9b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1666 | `0x73905e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x6600, 4), (register, 0x0, ...` | Direct function call |
| 1667 | `0x73905e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x73905e` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x73905e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x73905e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x73905e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x73905e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x73905e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x73905e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1716 | `0x739066` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1717 | `0x739070` | **INT_ADD** | `(unique, 0x10001048, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1718 | `0x739070` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1719 | `0x739070` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1720 | `0x739073` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1721 | `0x739077` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 1722 | `0x73907a` | **INT_ADD** | `(unique, 0x1000104c, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1723 | `0x73907a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 1724 | `0x73907a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)