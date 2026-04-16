_Part 2 of 14_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 823 | `0x497081` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x497081` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x497081` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x497081` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x497081` | **COPY** | `(unique, 0x1000195c, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 828 | `0x497081` | **COPY** | `(unique, 0x10001978, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 829 | `0x497081` | **COPY** | `(unique, 0x10001998, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| 830 | `0x497081` | **COPY** | `(unique, 0x10001b23, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 831 | `0x497092` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43c88, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 832 | `0x4970b2` | **CBRANCH** | `` | `(ram, 0x4970bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 833 | `0x4970b4` | **COPY** | `(register, 0x18, 4)` | `(const, 0x4e20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 834 | `0x4970b9` | **BRANCH** | `` | `(ram, 0x4970c5, 1)` | Unconditional jump to target address |
| 835 | `0x4970b9` | **COPY** | `(unique, 0x100019df, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 836 | `0x4970bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43c88, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 837 | `0x4970be` | **CBRANCH** | `` | `(ram, 0x4970c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 838 | `0x4970be` | **COPY** | `(unique, 0x100019e3, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 839 | `0x4970c0` | **COPY** | `(register, 0x18, 4)` | `(const, 0xf423f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 840 | `0x4970c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43c78, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 841 | `0x4970c5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100019df, 4), (unique, 0x100019e3, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 842 | `0x4970c8` | **CBRANCH** | `` | `(ram, 0x497125, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 843 | `0x4970d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x404910, 8), (ram, 0xa43c78, 4)` | Direct function call |
| 844 | `0x4970d1` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x4970d1` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x4970d1` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x4970d1` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x4970d1` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x4970d1` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x4970d1` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x4970d1` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x4970d1` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x4970d1` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x4970d1` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x4970d1` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x4970d1` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x4970d1` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x4970d1` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x4970d1` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x4970d1` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x4970d1` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x4970d1` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x4970d1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x4970d1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x4970d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x4970d1` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x4970d1` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x4970d1` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x4970d1` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x4970d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x4970d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x4970d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 873 | `0x4970ee` | **COPY** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x10001978, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 874 | `0x4970f2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 875 | `0x4970fa` | **COPY** | `(stack, 0xfffffffffffffe8c, 4)` | `(unique, 0x1000195c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 876 | `0x497108` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x10001998, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 877 | `0x497119` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x618970, 8), (unique, 0x100016f9, 4), (register, 0...` | Direct function call |
| 878 | `0x497119` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x497119` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x497119` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x497119` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x497119` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x497119` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x497119` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x497119` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x497119` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x497119` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x497119` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x497119` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x497119` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x497119` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x497119` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x497119` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x497119` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x497119` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x497119` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x497119` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x497119` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x497119` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x497119` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x497119` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x497119` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x497119` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x497119` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x497119` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x497119` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x497119` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x497119` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x497119` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b5b, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x497119` | **COPY** | `(unique, 0x100016f9, 4)` | `(const, 0x85a3f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 911 | `0x49711e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 912 | `0x497120` | **BRANCH** | `` | `(ram, 0x498ef3, 1)` | Unconditional jump to target address |
| | | | | | |
| 913 | `0x49713f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x30, 4)` | Direct function call |
| 914 | `0x49713f` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x49713f` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x49713f` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x49713f` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x49713f` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x49713f` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x49713f` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x49713f` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x49713f` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x49713f` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x49713f` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x49713f` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x49713f` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x49713f` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x49713f` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x49713f` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x49713f` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x49713f` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x49713f` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x49713f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x49713f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x49713f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x49713f` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x49713f` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x49713f` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x49713f` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x49713f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x49713f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x49713f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 943 | `0x49714b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 944 | `0x49714d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 945 | `0x497158` | **CBRANCH** | `` | `(ram, 0x49718f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 946 | `0x497188` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x634440, 8), (const, 0x0, 4), (register, 0x18, 4),...` | Direct function call |
| 947 | `0x497188` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x497188` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x497188` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x497188` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x497188` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x497188` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x497188` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x497188` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x497188` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x497188` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x497188` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x497188` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x497188` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x497188` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x497188` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x497188` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x497188` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x497188` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x497188` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x497188` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x497188` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x497188` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x497188` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x497188` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x497188` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x497188` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x497188` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x497188` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x497188` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 976 | `0x49718d` | **BRANCH** | `` | `(ram, 0x497191, 1)` | Unconditional jump to target address |
| | | | | | |
| 977 | `0x49718f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 978 | `0x497191` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x497191` | **MULTIEQUAL** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (ram, 0x8a5b28, 1)` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x497191` | **MULTIEQUAL** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1)` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x497191` | **MULTIEQUAL** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x497191` | **MULTIEQUAL** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (ram, 0x8d237c, 4)` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x497191` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1)` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x497191` | **MULTIEQUAL** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (ram, 0x96a8b3, 1)` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x497191` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x497191` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x497191` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x497191` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x497191` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x497191` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x497191` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x497191` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4)` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x497191` | **MULTIEQUAL** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (ram, 0xa43c98, 4)` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x497191` | **MULTIEQUAL** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (ram, 0xa43c9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x497191` | **MULTIEQUAL** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (ram, 0xa43ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x497191` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x497191` | **MULTIEQUAL** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (ram, 0xb72958, 1)` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x497191` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x497191` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x497191` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x497191` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x497191` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x497191` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x497191` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x497191` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x497191` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1007 | `0x4971a1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1008 | `0x4971ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 1009 | `0x4971ac` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x4971ac` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x4971ac` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x4971ac` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x4971ac` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x4971ac` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x4971ac` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x4971ac` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x4971ac` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x4971ac` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x4971ac` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x4971ac` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x4971ac` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x4971ac` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x4971ac` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x4971ac` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x4971ac` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x4971ac` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x4971ac` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x4971ac` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x4971ac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x4971ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x4971ac` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x4971ac` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x4971ac` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x4971ac` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x4971ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x4971ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x4971ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c03, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1038 | `0x4971b1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 1039 | `0x4971b3` | **BRANCH** | `` | `(ram, 0x498ef3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1040 | `0x4971bc` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x1, 4)` | Direct function call |
| 1041 | `0x4971bc` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x4971bc` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x4971bc` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x4971bc` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x4971bc` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x4971bc` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x4971bc` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x4971bc` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x4971bc` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x4971bc` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x4971bc` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x4971bc` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x4971bc` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x4971bc` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x4971bc` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x4971bc` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x4971bc` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x4971bc` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x4971bc` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x4971bc` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x4971bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x4971bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10001b1f, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x4971bc` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x4971bc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x4971bc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x4971bc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x4971bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x4971bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x4971bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x4971bc` | **COPY** | `(unique, 0x10001b1f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1071 | `0x4971c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4859d0, 8), (const, 0x0, 4)` | Direct function call |
| 1072 | `0x4971c5` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x4971c5` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x4971c5` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x4971c5` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x4971c5` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x4971c5` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x4971c5` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x4971c5` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x4971c5` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x4971c5` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x4971c5` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x4971c5` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x4971c5` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x4971c5` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x4971c5` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x4971c5` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x4971c5` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x4971c5` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x4971c5` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x4971c5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x4971c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x4971c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x4971c5` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x4971c5` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x4971c5` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x4971c5` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x4971c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x4971c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x4971c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ae3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1101 | `0x4971ca` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 1102 | `0x4971cc` | **BRANCH** | `` | `(ram, 0x498ef3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1103 | `0x4971d5` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x2, 4)` | Direct function call |
| 1104 | `0x4971d5` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x4971d5` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x4971d5` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x4971d5` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x4971d5` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x4971d5` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x4971d5` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x4971d5` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x4971d5` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x4971d5` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x4971d5` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x4971d5` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x4971d5` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x4971d5` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x4971d5` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x4971d5` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x4971d5` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x4971d5` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x4971d5` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x4971d5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x4971d5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x4971d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10001b1b, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x4971d5` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x4971d5` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x4971d5` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x4971d5` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x4971d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x4971d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x4971d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a92, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x4971d5` | **COPY** | `(unique, 0x10001b1b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1134 | `0x4971e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x404910, 8), (ram, 0xa43c78, 4)` | Direct function call |
| 1135 | `0x4971e6` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x4971e6` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x4971e6` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x4971e6` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x4971e6` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x4971e6` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x4971e6` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x4971e6` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x4971e6` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x4971e6` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x4971e6` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x4971e6` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x4971e6` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x4971e6` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x4971e6` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x4971e6` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x4971e6` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x4971e6` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x4971e6` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x4971e6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x4971e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x4971e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x4971e6` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x4971e6` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x4971e6` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x4971e6` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x4971e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x4971e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x4971e6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1164 | `0x4971f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43c7c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1165 | `0x4971f6` | **CBRANCH** | `` | `(ram, 0x497204, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1166 | `0x4971f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6530, 8)` | Direct function call |
| 1167 | `0x4971f8` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x4971f8` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x4971f8` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x4971f8` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x4971f8` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x4971f8` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x4971f8` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x4971f8` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x4971f8` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x4971f8` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x4971f8` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x4971f8` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x4971f8` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x4971f8` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x4971f8` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x4971f8` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x4971f8` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x4971f8` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x4971f8` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x4971f8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x4971f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x4971f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x4971f8` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x4971f8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x4971f8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x4971f8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x4971f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x4971f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x4971f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1aaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1196 | `0x4971fd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 1197 | `0x497204` | **CALL** | `` | `(ram, 0x5e6550, 8)` | Direct function call |
| 1198 | `0x497204` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x497204` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x497204` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x497204` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x497204` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x497204` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x497204` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x497204` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x497204` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x497204` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x497204` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x497204` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x497204` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x497204` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x497204` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x497204` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x497204` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x497204` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x497204` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x497204` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x497204` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x497204` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x497204` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x497204` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x497204` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x497204` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x497204` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x497204` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x497204` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1227 | `0x497209` | **INT_ADD** | `(unique, 0x10001e1d, 4)` | `(register, 0x0, 4), (const, 0x46c, 4)` | Integer addition |
| 1228 | `0x497209` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1229 | `0x497209` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001e1d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1230 | `0x49720f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100007ae, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1231 | `0x49720f` | **INT_AND** | `(unique, 0x100007ae, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 1232 | `0x497212` | **CBRANCH** | `` | `(ram, 0x498c9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1233 | `0x49721c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6370, 8), (const, 0x0, 4)` | Direct function call |
| 1234 | `0x49721c` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x49721c` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x49721c` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x49721c` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x49721c` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x49721c` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x49721c` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x49721c` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x49721c` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x49721c` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x49721c` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x49721c` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x49721c` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x49721c` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x49721c` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x49721c` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x49721c` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x49721c` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x49721c` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x49721c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x49721c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x49721c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x49721c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x49721c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x49721c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x49721c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x49721c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x49721c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x49721c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1acb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1263 | `0x497221` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 1264 | `0x49722c` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x1, 4)` | Direct function call |
| 1265 | `0x49722c` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x49722c` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x49722c` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x49722c` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x49722c` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x49722c` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x49722c` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x49722c` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x49722c` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x49722c` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x49722c` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x49722c` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x49722c` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x49722c` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x49722c` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x49722c` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x49722c` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x49722c` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x49722c` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x49722c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x49722c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x49722c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10001b17, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x49722c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x49722c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x49722c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x49722c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x49722c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x49722c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x49722c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x49722c` | **COPY** | `(unique, 0x10001b17, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1295 | `0x49723e` | **CALL** | `` | `(ram, 0x404910, 8), (ram, 0xa43c78, 4)` | Direct function call |
| 1296 | `0x49723e` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x49723e` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x49723e` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x49723e` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x49723e` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x49723e` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x49723e` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x49723e` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x49723e` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x49723e` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x49723e` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x49723e` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x49723e` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x49723e` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x49723e` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x49723e` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x49723e` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x49723e` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x49723e` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x49723e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x49723e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x49723e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x49723e` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x49723e` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x49723e` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x49723e` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x49723e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x49723e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x49723e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1325 | `0x497260` | **CALL** | `(unique, 0x10001e0f, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1326 | `0x497260` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x497260` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x497260` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x497260` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x497260` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x497260` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x497260` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x497260` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x497260` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x497260` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x497260` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x497260` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x497260` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x497260` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x497260` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x497260` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x497260` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x497260` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x497260` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x497260` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x497260` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x497260` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x497260` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x497260` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x497260` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x497260` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x497260` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x497260` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x497260` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x497260` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001e0f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1356 | `0x497265` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42480000, 4)` | P-code operation |
| 1357 | `0x497265` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1358 | `0x49726f` | **FLOAT2FLOAT** | `(unique, 0x10001e19, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1359 | `0x49726f` | **CAST** | `(ram, 0xa43c78, 4)` | `(unique, 0x10001e19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1360 | `0x497275` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x464370, 8), (const, 0x1, 4)` | Direct function call |
| 1361 | `0x497275` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x497275` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x497275` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x497275` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x497275` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x497275` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x497275` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x497275` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x497275` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x497275` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x497275` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x497275` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x497275` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x497275` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x497275` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x497275` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x497275` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x497275` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x497275` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x497275` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x497275` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x497275` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x497275` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x497275` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x497275` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x497275` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x497275` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x497275` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x497275` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1390 | `0x49727a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 1391 | `0x49727c` | **BRANCH** | `` | `(ram, 0x498ef3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1392 | `0x497285` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x2, 4)` | Direct function call |
| 1393 | `0x497285` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x497285` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x497285` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x497285` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x497285` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x497285` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x497285` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x497285` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x497285` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x497285` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x497285` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x497285` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x497285` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x497285` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x497285` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x497285` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x497285` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x497285` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x497285` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x497285` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x497285` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x497285` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10001b13, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x497285` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x497285` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x497285` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x497285` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x497285` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x497285` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x497285` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x497285` | **COPY** | `(unique, 0x10001b13, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1423 | `0x497293` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4839a0, 8), (ram, 0xa43c78, 4), (const, 0x8, 4)` | Direct function call |
| 1424 | `0x497293` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x497293` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x497293` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x497293` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x497293` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x497293` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x497293` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x497293` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x497293` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x497293` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x497293` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x497293` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x497293` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x497293` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x497293` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x497293` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x497293` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x497293` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x497293` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x497293` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x497293` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x497293` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x497293` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x497293` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x497293` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x497293` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x497293` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x497293` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x497293` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1453 | `0x49729d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10001e07, 4)` | Signed integer less-than (<) |
| 1454 | `0x49729d` | **CAST** | `(unique, 0x10001e07, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1455 | `0x49729f` | **CBRANCH** | `` | `(ram, 0x498c9d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1456 | `0x4972a8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10001e0b, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 1457 | `0x4972a8` | **CBRANCH** | `` | `(ram, 0x498c9d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 1458 | `0x4972a8` | **CAST** | `(unique, 0x10001e0b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1459 | `0x4972b4` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1460 | `0x4972b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43c7c, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1461 | `0x4972ba` | **CBRANCH** | `` | `(ram, 0x4972c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1462 | `0x4972bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4839a0, 8), (ram, 0xa43c7c, 4), (const, 0x7, 4)` | Direct function call |
| 1463 | `0x4972bf` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x4972bf` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x4972bf` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x4972bf` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x4972bf` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x4972bf` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x4972bf` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x4972bf` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x4972bf` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x4972bf` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x4972bf` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x4972bf` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x4972bf` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x4972bf` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x4972bf` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x4972bf` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x4972bf` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x4972bf` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x4972bf` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x4972bf` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x4972bf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x4972bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x4972bf` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x4972bf` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x4972bf` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x4972bf` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x4972bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x4972bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x4972bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a0b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1492 | `0x4972c7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1493 | `0x4972c7` | **MULTIEQUAL** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (ram, 0x8a5b28, 1)` | SSA phi-node: merge values from multiple contro... |
| 1494 | `0x4972c7` | **MULTIEQUAL** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1)` | SSA phi-node: merge values from multiple contro... |
| 1495 | `0x4972c7` | **MULTIEQUAL** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1496 | `0x4972c7` | **MULTIEQUAL** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (ram, 0x8d237c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1497 | `0x4972c7` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1)` | SSA phi-node: merge values from multiple contro... |
| 1498 | `0x4972c7` | **MULTIEQUAL** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (ram, 0x96a8b3, 1)` | SSA phi-node: merge values from multiple contro... |
| 1499 | `0x4972c7` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1500 | `0x4972c7` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1501 | `0x4972c7` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 1502 | `0x4972c7` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1503 | `0x4972c7` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 1504 | `0x4972c7` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1505 | `0x4972c7` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1506 | `0x4972c7` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4)` | SSA phi-node: merge values from multiple contro... |
| 1507 | `0x4972c7` | **MULTIEQUAL** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (ram, 0xa43c98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1508 | `0x4972c7` | **MULTIEQUAL** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (ram, 0xa43c9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1509 | `0x4972c7` | **MULTIEQUAL** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (ram, 0xa43ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1510 | `0x4972c7` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1511 | `0x4972c7` | **MULTIEQUAL** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (ram, 0xb72958, 1)` | SSA phi-node: merge values from multiple contro... |
| 1512 | `0x4972c7` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1513 | `0x4972c7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1514 | `0x4972c7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1515 | `0x4972c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1516 | `0x4972c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1517 | `0x4972c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1518 | `0x4972c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1519 | `0x4972c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1520 | `0x4972c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1521 | `0x4972c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1522 | `0x4972d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7340, 8), (register, 0x0, 4)` | Direct function call |
| 1523 | `0x4972d6` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x4972d6` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x4972d6` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x4972d6` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x4972d6` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x4972d6` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x4972d6` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x4972d6` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x4972d6` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x4972d6` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x4972d6` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x4972d6` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x4972d6` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x4972d6` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x4972d6` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x4972d6` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x4972d6` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x4972d6` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x4972d6` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x4972d6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x4972d6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x4972d6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x4972d6` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x4972d6` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x4972d6` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x4972d6` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x4972d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x4972d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x4972d6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1552 | `0x4972db` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 1553 | `0x4972e6` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x1, 4)` | Direct function call |
| 1554 | `0x4972e6` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x4972e6` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x4972e6` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x4972e6` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x4972e6` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x4972e6` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x4972e6` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x4972e6` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x4972e6` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x4972e6` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x4972e6` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x4972e6` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x4972e6` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x4972e6` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x4972e6` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x4972e6` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x4972e6` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x4972e6` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x4972e6` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x4972e6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x4972e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x4972e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10001b0f, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x4972e6` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x4972e6` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x4972e6` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x4972e6` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x4972e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x4972e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x4972e6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1943, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x4972e6` | **COPY** | `(unique, 0x10001b0f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1584 | `0x4972f1` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1585 | `0x4972fa` | **CALL** | `` | `(ram, 0x600880, 8), (ram, 0xa43c78, 4), (unique, 0x7f00, 4)` | Direct function call |
| 1586 | `0x4972fa` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x4972fa` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x4972fa` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x4972fa` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x4972fa` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x4972fa` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x4972fa` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x4972fa` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x4972fa` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x4972fa` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x4972fa` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x4972fa` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x4972fa` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x4972fa` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x4972fa` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x4972fa` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x4972fa` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x4972fa` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x4972fa` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x4972fa` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x4972fa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x4972fa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x4972fa` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x4972fa` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x4972fa` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x4972fa` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x4972fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x4972fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x4972fa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x194f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1615 | `0x497304` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x464250, 8)` | Direct function call |
| 1616 | `0x497304` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x497304` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x497304` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x497304` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x497304` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x497304` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x497304` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x497304` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x497304` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x497304` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x497304` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x497304` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x497304` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x497304` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x497304` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x497304` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x497304` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x497304` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x497304` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x497304` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x497304` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x497304` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x497304` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x497304` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x497304` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x497304` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x497304` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x497304` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x497304` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x195c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1645 | `0x49730c` | **CALL** | `` | `(ram, 0x4839a0, 8), (register, 0x0, 4), (const, 0x7, 4)` | Direct function call |
| 1646 | `0x49730c` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x49730c` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x49730c` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x49730c` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x49730c` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x49730c` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x49730c` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x49730c` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x49730c` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x49730c` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x49730c` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x49730c` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x49730c` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x49730c` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x49730c` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x49730c` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x49730c` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x49730c` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x49730c` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x49730c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x49730c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x49730c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x49730c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x49730c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x49730c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x49730c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x49730c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x49730c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x49730c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1965, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1675 | `0x497313` | **INT_ADD** | `(unique, 0x10001df7, 4)` | `(register, 0x4, 4), (const, 0xc6, 4)` | Integer addition |
| 1676 | `0x497313` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1677 | `0x497313` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001df7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1678 | `0x497319` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1679 | `0x497324` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x607d30, 8), (unique, 0x7f00, 4), (const, 0x1, 4),...` | Direct function call |
| 1680 | `0x497324` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x497324` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x497324` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x497324` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x497324` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x497324` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x497324` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x497324` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x497324` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x497324` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x497324` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x497324` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x497324` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x497324` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x497324` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x497324` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x497324` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x497324` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x497324` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x497324` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x497324` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x497324` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x497324` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x497324` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x497324` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x497324` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x497324` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x497324` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x497324` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1709 | `0x49732c` | **CALL** | `(unique, 0x10001dfb, 4)` | `(ram, 0x483720, 8), (register, 0x0, 4), (const, 0x7, 4)` | Direct function call |
| 1710 | `0x49732c` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x49732c` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x49732c` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x49732c` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x49732c` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x49732c` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x49732c` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x49732c` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x49732c` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x49732c` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x49732c` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x49732c` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x49732c` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x49732c` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x49732c` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x49732c` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x49732c` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x49732c` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x49732c` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x49732c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x49732c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x49732c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x49732c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x49732c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x49732c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x49732c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x49732c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x49732c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x49732c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1988, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x49732c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001dfb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1740 | `0x49733d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x464370, 8), (const, 0x1, 4)` | Direct function call |
| 1741 | `0x49733d` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1999, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x49733d` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1999, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x49733d` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1999, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x49733d` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1999, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x49733d` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1999, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x49733d` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1999, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x49733d` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(register, 0x0, 4), (const, 0x1999, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)