_Part 2 of 2_ | [Previous part](pcode.md)

---

| 829 | `0x533a21` | **MULTIEQUAL** | `(unique, 0x1000027f, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x533a21` | **CAST** | `(unique, 0x10000426, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 831 | `0x533a21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 832 | `0x533a27` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000042e, 4)` | Load value from memory address |
| 833 | `0x533a27` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 834 | `0x533a27` | **CAST** | `(unique, 0x1000042e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 835 | `0x533a2b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42652ee0, 4)` | P-code operation |
| 836 | `0x533a2b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(unique, 0x1000027f, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 837 | `0x533a31` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 838 | `0x533a35` | **INT_ADD** | `(unique, 0x10000436, 4)` | `(unique, 0x10000432, 4), (const, 0x2f, 4)` | Integer addition |
| 839 | `0x533a35` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 840 | `0x533a35` | **CAST** | `(unique, 0x10000432, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 841 | `0x533a35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| | | | | | |
| 842 | `0x533a3c` | **INT_ADD** | `(unique, 0x1000043e, 4)` | `(unique, 0x1000043a, 4), (const, 0x3a, 4)` | Integer addition |
| 843 | `0x533a3c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 844 | `0x533a3c` | **CAST** | `(unique, 0x1000043a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 845 | `0x533a3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 846 | `0x533a41` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(unique, 0x10000442, 4), (const, 0x2e, 4)` | Integer addition |
| 847 | `0x533a41` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 848 | `0x533a41` | **CAST** | `(unique, 0x10000442, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 849 | `0x533a41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 850 | `0x533a46` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000044a, 4)` | Load value from memory address |
| 851 | `0x533a46` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 852 | `0x533a46` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 853 | `0x533a46` | **CAST** | `(unique, 0x1000044a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 854 | `0x533a4d` | **PIECE** | `(unique, 0x100001d1, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 855 | `0x533a5e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 856 | `0x533a5e` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 857 | `0x533a5e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 858 | `0x533a5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 859 | `0x533a61` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 860 | `0x533a65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 861 | `0x533a65` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 862 | `0x533a68` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42652ee0, 4)` | P-code operation |
| 863 | `0x533a68` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 864 | `0x533a6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 865 | `0x533a6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 866 | `0x533a84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 867 | `0x533a84` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 868 | `0x533a84` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 869 | `0x533a84` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 870 | `0x533a87` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 871 | `0x533a8d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x43fa00, 8), (stack, 0xffffffffffffff58, 4), (stac...` | Direct function call |
| 872 | `0x533a8d` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x533a8d` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x533a8d` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x533a8d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 906 | `0x533a95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 907 | `0x533a98` | **CBRANCH** | `` | `(ram, 0x533b9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 908 | `0x533aa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 909 | `0x533aa4` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 910 | `0x533aa7` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 911 | `0x533aa7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 912 | `0x533aa7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 913 | `0x533aa7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 914 | `0x533aa7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 915 | `0x533aab` | **CBRANCH** | `` | `(ram, 0x533ab1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 916 | `0x533aad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 917 | `0x533aaf` | **BRANCH** | `` | `(ram, 0x533ab8, 1)` | Unconditional jump to target address |
| | | | | | |
| 918 | `0x533ab1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x96a7d8, 4)` | Load value from memory address |
| | | | | | |
| 919 | `0x533ab3` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 920 | `0x533ab6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 921 | `0x533ab8` | **INT_ADD** | `(unique, 0x10000452, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 922 | `0x533ab8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 923 | `0x533ab8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x533ab8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 925 | `0x533abb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 926 | `0x533abd` | **CBRANCH** | `` | `(ram, 0x533b9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 927 | `0x533ac3` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(unique, 0x17200, 4), (const, 0x31, 4)` | Integer addition |
| 928 | `0x533ac3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 929 | `0x533ac3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 930 | `0x533ac3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 931 | `0x533ac3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 932 | `0x533ac7` | **CBRANCH** | `` | `(ram, 0x533b9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 933 | `0x533acd` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(register, 0x0, 4), (const, 0x31, 4)` | Integer addition |
| 934 | `0x533acd` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 935 | `0x533acd` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xbf, 1)` | Bitwise AND |
| 936 | `0x533acd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 937 | `0x533acd` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x533acd` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x533acd` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x533acd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 941 | `0x533ad1` | **BRANCH** | `` | `(ram, 0x533b9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 942 | `0x533ad7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 943 | `0x533ae1` | **CALL** | `` | `(ram, 0x5334f0, 8), (unique, 0x7f00, 4), (register, 0x0, 4)` | Direct function call |
| 944 | `0x533ae1` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x533ae1` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x533ae1` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x533ae1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 978 | `0x533ae6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 979 | `0x533ae6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 980 | `0x533ae9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 981 | `0x533ae9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 982 | `0x533aec` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 983 | `0x533af4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 984 | `0x533af4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 985 | `0x533af8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 986 | `0x533b0a` | **CALL** | `` | `(ram, 0x5334f0, 8), (unique, 0x7f00, 4), (unique, 0x7600, 4)` | Direct function call |
| 987 | `0x533b0a` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x533b0a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x533b0a` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0xa900, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0xa900, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x533b0a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1021 | `0x533b0f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1022 | `0x533b0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1023 | `0x533b12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1024 | `0x533b12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1025 | `0x533b15` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1026 | `0x533b1d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1027 | `0x533b1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1028 | `0x533b21` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1029 | `0x533b33` | **CALL** | `` | `(ram, 0x5334f0, 8), (unique, 0x7f00, 4), (unique, 0x7600, 4)` | Direct function call |
| 1030 | `0x533b33` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x533b33` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x533b33` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0xa900, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0xa900, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x533b33` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1064 | `0x533b38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1065 | `0x533b38` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1066 | `0x533b3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1067 | `0x533b3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1068 | `0x533b3e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1069 | `0x533b46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1070 | `0x533b46` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1071 | `0x533b4a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1072 | `0x533b5c` | **CALL** | `` | `(ram, 0x5334f0, 8), (unique, 0x7f00, 4), (unique, 0x7600, 4)` | Direct function call |
| 1073 | `0x533b5c` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x533b5c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x533b5c` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x17200, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0xa900, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0xa900, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x533b5c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1107 | `0x533b61` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003b2, 4)` | Load value from memory address |
| 1108 | `0x533b61` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1109 | `0x533b61` | **CAST** | `(unique, 0x100003b2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1110 | `0x533b64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1111 | `0x533b6a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1112 | `0x533b71` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1113 | `0x533b7b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1114 | `0x533b83` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1115 | `0x533b8b` | **CALL** | `` | `(ram, 0x717c90, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 1116 | `0x533b8b` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x533b8b` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x533b8b` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x533b8b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1150 | `0x533b93` | **BRANCH** | `` | `(ram, 0x533b9c, 1)` | Unconditional jump to target address |
| 1151 | `0x533b93` | **COPY** | `(unique, 0x10000392, 4)` | `(unique, 0x1000038a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1152 | `0x533b95` | **INT_ADD** | `(unique, 0x1000046a, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1153 | `0x533b95` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1154 | `0x533b95` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x200000, 4)` | Bitwise OR |
| 1155 | `0x533b95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1156 | `0x533b95` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x533b95` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x533b95` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x533b95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1160 | `0x533b9c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000038e, 4), (unique, 0x10000392, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x533b9c` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x533b9c` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x533b9c` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1), (ram, 0xb70154, 1...` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1193 | `0x533b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1194 | `0x533ba0` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1195 | `0x533ba7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x1000046e, 4)` | Signed integer less-than (<) |
| 1196 | `0x533ba7` | **CBRANCH** | `` | `(ram, 0x5337d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1197 | `0x533ba7` | **CAST** | `(unique, 0x1000046e, 4)` | `(stack, 0xffffffffffffff54, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1198 | `0x533bae` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x533bae` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 1200 | `0x533bae` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 1201 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1202 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1203 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1204 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1205 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1206 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1207 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1208 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1209 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1212 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1214 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1217 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1218 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1220 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1221 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1222 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1223 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1224 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1225 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1226 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1227 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1228 | `0x533bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1229 | `0x533bb2` | **CALL** | `` | `(ram, 0x40a1e6, 8)` | Direct function call |
| 1230 | `0x533bb2` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1231 | `0x533bb2` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x533bb2` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| 1233 | `0x533bb2` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x533bb2` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 1235 | `0x533bb2` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x533bb2` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 1237 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x533bb2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **FLOAT_ADD** | Floating-point addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_MULT** | Floating-point multiplication |
| **PIECE** | Concatenate two values into a larger one |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |