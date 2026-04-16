_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 850 | `0x6ef93f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000464, 4)` | Floating-point less-than |
| | | | | | |
| 851 | `0x6ef942` | **CBRANCH** | `` | `(ram, 0x6ef956, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 852 | `0x6ef94a` | **FLOAT_SUB** | `(unique, 0x100004b9, 4)` | `(unique, 0x10000464, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 853 | `0x6ef956` | **MULTIEQUAL** | `(ram, 0x8d3824, 4)` | `(unique, 0x10000464, 4), (unique, 0x100004b9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 854 | `0x6ef964` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000498, 4)` | Floating-point less-than |
| | | | | | |
| 855 | `0x6ef967` | **CBRANCH** | `` | `(ram, 0x6ef97b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 856 | `0x6ef96f` | **FLOAT_SUB** | `(unique, 0x100004ce, 4)` | `(unique, 0x10000498, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 857 | `0x6ef97b` | **MULTIEQUAL** | `(ram, 0x8d3828, 4)` | `(unique, 0x10000498, 4), (unique, 0x100004ce, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 858 | `0x6ef97d` | **FLOAT_MULT** | `(unique, 0x10000454, 4)` | `(unique, 0x1000044c, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 859 | `0x6ef983` | **FLOAT_ADD** | `(unique, 0x10000458, 4)` | `(unique, 0x10000454, 4), (ram, 0x8d382c, 4)` | Floating-point addition |
| | | | | | |
| 860 | `0x6ef98f` | **FLOAT_MULT** | `(unique, 0x10000488, 4)` | `(unique, 0x10000480, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 861 | `0x6ef995` | **FLOAT_ADD** | `(unique, 0x1000048c, 4)` | `(unique, 0x10000488, 4), (ram, 0x8d3830, 4)` | Floating-point addition |
| | | | | | |
| 862 | `0x6ef9af` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000458, 4)` | Floating-point less-than |
| | | | | | |
| 863 | `0x6ef9b2` | **CBRANCH** | `` | `(ram, 0x6ef9c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 864 | `0x6ef9ba` | **FLOAT_SUB** | `(unique, 0x100004e3, 4)` | `(unique, 0x10000458, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 865 | `0x6ef9c6` | **MULTIEQUAL** | `(ram, 0x8d382c, 4)` | `(unique, 0x10000458, 4), (unique, 0x100004e3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 866 | `0x6ef9d4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000048c, 4)` | Floating-point less-than |
| | | | | | |
| 867 | `0x6ef9d7` | **CBRANCH** | `` | `(ram, 0x6ef9eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 868 | `0x6ef9df` | **FLOAT_SUB** | `(unique, 0x100004f8, 4)` | `(unique, 0x1000048c, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 869 | `0x6ef9eb` | **MULTIEQUAL** | `(ram, 0x8d3830, 4)` | `(unique, 0x1000048c, 4), (unique, 0x100004f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 870 | `0x6ef9f2` | **INT_AND** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfff, 4)` | Bitwise AND |
| | | | | | |
| 871 | `0x6ef9fe` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 872 | `0x6efa0a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ac90fdb, 4)` | P-code operation |
| 873 | `0x6efa0a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 874 | `0x6efa10` | **INT_AND** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fff, 4)` | Bitwise AND |
| | | | | | |
| 875 | `0x6efa1d` | **CALLOTHER** | `(unique, 0x10000748, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 876 | `0x6efa1d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000748, 10)` | Type cast without changing bit representation |
| | | | | | |
| 877 | `0x6efa1f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xc812e8, 4)` | P-code operation |
| 878 | `0x6efa1f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 879 | `0x6efa25` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3da3d70a, 4)` | P-code operation |
| 880 | `0x6efa25` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 881 | `0x6efa2b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8d3824, 4)` | P-code operation |
| 882 | `0x6efa2b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 883 | `0x6efa31` | **FLOAT2FLOAT** | `(ram, 0xc21184, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 884 | `0x6efa37` | **CALLOTHER** | `(unique, 0x10000752, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 885 | `0x6efa37` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000752, 10)` | Type cast without changing bit representation |
| | | | | | |
| 886 | `0x6efa39` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xc812e8, 4)` | P-code operation |
| 887 | `0x6efa39` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 888 | `0x6efa3f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3da3d70a, 4)` | P-code operation |
| 889 | `0x6efa3f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 890 | `0x6efa45` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8d3828, 4)` | P-code operation |
| 891 | `0x6efa45` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 892 | `0x6efa4b` | **FLOAT2FLOAT** | `(ram, 0xc21180, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 893 | `0x6efa51` | **INT2FLOAT** | `(unique, 0x10000243, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 894 | `0x6efa5d` | **FLOAT_MULT** | `(unique, 0x1000023b, 4)` | `(unique, 0x10000243, 4), (const, 0x3a490fdb, 4)` | Floating-point multiplication |
| | | | | | |
| 895 | `0x6efa6e` | **COPY** | `(ram, 0xc2117c, 4)` | `(ram, 0x8d382c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 896 | `0x6efa7b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000023b, 4)` | P-code operation |
| | | | | | |
| 897 | `0x6efa7f` | **CALLOTHER** | `(unique, 0x1000075c, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 898 | `0x6efa7f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000075c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 899 | `0x6efa81` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 900 | `0x6efa85` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3cc49ba6, 4)` | P-code operation |
| 901 | `0x6efa85` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 902 | `0x6efa8b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8d3830, 4)` | P-code operation |
| 903 | `0x6efa8b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 904 | `0x6efa91` | **FLOAT2FLOAT** | `(ram, 0xc21178, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 905 | `0x6efa97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 906 | `0x6efa97` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x6efa97` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x6efa97` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x6efa97` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x6efa97` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x6efa97` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x6efa97` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x6efa97` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x6efa97` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x6efa97` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x6efa97` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x6efa97` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x6efa97` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x6efa97` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x6efa97` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x6efa97` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x6efa97` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x6efa97` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x6efa97` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x6efa97` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x6efa97` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x6efa97` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x6efa97` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x6efa97` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x6efa97` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x6efa97` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x6efa97` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x6efa97` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x6efa97` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x6efa97` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x6efa97` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x6efa97` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x6efa97` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x6efa97` | **COPY** | `(unique, 0x10000710, 4)` | `(ram, 0x8d3928, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 940 | `0x6efaa6` | **INT2FLOAT** | `(unique, 0x1000025b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 941 | `0x6efaaa` | **FLOAT_MULT** | `(unique, 0x1000024f, 4)` | `(unique, 0x1000025b, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 942 | `0x6efab0` | **FLOAT_MULT** | `(unique, 0x10000253, 4)` | `(unique, 0x1000024f, 4), (unique, 0x1000070c, 4)` | Floating-point multiplication |
| | | | | | |
| 943 | `0x6efabe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 944 | `0x6efabe` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x6efabe` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x6efabe` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x6efabe` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x6efabe` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x6efabe` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x6efabe` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x6efabe` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x6efabe` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x6efabe` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x6efabe` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x6efabe` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x6efabe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x6efabe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x6efabe` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x6efabe` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x6efabe` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x6efabe` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(unique, 0x10000253, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x6efabe` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x6efabe` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x6efabe` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x6efabe` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x6efabe` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x6efabe` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x6efabe` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x6efabe` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x6efabe` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x6efabe` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x6efabe` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x6efabe` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x6efabe` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x6efabe` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x6efabe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 977 | `0x6efac7` | **INT2FLOAT** | `(unique, 0x10000520, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 978 | `0x6efacb` | **FLOAT_MULT** | `(unique, 0x10000504, 4)` | `(unique, 0x10000520, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 979 | `0x6efad1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000023b, 4)` | P-code operation |
| | | | | | |
| 980 | `0x6efad5` | **CALLOTHER** | `(unique, 0x10000766, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 981 | `0x6efad5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000766, 10)` | Type cast without changing bit representation |
| | | | | | |
| 982 | `0x6efad7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d3834, 4)` | P-code operation |
| 983 | `0x6efad7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 984 | `0x6efadd` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0xc21174, 4)` | P-code operation |
| 985 | `0x6efadd` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 986 | `0x6efae3` | **FLOAT2FLOAT** | `(ram, 0xc21174, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 987 | `0x6efae9` | **FLOAT_MULT** | `(unique, 0x10000508, 4)` | `(unique, 0x10000504, 4), (unique, 0x10000710, 4)` | Floating-point multiplication |
| | | | | | |
| 988 | `0x6efaf1` | **FLOAT_MULT** | `(unique, 0x10000510, 4)` | `(unique, 0xa900, 4), (ram, 0x8d3834, 4)` | Floating-point multiplication |
| | | | | | |
| 989 | `0x6efaf7` | **FLOAT_ADD** | `(unique, 0x1000050c, 4)` | `(unique, 0x10000510, 4), (unique, 0x10000508, 4)` | Floating-point addition |
| | | | | | |
| 990 | `0x6efb05` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 991 | `0x6efb05` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x6efb05` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x6efb05` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x6efb05` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x6efb05` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x6efb05` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x6efb05` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x6efb05` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x6efb05` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x6efb05` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x6efb05` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x6efb05` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x6efb05` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x6efb05` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x6efb05` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x6efb05` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x6efb05` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(unique, 0x1000050c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x6efb05` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x6efb05` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x6efb05` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x6efb05` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x6efb05` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x6efb05` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x6efb05` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x6efb05` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x6efb05` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x6efb05` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x6efb05` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x6efb05` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x6efb05` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x6efb05` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x6efb05` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x6efb05` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1024 | `0x6efb10` | **SUBPIECE** | `(ram, 0xc2116d, 3)` | `(ram, 0xc2116c, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1025 | `0x6efb10` | **PIECE** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116d, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 1026 | `0x6efb15` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1027 | `0x6efb15` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x6efb15` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x6efb15` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x6efb15` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x6efb15` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x6efb15` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x6efb15` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x6efb15` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x6efb15` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x6efb15` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x6efb15` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x6efb15` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x6efb15` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x6efb15` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x6efb15` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x6efb15` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x6efb15` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x6efb15` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x6efb15` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x6efb15` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x6efb15` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x6efb15` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x6efb15` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x6efb15` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x6efb15` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x6efb15` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x6efb15` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x6efb15` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x6efb15` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x6efb15` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x6efb15` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x6efb15` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x6efb15` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1060 | `0x6efb20` | **SUBPIECE** | `(ram, 0xc2116e, 2)` | `(ram, 0xc2116c, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1061 | `0x6efb20` | **SUBPIECE** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1062 | `0x6efb20` | **PIECE** | `(ram, 0xc2116c, 2)` | `(register, 0x0, 1), (ram, 0xc2116c, 1)` | Concatenate two values into a larger one |
| 1063 | `0x6efb20` | **PIECE** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116e, 2), (ram, 0xc2116c, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 1064 | `0x6efb25` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1065 | `0x6efb25` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x6efb25` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x6efb25` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x6efb25` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x6efb25` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x6efb25` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x6efb25` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x6efb25` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x6efb25` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x6efb25` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x6efb25` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x6efb25` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x6efb25` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x6efb25` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x6efb25` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x6efb25` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x6efb25` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x6efb25` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x6efb25` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x6efb25` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x6efb25` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x6efb25` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x6efb25` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x6efb25` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x6efb25` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x6efb25` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x6efb25` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x6efb25` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x6efb25` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x6efb25` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x6efb25` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x6efb25` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x6efb25` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1098 | `0x6efb36` | **SUBPIECE** | `(ram, 0xc2116f, 1)` | `(ram, 0xc2116c, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1099 | `0x6efb36` | **SUBPIECE** | `(ram, 0xc2116c, 2)` | `(ram, 0xc2116c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1100 | `0x6efb36` | **PIECE** | `(ram, 0xc2116c, 3)` | `(register, 0x0, 1), (ram, 0xc2116c, 2)` | Concatenate two values into a larger one |
| 1101 | `0x6efb36` | **PIECE** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116f, 1), (ram, 0xc2116c, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 1102 | `0x6efb40` | **COPY** | `(ram, 0xc21168, 4)` | `(ram, 0xc2116c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1103 | `0x6efb45` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1104 | `0x6efb45` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x6efb45` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x6efb45` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x6efb45` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x6efb45` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x6efb45` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x6efb45` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x6efb45` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x6efb45` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x6efb45` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x6efb45` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x6efb45` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x6efb45` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x6efb45` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x6efb45` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x6efb45` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x6efb45` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x6efb45` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x6efb45` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x6efb45` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x6efb45` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x6efb45` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x6efb45` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x6efb45` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x6efb45` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x6efb45` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x6efb45` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x6efb45` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x6efb45` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x6efb45` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x6efb45` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x6efb45` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x6efb45` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1137 | `0x6efb54` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x100, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 1138 | `0x6efb56` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 1139 | `0x6efb5a` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Signed integer division |
| | | | | | |
| 1140 | `0x6efb5c` | **COPY** | `(ram, 0x8d3808, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1141 | `0x6efb6b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 1142 | `0x6efb6b` | **CBRANCH** | `` | `(ram, 0x6efb72, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 1143 | `0x6efb6b` | **COPY** | `(unique, 0x10000714, 4)` | `(ram, 0x8d3808, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1144 | `0x6efb6d` | **COPY** | `(unique, 0x10000718, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1145 | `0x6efb72` | **MULTIEQUAL** | `(ram, 0x8d3808, 4)` | `(unique, 0x10000714, 4), (unique, 0x10000718, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1146 | `0x6efb80` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1147 | `0x6efb86` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1148 | `0x6efb8c` | **INT_ADD** | `(unique, 0x10000770, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1149 | `0x6efb8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1150 | `0x6efb8c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (ram, 0xc228a8, 4)` | Indirect (virtual/computed) function call |
| 1151 | `0x6efb8c` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x6efb8c` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(register, 0x0, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x6efb8c` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x6efb8c` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x6efb8c` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x6efb8c` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x6efb8c` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x6efb8c` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x6efb8c` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x6efb8c` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x6efb8c` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x6efb8c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x6efb8c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x6efb8c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x6efb8c` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x6efb8c` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x6efb8c` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x6efb8c` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x6efb8c` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x6efb8c` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x6efb8c` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x6efb8c` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x6efb8c` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x6efb8c` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x6efb8c` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x6efb8c` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x6efb8c` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x6efb8c` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x6efb8c` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x6efb8c` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x6efb8c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x6efb8c` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x6efb8c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x6efb8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000770, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1185 | `0x6efb99` | **INT_ADD** | `(unique, 0x10000774, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1186 | `0x6efb99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1187 | `0x6efb99` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 1188 | `0x6efb99` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x6efb99` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x6efb99` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x6efb99` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x6efb99` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x6efb99` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x6efb99` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x6efb99` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x6efb99` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x6efb99` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x6efb99` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x6efb99` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x6efb99` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x6efb99` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x6efb99` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x6efb99` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x6efb99` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x6efb99` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x6efb99` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x6efb99` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x6efb99` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x6efb99` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x6efb99` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x6efb99` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x6efb99` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x6efb99` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x6efb99` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x6efb99` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x6efb99` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x6efb99` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x6efb99` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x6efb99` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x6efb99` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x6efb99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000774, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1222 | `0x6efba6` | **INT_ADD** | `(unique, 0x10000778, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1223 | `0x6efba6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1224 | `0x6efba6` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 1225 | `0x6efba6` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x6efba6` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x6efba6` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x6efba6` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x6efba6` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x6efba6` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x6efba6` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x6efba6` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x6efba6` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x6efba6` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x6efba6` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x6efba6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x6efba6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x6efba6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x6efba6` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x6efba6` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x6efba6` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x6efba6` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x6efba6` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x6efba6` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x6efba6` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x6efba6` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x6efba6` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x6efba6` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x6efba6` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x6efba6` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x6efba6` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x6efba6` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x6efba6` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x6efba6` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x6efba6` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x6efba6` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x6efba6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x6efba6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000778, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1259 | `0x6efbb2` | **INT_ADD** | `(unique, 0x1000077c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1260 | `0x6efbb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1261 | `0x6efbb2` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 1262 | `0x6efbb2` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x6efbb2` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x6efbb2` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x6efbb2` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x6efbb2` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x6efbb2` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x6efbb2` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x6efbb2` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x6efbb2` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x6efbb2` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x6efbb2` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x6efbb2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x6efbb2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x6efbb2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x6efbb2` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x6efbb2` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x6efbb2` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x6efbb2` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x6efbb2` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x6efbb2` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x6efbb2` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x6efbb2` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x6efbb2` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x6efbb2` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x6efbb2` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x6efbb2` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x6efbb2` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x6efbb2` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x6efbb2` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x6efbb2` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x6efbb2` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x6efbb2` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x6efbb2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x6efbb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1296 | `0x6efbbd` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1297 | `0x6efbc1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc22884, 4)` | Signed integer less-than (<) |
| 1298 | `0x6efbc1` | **CBRANCH** | `` | `(ram, 0x6efcbb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1299 | `0x6efbd0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1300 | `0x6efbd0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000590, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1301 | `0x6efbd0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1302 | `0x6efbd0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 1303 | `0x6efbd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1304 | `0x6efbd0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1305 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (ram, 0x8d3808, 4)` | SSA phi-node: merge values from multiple contro... |
| 1306 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (ram, 0x8d380c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1307 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (ram, 0x8d3824, 4)` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (ram, 0x8d3828, 4)` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (ram, 0x8d382c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1310 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (ram, 0x8d3830, 4)` | SSA phi-node: merge values from multiple contro... |
| 1311 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (ram, 0x8d3834, 4)` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (ram, 0x8d3928, 4)` | SSA phi-node: merge values from multiple contro... |
| 1313 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (ram, 0x8d392c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (ram, 0x8d3930, 4)` | SSA phi-node: merge values from multiple contro... |
| 1315 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (ram, 0x8d3934, 4)` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1317 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1318 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1319 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (ram, 0xc21168, 4)` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (ram, 0xc2116c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (ram, 0xc21170, 4)` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (ram, 0xc21174, 4)` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (ram, 0xc21178, 4)` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (ram, 0xc2117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (ram, 0xc21180, 4)` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (ram, 0xc21184, 4)` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (ram, 0xc215ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (ram, 0xc22884, 4)` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (ram, 0xc22888, 4)` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (ram, 0xc22890, 4)` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (ram, 0xc22894, 4)` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (ram, 0xc228a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (ram, 0xc228dc, 1)` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (ram, 0xc812e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x6efbd0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x6efbd0` | **PTRSUB** | `(unique, 0x10000590, 4)` | `(const, 0x0, 4), (const, 0xc2285a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1339 | `0x6efbd8` | **CBRANCH** | `` | `(ram, 0x6efcad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1340 | `0x6efbde` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1341 | `0x6efbde` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000780, 2)` | Sign-extend integer to a larger bit-width |
| 1342 | `0x6efbde` | **PTRSUB** | `(unique, 0x1000058c, 4)` | `(const, 0x0, 4), (const, 0xc22858, 4)` | Pointer subtraction or struct field offset access |
| 1343 | `0x6efbde` | **INT_MULT** | `(unique, 0x1000064c, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 1344 | `0x6efbde` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000058c, 4), (unique, 0x1000064c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1345 | `0x6efbde` | **CAST** | `(unique, 0x10000780, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1346 | `0x6efbe6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1347 | `0x6efbe6` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x10000782, 2)` | Sign-extend integer to a larger bit-width |
| 1348 | `0x6efbe6` | **PTRSUB** | `(unique, 0x10000588, 4)` | `(const, 0x0, 4), (const, 0xc22856, 4)` | Pointer subtraction or struct field offset access |
| 1349 | `0x6efbe6` | **INT_MULT** | `(unique, 0x10000654, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 1350 | `0x6efbe6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000588, 4), (unique, 0x10000654, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1351 | `0x6efbe6` | **CAST** | `(unique, 0x10000782, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1352 | `0x6efbf1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 1353 | `0x6efbf4` | **PTRSUB** | `(unique, 0x100005c0, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 1354 | `0x6efbf4` | **INT_MULT** | `(unique, 0x1000065c, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 1355 | `0x6efbf4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005c0, 4), (unique, 0x1000065c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1356 | `0x6efbfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 1357 | `0x6efc03` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005dc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1358 | `0x6efc03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000784, 4)` | Load value from memory address |
| 1359 | `0x6efc03` | **PTRSUB** | `(unique, 0x100005dc, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 1360 | `0x6efc03` | **CAST** | `(unique, 0x10000784, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1361 | `0x6efc09` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005f8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1362 | `0x6efc09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000788, 4)` | Load value from memory address |
| 1363 | `0x6efc09` | **PTRSUB** | `(unique, 0x100005f8, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 1364 | `0x6efc09` | **CAST** | `(unique, 0x10000788, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1365 | `0x6efc0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000614, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1366 | `0x6efc0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000078c, 4)` | Load value from memory address |
| 1367 | `0x6efc0c` | **PTRSUB** | `(unique, 0x10000614, 4)` | `(const, 0x0, 4), (const, 0xc22920, 4)` | Pointer subtraction or struct field offset access |
| 1368 | `0x6efc0c` | **CAST** | `(unique, 0x1000078c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1369 | `0x6efc15` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1370 | `0x6efc15` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x10000790, 2)` | Sign-extend integer to a larger bit-width |
| 1371 | `0x6efc15` | **PTRSUB** | `(unique, 0x100005ac, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 1372 | `0x6efc15` | **INT_MULT** | `(unique, 0x10000664, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 1373 | `0x6efc15` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005ac, 4), (unique, 0x10000664, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1374 | `0x6efc15` | **CAST** | `(unique, 0x10000790, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1375 | `0x6efc1c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1376 | `0x6efc1c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000792, 2)` | Sign-extend integer to a larger bit-width |
| 1377 | `0x6efc1c` | **PTRSUB** | `(unique, 0x10000598, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 1378 | `0x6efc1c` | **INT_MULT** | `(unique, 0x1000066c, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 1379 | `0x6efc1c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000598, 4), (unique, 0x1000066c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1380 | `0x6efc1c` | **CAST** | `(unique, 0x10000792, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1381 | `0x6efc23` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1382 | `0x6efc23` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x10000794, 2)` | Sign-extend integer to a larger bit-width |
| 1383 | `0x6efc23` | **PTRSUB** | `(unique, 0x10000584, 4)` | `(const, 0x0, 4), (const, 0xc22854, 4)` | Pointer subtraction or struct field offset access |
| 1384 | `0x6efc23` | **INT_MULT** | `(unique, 0x10000674, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 1385 | `0x6efc23` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000584, 4), (unique, 0x10000674, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1386 | `0x6efc23` | **CAST** | `(unique, 0x10000794, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1387 | `0x6efc30` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 1388 | `0x6efc33` | **PTRSUB** | `(unique, 0x100005c4, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 1389 | `0x6efc33` | **INT_MULT** | `(unique, 0x1000067c, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer multiplication |
| 1390 | `0x6efc33` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005c4, 4), (unique, 0x1000067c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1391 | `0x6efc39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 1392 | `0x6efc42` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005e0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1393 | `0x6efc42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000796, 4)` | Load value from memory address |
| 1394 | `0x6efc42` | **PTRSUB** | `(unique, 0x100005e0, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 1395 | `0x6efc42` | **CAST** | `(unique, 0x10000796, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1396 | `0x6efc48` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005fc, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1397 | `0x6efc48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000079a, 4)` | Load value from memory address |
| 1398 | `0x6efc48` | **PTRSUB** | `(unique, 0x100005fc, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 1399 | `0x6efc48` | **CAST** | `(unique, 0x1000079a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1400 | `0x6efc4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000618, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1401 | `0x6efc4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000079e, 4)` | Load value from memory address |
| 1402 | `0x6efc4b` | **PTRSUB** | `(unique, 0x10000618, 4)` | `(const, 0x0, 4), (const, 0xc22920, 4)` | Pointer subtraction or struct field offset access |
| 1403 | `0x6efc4b` | **CAST** | `(unique, 0x1000079e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1404 | `0x6efc54` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1405 | `0x6efc54` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100007a2, 2)` | Sign-extend integer to a larger bit-width |
| 1406 | `0x6efc54` | **PTRSUB** | `(unique, 0x100005b0, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 1407 | `0x6efc54` | **INT_MULT** | `(unique, 0x10000684, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 1408 | `0x6efc54` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005b0, 4), (unique, 0x10000684, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1409 | `0x6efc54` | **CAST** | `(unique, 0x100007a2, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1410 | `0x6efc5b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1411 | `0x6efc5b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100007a4, 2)` | Sign-extend integer to a larger bit-width |
| 1412 | `0x6efc5b` | **PTRSUB** | `(unique, 0x1000059c, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 1413 | `0x6efc5b` | **INT_MULT** | `(unique, 0x1000068c, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 1414 | `0x6efc5b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000059c, 4), (unique, 0x1000068c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1415 | `0x6efc5b` | **CAST** | `(unique, 0x100007a4, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1416 | `0x6efc67` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 1417 | `0x6efc6a` | **PTRSUB** | `(unique, 0x100005c8, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 1418 | `0x6efc6a` | **INT_MULT** | `(unique, 0x10000694, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Integer multiplication |
| 1419 | `0x6efc6a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005c8, 4), (unique, 0x10000694, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1420 | `0x6efc70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 1421 | `0x6efc79` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005e4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1422 | `0x6efc79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007a6, 4)` | Load value from memory address |
| 1423 | `0x6efc79` | **PTRSUB** | `(unique, 0x100005e4, 4)` | `(const, 0x0, 4), (const, 0xc22918, 4)` | Pointer subtraction or struct field offset access |
| 1424 | `0x6efc79` | **CAST** | `(unique, 0x100007a6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1425 | `0x6efc7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000600, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1426 | `0x6efc7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007aa, 4)` | Load value from memory address |
| 1427 | `0x6efc7f` | **PTRSUB** | `(unique, 0x10000600, 4)` | `(const, 0x0, 4), (const, 0xc2291c, 4)` | Pointer subtraction or struct field offset access |
| 1428 | `0x6efc7f` | **CAST** | `(unique, 0x100007aa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1429 | `0x6efc82` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000061c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1430 | `0x6efc82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007ae, 4)` | Load value from memory address |
| 1431 | `0x6efc82` | **PTRSUB** | `(unique, 0x1000061c, 4)` | `(const, 0x0, 4), (const, 0xc22920, 4)` | Pointer subtraction or struct field offset access |
| 1432 | `0x6efc82` | **CAST** | `(unique, 0x100007ae, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1433 | `0x6efc8b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1434 | `0x6efc8b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100007b2, 2)` | Sign-extend integer to a larger bit-width |
| 1435 | `0x6efc8b` | **PTRSUB** | `(unique, 0x100005b4, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 1436 | `0x6efc8b` | **INT_MULT** | `(unique, 0x1000069c, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer multiplication |
| 1437 | `0x6efc8b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005b4, 4), (unique, 0x1000069c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1438 | `0x6efc8b` | **CAST** | `(unique, 0x100007b2, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1439 | `0x6efc92` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1440 | `0x6efc92` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x100007b4, 2)` | Sign-extend integer to a larger bit-width |
| 1441 | `0x6efc92` | **PTRSUB** | `(unique, 0x100005a0, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 1442 | `0x6efc92` | **INT_MULT** | `(unique, 0x100006a4, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer multiplication |
| 1443 | `0x6efc92` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005a0, 4), (unique, 0x100006a4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1444 | `0x6efc92` | **CAST** | `(unique, 0x100007b4, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1445 | `0x6efc9b` | **CALL** | `` | `(ram, 0x6ee240, 8), (register, 0x8, 4), (register, 0x4, 4...` | Direct function call |
| 1446 | `0x6efc9b` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x6efc9b` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x6efc9b` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x6efc9b` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x6efc9b` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x6efc9b` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x6efc9b` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x6efc9b` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x6efc9b` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x6efc9b` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x6efc9b` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x6efc9b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x6efc9b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x6efc9b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x6efc9b` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x6efc9b` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x6efc9b` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x6efc9b` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x6efc9b` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x6efc9b` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x6efc9b` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x6efc9b` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x6efc9b` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x6efc9b` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x6efc9b` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x6efc9b` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x6efc9b` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x6efc9b` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x6efc9b` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x6efc9b` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x6efc9b` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x6efc9b` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x6efc9b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1479 | `0x6efca0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1480 | `0x6efca0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000594, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1481 | `0x6efca0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1482 | `0x6efca0` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 1483 | `0x6efca0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 1484 | `0x6efca0` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x6efca0` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x6efca0` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x6efca0` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x6efca0` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x6efca0` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x6efca0` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x6efca0` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x6efca0` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x6efca0` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x6efca0` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x6efca0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x6efca0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x6efca0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x6efca0` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x6efca0` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x6efca0` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x6efca0` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x6efca0` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x6efca0` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x6efca0` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x6efca0` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x6efca0` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x6efca0` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x6efca0` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x6efca0` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x6efca0` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x6efca0` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x6efca0` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x6efca0` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x6efca0` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x6efca0` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x6efca0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x6efca0` | **PTRSUB** | `(unique, 0x10000594, 4)` | `(const, 0x0, 4), (const, 0xc2285a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1518 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (ram, 0x8d3808, 4)` | SSA phi-node: merge values from multiple contro... |
| 1519 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (ram, 0x8d380c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1520 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (ram, 0x8d3824, 4)` | SSA phi-node: merge values from multiple contro... |
| 1521 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (ram, 0x8d3828, 4)` | SSA phi-node: merge values from multiple contro... |
| 1522 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (ram, 0x8d382c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1523 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (ram, 0x8d3830, 4)` | SSA phi-node: merge values from multiple contro... |
| 1524 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (ram, 0x8d3834, 4)` | SSA phi-node: merge values from multiple contro... |
| 1525 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (ram, 0x8d3928, 4)` | SSA phi-node: merge values from multiple contro... |
| 1526 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (ram, 0x8d392c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1527 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (ram, 0x8d3930, 4)` | SSA phi-node: merge values from multiple contro... |
| 1528 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (ram, 0x8d3934, 4)` | SSA phi-node: merge values from multiple contro... |
| 1529 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1530 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1531 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1532 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (ram, 0xc21168, 4)` | SSA phi-node: merge values from multiple contro... |
| 1533 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (ram, 0xc2116c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1534 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (ram, 0xc21170, 4)` | SSA phi-node: merge values from multiple contro... |
| 1535 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (ram, 0xc21174, 4)` | SSA phi-node: merge values from multiple contro... |
| 1536 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (ram, 0xc21178, 4)` | SSA phi-node: merge values from multiple contro... |
| 1537 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (ram, 0xc2117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1538 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (ram, 0xc21180, 4)` | SSA phi-node: merge values from multiple contro... |
| 1539 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (ram, 0xc21184, 4)` | SSA phi-node: merge values from multiple contro... |
| 1540 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (ram, 0xc215ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1541 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (ram, 0xc22884, 4)` | SSA phi-node: merge values from multiple contro... |
| 1542 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (ram, 0xc22888, 4)` | SSA phi-node: merge values from multiple contro... |
| 1543 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (ram, 0xc22890, 4)` | SSA phi-node: merge values from multiple contro... |
| 1544 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (ram, 0xc22894, 4)` | SSA phi-node: merge values from multiple contro... |
| 1545 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (ram, 0xc228a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1546 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (ram, 0xc228dc, 1)` | SSA phi-node: merge values from multiple contro... |
| 1547 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 1548 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 1549 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (ram, 0xc812e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x6efcad` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1551 | `0x6efcb2` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1552 | `0x6efcb5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xc22884, 4)` | Signed integer less-than (<) |
| 1553 | `0x6efcb5` | **CBRANCH** | `` | `(ram, 0x6efbd0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1554 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (ram, 0x8d3808, 4)` | SSA phi-node: merge values from multiple contro... |
| 1555 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (ram, 0x8d380c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (ram, 0x8d3824, 4)` | SSA phi-node: merge values from multiple contro... |
| 1557 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (ram, 0x8d3828, 4)` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (ram, 0x8d382c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1559 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (ram, 0x8d3830, 4)` | SSA phi-node: merge values from multiple contro... |
| 1560 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (ram, 0x8d3834, 4)` | SSA phi-node: merge values from multiple contro... |
| 1561 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (ram, 0x8d3928, 4)` | SSA phi-node: merge values from multiple contro... |
| 1562 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (ram, 0x8d392c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1563 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (ram, 0x8d3930, 4)` | SSA phi-node: merge values from multiple contro... |
| 1564 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (ram, 0x8d3934, 4)` | SSA phi-node: merge values from multiple contro... |
| 1565 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1567 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1568 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (ram, 0xc21168, 4)` | SSA phi-node: merge values from multiple contro... |
| 1569 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (ram, 0xc2116c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1570 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (ram, 0xc21170, 4)` | SSA phi-node: merge values from multiple contro... |
| 1571 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (ram, 0xc21174, 4)` | SSA phi-node: merge values from multiple contro... |
| 1572 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (ram, 0xc21178, 4)` | SSA phi-node: merge values from multiple contro... |
| 1573 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (ram, 0xc2117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1574 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (ram, 0xc21180, 4)` | SSA phi-node: merge values from multiple contro... |
| 1575 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (ram, 0xc21184, 4)` | SSA phi-node: merge values from multiple contro... |
| 1576 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (ram, 0xc215ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1577 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (ram, 0xc22884, 4)` | SSA phi-node: merge values from multiple contro... |
| 1578 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (ram, 0xc22888, 4)` | SSA phi-node: merge values from multiple contro... |
| 1579 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (ram, 0xc22890, 4)` | SSA phi-node: merge values from multiple contro... |
| 1580 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (ram, 0xc22894, 4)` | SSA phi-node: merge values from multiple contro... |
| 1581 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (ram, 0xc228a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1582 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (ram, 0xc228dc, 1)` | SSA phi-node: merge values from multiple contro... |
| 1583 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 1584 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 1585 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (ram, 0xc812e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1586 | `0x6efcbb` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1587 | `0x6efcc4` | **COPY** | `(stack, 0x20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1588 | `0x6efcc8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc22888, 4)` | Signed integer less-than (<) |
| 1589 | `0x6efcc8` | **CBRANCH** | `` | `(ram, 0x6efe73, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1590 | `0x6efcce` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc21c94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1591 | `0x6efcd3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100007b6, 4)` | Load value from memory address |
| 1592 | `0x6efcd3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 1593 | `0x6efcd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1594 | `0x6efcd3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1595 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (ram, 0x8d3808, 4)` | SSA phi-node: merge values from multiple contro... |
| 1596 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (ram, 0x8d380c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1597 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (ram, 0x8d3824, 4)` | SSA phi-node: merge values from multiple contro... |
| 1598 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (ram, 0x8d3828, 4)` | SSA phi-node: merge values from multiple contro... |
| 1599 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (ram, 0x8d382c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1600 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (ram, 0x8d3830, 4)` | SSA phi-node: merge values from multiple contro... |
| 1601 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (ram, 0x8d3834, 4)` | SSA phi-node: merge values from multiple contro... |
| 1602 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (ram, 0x8d3928, 4)` | SSA phi-node: merge values from multiple contro... |
| 1603 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (ram, 0x8d392c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1604 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (ram, 0x8d3930, 4)` | SSA phi-node: merge values from multiple contro... |
| 1605 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (ram, 0x8d3934, 4)` | SSA phi-node: merge values from multiple contro... |
| 1606 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1607 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1608 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1609 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (ram, 0xc21168, 4)` | SSA phi-node: merge values from multiple contro... |
| 1610 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (ram, 0xc2116c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1611 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (ram, 0xc21170, 4)` | SSA phi-node: merge values from multiple contro... |
| 1612 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (ram, 0xc21174, 4)` | SSA phi-node: merge values from multiple contro... |
| 1613 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (ram, 0xc21178, 4)` | SSA phi-node: merge values from multiple contro... |
| 1614 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (ram, 0xc2117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1615 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (ram, 0xc21180, 4)` | SSA phi-node: merge values from multiple contro... |
| 1616 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (ram, 0xc21184, 4)` | SSA phi-node: merge values from multiple contro... |
| 1617 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (ram, 0xc215ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1618 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (ram, 0xc22884, 4)` | SSA phi-node: merge values from multiple contro... |
| 1619 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (ram, 0xc22888, 4)` | SSA phi-node: merge values from multiple contro... |
| 1620 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (ram, 0xc22890, 4)` | SSA phi-node: merge values from multiple contro... |
| 1621 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (ram, 0xc22894, 4)` | SSA phi-node: merge values from multiple contro... |
| 1622 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (ram, 0xc228a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1623 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (ram, 0xc228dc, 1)` | SSA phi-node: merge values from multiple contro... |
| 1624 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 1625 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 1626 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (ram, 0xc812e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1627 | `0x6efcd3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1628 | `0x6efcd3` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1629 | `0x6efcd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1630 | `0x6efcd3` | **CAST** | `(unique, 0x100007b6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1631 | `0x6efcd7` | **CBRANCH** | `` | `(ram, 0x6efe5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1632 | `0x6efcdd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc228dc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1633 | `0x6efce3` | **CBRANCH** | `` | `(ram, 0x6efd83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1634 | `0x6efd02` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1635 | `0x6efd02` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x6efd02` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x6efd02` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x6efd02` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x6efd02` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x6efd02` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x6efd02` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x6efd02` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x6efd02` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x6efd02` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x6efd02` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x6efd02` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x6efd02` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x6efd02` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x6efd02` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x6efd02` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x6efd02` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x6efd02` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x6efd02` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x6efd02` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x6efd02` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x6efd02` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x6efd02` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x6efd02` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x6efd02` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x6efd02` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x6efd02` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x6efd02` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x6efd02` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x6efd02` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x6efd02` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x6efd02` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x6efd02` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1668 | `0x6efd07` | **SUBPIECE** | `(ram, 0xc2116d, 3)` | `(ram, 0xc2116c, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1669 | `0x6efd07` | **PIECE** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116d, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 1670 | `0x6efd2e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1671 | `0x6efd2e` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x6efd2e` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x6efd2e` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x6efd2e` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x6efd2e` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x6efd2e` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x6efd2e` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x6efd2e` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x6efd2e` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x6efd2e` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x6efd2e` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x6efd2e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x6efd2e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x6efd2e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x6efd2e` | **INDIRECT** | `(ram, 0xc21168, 4)` | `(ram, 0xc21168, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x6efd2e` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x6efd2e` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x6efd2e` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x6efd2e` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x6efd2e` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x6efd2e` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x6efd2e` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x6efd2e` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x6efd2e` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x6efd2e` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x6efd2e` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x6efd2e` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x6efd2e` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x6efd2e` | **INDIRECT** | `(ram, 0xc228dc, 1)` | `(ram, 0xc228dc, 1), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x6efd2e` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x6efd2e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x6efd2e` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x6efd2e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1704 | `0x6efd33` | **SUBPIECE** | `(ram, 0xc2116e, 2)` | `(ram, 0xc2116c, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1705 | `0x6efd33` | **SUBPIECE** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1706 | `0x6efd33` | **PIECE** | `(ram, 0xc2116c, 2)` | `(register, 0x0, 1), (ram, 0xc2116c, 1)` | Concatenate two values into a larger one |
| 1707 | `0x6efd33` | **PIECE** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116e, 2), (ram, 0xc2116c, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 1708 | `0x6efd5d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1709 | `0x6efd5d` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x6efd5d` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x6efd5d` | **INDIRECT** | `(ram, 0x8d3824, 4)` | `(ram, 0x8d3824, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x6efd5d` | **INDIRECT** | `(ram, 0x8d3828, 4)` | `(ram, 0x8d3828, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x6efd5d` | **INDIRECT** | `(ram, 0x8d382c, 4)` | `(ram, 0x8d382c, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x6efd5d` | **INDIRECT** | `(ram, 0x8d3830, 4)` | `(ram, 0x8d3830, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x6efd5d` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x6efd5d` | **INDIRECT** | `(ram, 0x8d3928, 4)` | `(ram, 0x8d3928, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x6efd5d` | **INDIRECT** | `(ram, 0x8d392c, 4)` | `(ram, 0x8d392c, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x6efd5d` | **INDIRECT** | `(ram, 0x8d3930, 4)` | `(ram, 0x8d3930, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x6efd5d` | **INDIRECT** | `(ram, 0x8d3934, 4)` | `(ram, 0x8d3934, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x6efd5d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x6efd5d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)