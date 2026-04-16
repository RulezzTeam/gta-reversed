_Part 2 of 11_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 831 | `0x5216f8` | **MULTIEQUAL** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 832 | `0x5216fa` | **CBRANCH** | `` | `(ram, 0x52170e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 833 | `0x5216fc` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb70110, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 834 | `0x521709` | **COPY** | `(ram, 0xb700fc, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 835 | `0x52170e` | **MULTIEQUAL** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (ram, 0xb700fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x52170e` | **MULTIEQUAL** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 837 | `0x52171a` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 838 | `0x521724` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 839 | `0x521728` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 840 | `0x521730` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f30, 8)` | Direct function call |
| 841 | `0x521730` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x521730` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x521730` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x521730` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x521730` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x521730` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x521730` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x521730` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x521730` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x521730` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x521730` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x521730` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x521730` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x521730` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x521730` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x521730` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x521730` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x521730` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x521730` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x521730` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x521730` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x521730` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x521730` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x521730` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x521730` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x521730` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x521730` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x521730` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x521730` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x521730` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x521730` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x521730` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x521730` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x521730` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x521730` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x521730` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x521730` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x521730` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x521730` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x521730` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x521730` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x521730` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x521730` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x521730` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x521730` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x521730` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x521730` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x521730` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x521730` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x521730` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x521730` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x521730` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x521730` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x521730` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x521730` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x521730` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x521730` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 898 | `0x521735` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 899 | `0x521737` | **CBRANCH** | `` | `(ram, 0x52179c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 900 | `0x521739` | **INT_ADD** | `(unique, 0x10001077, 4)` | `(unique, 0x17200, 4), (const, 0x534, 4)` | Integer addition |
| 901 | `0x521739` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 902 | `0x521739` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 903 | `0x521740` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 904 | `0x521740` | **CBRANCH** | `` | `(ram, 0x52179c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 905 | `0x521742` | **INT_ADD** | `(unique, 0x1000107b, 4)` | `(unique, 0x17200, 4), (const, 0x71c, 4)` | Integer addition |
| 906 | `0x521742` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 907 | `0x521742` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000107b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 908 | `0x521748` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 909 | `0x52174a` | **CBRANCH** | `` | `(ram, 0x52179c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 910 | `0x52175a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb700f8, 4), (ram, 0xb7cb5c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 911 | `0x52175d` | **CBRANCH** | `` | `(ram, 0x5217c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 912 | `0x521765` | **FLOAT_SUB** | `(unique, 0x10000c15, 4)` | `(ram, 0xb700f8, 4), (ram, 0xb7cb5c, 4)` | Floating-point subtraction |
| | | | | | |
| 913 | `0x52176b` | **MULTIEQUAL** | `(unique, 0x10000c19, 4)` | `(unique, 0x10000c15, 4), (unique, 0x10000c21, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 914 | `0x521771` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000c19, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 915 | `0x52177c` | **CBRANCH** | `` | `(ram, 0x52179a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 916 | `0x52177e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x52177e` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x52177e` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x52177e` | **MULTIEQUAL** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (ram, 0x8cc4a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x52177e` | **MULTIEQUAL** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (ram, 0x8cc4a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x52177e` | **MULTIEQUAL** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (ram, 0x8cc4ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x52177e` | **MULTIEQUAL** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (ram, 0x8cc4b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x52177e` | **MULTIEQUAL** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (ram, 0x8cc4b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x52177e` | **MULTIEQUAL** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (ram, 0x8cc4b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x52177e` | **MULTIEQUAL** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (ram, 0x8cc530, 4)` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x52177e` | **MULTIEQUAL** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (ram, 0x8cc534, 4)` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x52177e` | **MULTIEQUAL** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (ram, 0x8cc538, 4)` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x52177e` | **MULTIEQUAL** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (ram, 0x8cce54, 4)` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x52177e` | **MULTIEQUAL** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (ram, 0x8cce58, 4)` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x52177e` | **MULTIEQUAL** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (ram, 0x8cce5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x52177e` | **MULTIEQUAL** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (ram, 0x8cce60, 4)` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x52177e` | **MULTIEQUAL** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (ram, 0x8cce64, 1)` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x52177e` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4)` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4)` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4)` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (ram, 0xb6ec44, 1)` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (ram, 0xb6ec48, 4)` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (ram, 0xb6ec4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (ram, 0xb700f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb700f8, 4)` | `(unique, 0x10000c19, 4), (ram, 0xb700f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (ram, 0xb700fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (ram, 0xb70100, 4)` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (ram, 0xb70104, 4)` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (ram, 0xb70108, 4)` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (ram, 0xb7010c, 4)` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (ram, 0xb70110, 4)` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x52177e` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x52177e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x52177e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x52177e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x52177e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x52177e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x52177e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x52177e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x52177e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x52177e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x52177e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x52177e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 972 | `0x52178a` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 973 | `0x52178e` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 974 | `0x521792` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 975 | `0x52179c` | **INT_ADD** | `(unique, 0x1000109b, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 976 | `0x52179c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 977 | `0x52179c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x52179c` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4), (ram, 0x8cc384, 4...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x52179c` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x52179c` | **MULTIEQUAL** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (ram, 0x8cc4a4, 4), (ram, 0x8cc4a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x52179c` | **MULTIEQUAL** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (ram, 0x8cc4a8, 4), (ram, 0x8cc4a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x52179c` | **MULTIEQUAL** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (ram, 0x8cc4ac, 4), (ram, 0x8cc4ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x52179c` | **MULTIEQUAL** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (ram, 0x8cc4b0, 4), (ram, 0x8cc4b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x52179c` | **MULTIEQUAL** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (ram, 0x8cc4b4, 4), (ram, 0x8cc4b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x52179c` | **MULTIEQUAL** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (ram, 0x8cc4b8, 4), (ram, 0x8cc4b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x52179c` | **MULTIEQUAL** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (ram, 0x8cc530, 4), (ram, 0x8cc530, 4...` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x52179c` | **MULTIEQUAL** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (ram, 0x8cc534, 4), (ram, 0x8cc534, 4...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x52179c` | **MULTIEQUAL** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (ram, 0x8cc538, 4), (ram, 0x8cc538, 4...` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x52179c` | **MULTIEQUAL** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (ram, 0x8cce54, 4), (ram, 0x8cce54, 4...` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x52179c` | **MULTIEQUAL** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (ram, 0x8cce58, 4), (ram, 0x8cce58, 4...` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x52179c` | **MULTIEQUAL** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (ram, 0x8cce5c, 4), (ram, 0x8cce5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x52179c` | **MULTIEQUAL** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (ram, 0x8cce60, 4), (ram, 0x8cce60, 4...` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x52179c` | **MULTIEQUAL** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (ram, 0x8cce64, 1), (ram, 0x8cce64, 1...` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x52179c` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4), (ram, 0x8d610c, 4...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4), (ram, 0xa44498, 4...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4), (ram, 0xa4449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4...` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4...` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (ram, 0xb6ec44, 1), (ram, 0xb6ec44, 1...` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (ram, 0xb6ec48, 4), (ram, 0xb6ec48, 4...` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (ram, 0xb6ec4c, 4), (ram, 0xb6ec4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1), (ram, 0xb6f042, 1...` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1), (ram, 0xb6f043, 1...` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1...` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4...` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (ram, 0xb700f4, 4), (ram, 0xb700f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (ram, 0xb700f8, 4), (ram, 0xb700f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (ram, 0xb700fc, 4), (ram, 0xb700fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (ram, 0xb70100, 4), (ram, 0xb70100, 4...` | SSA phi-node: merge values from multiple contro... |
| 1013 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (ram, 0xb70104, 4), (ram, 0xb70104, 4...` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (ram, 0xb70108, 4), (ram, 0xb70108, 4...` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (ram, 0xb7010c, 4), (ram, 0xb7010c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1016 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (ram, 0xb70110, 4), (ram, 0xb70110, 4...` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 1018 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4...` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x52179c` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x52179c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x52179c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x52179c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x52179c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x52179c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x52179c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x52179c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x52179c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x52179c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x52179c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x52179c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x52179c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x52179c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x52179c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x52179c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000109b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1037 | `0x52179f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1038 | `0x5217a1` | **CBRANCH** | `` | `(ram, 0x52190c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1039 | `0x5217af` | **COPY** | `(ram, 0xb70100, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1040 | `0x5217b4` | **COPY** | `(ram, 0xb700fc, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1041 | `0x5217ba` | **COPY** | `(ram, 0xb700f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1042 | `0x5217c4` | **BRANCH** | `` | `(ram, 0x521970, 1)` | Unconditional jump to target address |
| | | | | | |
| 1043 | `0x5217cf` | **FLOAT_NEG** | `(unique, 0x10000c36, 4)` | `(ram, 0xb7cb5c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1044 | `0x5217d9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xb700f8, 4), (unique, 0x10000c36, 4)` | Floating-point less-than |
| | | | | | |
| 1045 | `0x5217dc` | **CBRANCH** | `` | `(ram, 0x5217ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1046 | `0x5217e4` | **FLOAT_ADD** | `(unique, 0x10000c21, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb700f8, 4)` | Floating-point addition |
| | | | | | |
| 1047 | `0x5217ea` | **BRANCH** | `` | `(ram, 0x52176b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1048 | `0x5217ef` | **INT_ADD** | `(unique, 0x1000107f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1049 | `0x5217ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1050 | `0x5217ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000107f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1051 | `0x5217f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1052 | `0x5217f4` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1053 | `0x5217fc` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1054 | `0x521804` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1055 | `0x52180c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1056 | `0x52180f` | **CBRANCH** | `` | `(ram, 0x521814, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1057 | `0x521811` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1058 | `0x521814` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x521814` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1060 | `0x52181a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1061 | `0x52181f` | **CALL** | `` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 1062 | `0x52181f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x52181f` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x52181f` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x52181f` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x52181f` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x52181f` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x52181f` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x52181f` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x52181f` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x52181f` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x52181f` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x52181f` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x52181f` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x52181f` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x52181f` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x52181f` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x52181f` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x52181f` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x52181f` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x52181f` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x52181f` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x52181f` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x52181f` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x52181f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x52181f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x52181f` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x52181f` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x52181f` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x52181f` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x52181f` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x52181f` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x52181f` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x52181f` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x52181f` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x52181f` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x52181f` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x52181f` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x52181f` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x52181f` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x52181f` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x52181f` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x52181f` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x52181f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x52181f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x52181f` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x52181f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x52181f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x52181f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x52181f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x52181f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x52181f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x52181f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x52181f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x52181f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2324, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1116 | `0x521827` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1117 | `0x521829` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1118 | `0x521831` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1119 | `0x521839` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1120 | `0x521841` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1121 | `0x521844` | **CBRANCH** | `` | `(ram, 0x521849, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1122 | `0x521846` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1123 | `0x521849` | **INT_ADD** | `(unique, 0x10001083, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1124 | `0x521849` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1125 | `0x521849` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x521849` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1127 | `0x52184c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1128 | `0x52184e` | **CBRANCH** | `` | `(ram, 0x521855, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1129 | `0x521850` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1130 | `0x521853` | **BRANCH** | `` | `(ram, 0x521858, 1)` | Unconditional jump to target address |
| | | | | | |
| 1131 | `0x521855` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1132 | `0x521858` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1133 | `0x521858` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1134 | `0x52185f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1135 | `0x521864` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 1136 | `0x521864` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x521864` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x521864` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x521864` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x521864` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x521864` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x521864` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x521864` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x521864` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x521864` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x521864` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x521864` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x521864` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x521864` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x521864` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x521864` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x521864` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x521864` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x521864` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x521864` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x521864` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x521864` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x521864` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x521864` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x521864` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x521864` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x521864` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x521864` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x521864` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x521864` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x521864` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x521864` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x521864` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x521864` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x521864` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x521864` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x521864` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x521864` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x521864` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x521864` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x521864` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x521864` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x521864` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x521864` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x521864` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x521864` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x521864` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x521864` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x521864` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x521864` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x521864` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x521864` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x521864` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x521864` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x521864` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x521864` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x521864` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x236f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1193 | `0x52186d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1194 | `0x521872` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 1195 | `0x521872` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x521872` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x521872` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x521872` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x521872` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x521872` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x521872` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x521872` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x521872` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x521872` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x521872` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x521872` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x521872` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x521872` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x521872` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x521872` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x521872` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x521872` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x521872` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x521872` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x521872` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x521872` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x521872` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x521872` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x521872` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x521872` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x521872` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x521872` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x521872` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x521872` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x521872` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x521872` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x521872` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x521872` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x521872` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x521872` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x521872` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x521872` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x521872` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x521872` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x521872` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x521872` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x521872` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x521872` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x521872` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x521872` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x521872` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x521872` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x521872` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x521872` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x521872` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x521872` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x521872` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x521872` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x521872` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x521872` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x521872` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2383, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1252 | `0x52187e` | **CALL** | `(unique, 0x10001087, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1253 | `0x52187e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x52187e` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x52187e` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x52187e` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x52187e` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x52187e` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x52187e` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x52187e` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x52187e` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x52187e` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x52187e` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x52187e` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x52187e` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x52187e` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x52187e` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x52187e` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x52187e` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x52187e` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x52187e` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x52187e` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x52187e` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x52187e` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x52187e` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x52187e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x52187e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x52187e` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x52187e` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x52187e` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x52187e` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x52187e` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x52187e` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x52187e` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x52187e` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x52187e` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x52187e` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x52187e` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x52187e` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x52187e` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x52187e` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x52187e` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x52187e` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x52187e` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x52187e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x52187e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x52187e` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x52187e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x52187e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x52187e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x52187e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x52187e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x52187e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x52187e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x52187e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x52187e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x52187e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x52187e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x52187e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2391, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x52187e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001087, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1311 | `0x521884` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1312 | `0x52188c` | **CALL** | `(unique, 0x10001091, 10)` | `(ram, 0x420800, 8), (const, 0x3f333333, 4), (unique, 0xa9...` | Direct function call |
| 1313 | `0x52188c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x52188c` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x52188c` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x52188c` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x52188c` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x52188c` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x52188c` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x52188c` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x52188c` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x52188c` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x52188c` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x52188c` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x52188c` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x52188c` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x52188c` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x52188c` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x52188c` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x52188c` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x52188c` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x52188c` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x52188c` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x52188c` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x52188c` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x52188c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x52188c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x52188c` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x52188c` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x52188c` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x52188c` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x52188c` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x52188c` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x52188c` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x52188c` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x52188c` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x52188c` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x52188c` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x52188c` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x52188c` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x52188c` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x52188c` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x52188c` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x52188c` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x52188c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x52188c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x52188c` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x52188c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x52188c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x52188c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x52188c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x52188c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x52188c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x52188c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x52188c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x52188c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x52188c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x52188c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x52188c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x52188c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001091, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1371 | `0x521891` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| 1372 | `0x521891` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 1373 | `0x52189e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1374 | `0x5218a1` | **CALL** | `` | `(ram, 0x40fef0, 8), (unique, 0xa900, 4)` | Direct function call |
| 1375 | `0x5218a1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x5218a1` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x5218a1` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x5218a1` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x5218a1` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x5218a1` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x5218a1` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x5218a1` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x5218a1` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x5218a1` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x5218a1` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x5218a1` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x5218a1` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x5218a1` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x5218a1` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x5218a1` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x5218a1` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x5218a1` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x5218a1` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x5218a1` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x5218a1` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x5218a1` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x5218a1` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x5218a1` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x5218a1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x5218a1` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x5218a1` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x5218a1` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x5218a1` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x5218a1` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x5218a1` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x5218a1` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x5218a1` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x5218a1` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x5218a1` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x5218a1` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x5218a1` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x5218a1` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x5218a1` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x5218a1` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x5218a1` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x5218a1` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x5218a1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x5218a1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x5218a1` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x5218a1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x5218a1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x5218a1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x5218a1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x5218a1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x5218a1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x5218a1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x5218a1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x5218a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x5218a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x5218a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x5218a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1432 | `0x5218aa` | **FLOAT_ADD** | `(unique, 0x1000022c, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffd...` | Floating-point addition |
| | | | | | |
| 1433 | `0x5218c2` | **FLOAT_ADD** | `(unique, 0x1000024c, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 1434 | `0x5218c8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1435 | `0x5218d5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1436 | `0x5218d9` | **FLOAT_ADD** | `(unique, 0x10000264, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 1437 | `0x5218e2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1438 | `0x5218e2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x5218e2` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x5218e2` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x5218e2` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x5218e2` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x5218e2` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x5218e2` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x5218e2` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x5218e2` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x5218e2` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x5218e2` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x5218e2` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x5218e2` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x5218e2` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x5218e2` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x5218e2` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x5218e2` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x5218e2` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x5218e2` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x5218e2` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x5218e2` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x5218e2` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x5218e2` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x5218e2` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x5218e2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x5218e2` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x5218e2` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x5218e2` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x5218e2` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x5218e2` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x5218e2` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x5218e2` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x5218e2` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x5218e2` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x5218e2` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x5218e2` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x5218e2` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x5218e2` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x5218e2` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x5218e2` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x5218e2` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x5218e2` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x5218e2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x5218e2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x5218e2` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x5218e2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x5218e2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x5218e2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x5218e2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x5218e2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x5218e2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000022c, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x5218e2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000024c, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x5218e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000264, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x5218e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x5218e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x5218e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2438, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1494 | `0x5218ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1495 | `0x5218ec` | **CBRANCH** | `` | `(ram, 0x5218fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1496 | `0x5218ee` | **COPY** | `(ram, 0xb700f8, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1497 | `0x5218f8` | **BRANCH** | `` | `(ram, 0x52177e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1498 | `0x5218fd` | **COPY** | `(ram, 0xb700f8, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1499 | `0x521907` | **BRANCH** | `` | `(ram, 0x52179a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1500 | `0x521911` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f080, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1501 | `0x521913` | **CBRANCH** | `` | `(ram, 0x521970, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1502 | `0x521921` | **CALL** | `(unique, 0x1000109f, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 1503 | `0x521921` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x521921` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x521921` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x521921` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x521921` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x521921` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x521921` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x521921` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x521921` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x521921` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x521921` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x521921` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x521921` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x521921` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x521921` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x521921` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x521921` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x521921` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x521921` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x521921` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x521921` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x521921` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x521921` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x521921` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x521921` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x521921` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x521921` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x521921` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x521921` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x521921` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x521921` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x521921` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x521921` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x521921` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x521921` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x521921` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x521921` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x521921` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x521921` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x521921` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x521921` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x521921` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x521921` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x521921` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x521921` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x521921` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x521921` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x521921` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x521921` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x521921` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x521921` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x521921` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x521921` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x521921` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x521921` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x521921` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x221f, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x521921` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000109f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1560 | `0x521926` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 1561 | `0x52192c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1562 | `0x52192e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| | | | | | |
| 1563 | `0x521932` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1564 | `0x521934` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb70100, 4)` | P-code operation |
| | | | | | |
| 1565 | `0x52193a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1566 | `0x52193c` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1567 | `0x52193e` | **FLOAT2FLOAT** | `(ram, 0xb70100, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 1568 | `0x521944` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffac, 4)` | P-code operation |
| | | | | | |
| 1569 | `0x521948` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1570 | `0x52194a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb700fc, 4)` | P-code operation |
| | | | | | |
| 1571 | `0x521950` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1572 | `0x521952` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1573 | `0x521954` | **FLOAT2FLOAT** | `(ram, 0xb700fc, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 1574 | `0x52195a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffc0, 4)` | P-code operation |
| 1575 | `0x52195a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1576 | `0x52195e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb700f4, 4)` | P-code operation |
| | | | | | |
| 1577 | `0x521964` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1578 | `0x521966` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1579 | `0x521968` | **FLOAT2FLOAT** | `(ram, 0xb700f4, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 1580 | `0x521970` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1581 | `0x521970` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 1582 | `0x521970` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1583 | `0x521970` | **MULTIEQUAL** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (ram, 0x8cc4a4, 4), (ram, 0x8cc4a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1584 | `0x521970` | **MULTIEQUAL** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (ram, 0x8cc4a8, 4), (ram, 0x8cc4a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1585 | `0x521970` | **MULTIEQUAL** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (ram, 0x8cc4ac, 4), (ram, 0x8cc4ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1586 | `0x521970` | **MULTIEQUAL** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (ram, 0x8cc4b0, 4), (ram, 0x8cc4b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1587 | `0x521970` | **MULTIEQUAL** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (ram, 0x8cc4b4, 4), (ram, 0x8cc4b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1588 | `0x521970` | **MULTIEQUAL** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (ram, 0x8cc4b8, 4), (ram, 0x8cc4b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1589 | `0x521970` | **MULTIEQUAL** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (ram, 0x8cc530, 4), (ram, 0x8cc530, 4)` | SSA phi-node: merge values from multiple contro... |
| 1590 | `0x521970` | **MULTIEQUAL** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (ram, 0x8cc534, 4), (ram, 0x8cc534, 4)` | SSA phi-node: merge values from multiple contro... |
| 1591 | `0x521970` | **MULTIEQUAL** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (ram, 0x8cc538, 4), (ram, 0x8cc538, 4)` | SSA phi-node: merge values from multiple contro... |
| 1592 | `0x521970` | **MULTIEQUAL** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (ram, 0x8cce54, 4), (ram, 0x8cce54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1593 | `0x521970` | **MULTIEQUAL** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (ram, 0x8cce58, 4), (ram, 0x8cce58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1594 | `0x521970` | **MULTIEQUAL** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (ram, 0x8cce5c, 4), (ram, 0x8cce5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1595 | `0x521970` | **MULTIEQUAL** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (ram, 0x8cce60, 4), (ram, 0x8cce60, 4)` | SSA phi-node: merge values from multiple contro... |
| 1596 | `0x521970` | **MULTIEQUAL** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (ram, 0x8cce64, 1), (ram, 0x8cce64, 1)` | SSA phi-node: merge values from multiple contro... |
| 1597 | `0x521970` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1598 | `0x521970` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4), (ram, 0xa44498, 4)` | SSA phi-node: merge values from multiple contro... |
| 1599 | `0x521970` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4), (ram, 0xa4449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1600 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1601 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1602 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1603 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1604 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1605 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (ram, 0xb6ec44, 1), (ram, 0xb6ec44, 1)` | SSA phi-node: merge values from multiple contro... |
| 1606 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (ram, 0xb6ec48, 4), (ram, 0xb6ec48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1607 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (ram, 0xb6ec4c, 4), (ram, 0xb6ec4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1608 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 1609 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 1610 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 1611 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 1612 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (ram, 0xb700f4, 4), (ram, 0xb700f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1613 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (ram, 0xb700f8, 4), (ram, 0xb700f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1614 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (ram, 0xb700fc, 4), (ram, 0xb700fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1615 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (ram, 0xb70100, 4), (ram, 0xb70100, 4)` | SSA phi-node: merge values from multiple contro... |
| 1616 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (ram, 0xb70104, 4), (ram, 0xb70104, 4)` | SSA phi-node: merge values from multiple contro... |
| 1617 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (ram, 0xb70108, 4), (ram, 0xb70108, 4)` | SSA phi-node: merge values from multiple contro... |
| 1618 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (ram, 0xb7010c, 4), (ram, 0xb7010c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1619 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (ram, 0xb70110, 4), (ram, 0xb70110, 4)` | SSA phi-node: merge values from multiple contro... |
| 1620 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 1621 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 1622 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1623 | `0x521970` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1624 | `0x521970` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1625 | `0x521970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1626 | `0x521970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1627 | `0x521970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1628 | `0x521970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1629 | `0x521970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1630 | `0x521970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1631 | `0x521970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1632 | `0x521970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1633 | `0x521970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1634 | `0x521970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1635 | `0x521970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1636 | `0x521976` | **FLOAT_MULT** | `(unique, 0x10000c47, 4)` | `(ram, 0xb700fc, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 1637 | `0x521980` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb70100, 4)` | P-code operation |
| | | | | | |
| 1638 | `0x521986` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 1639 | `0x521986` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1640 | `0x52198c` | **BRANCH** | `` | `(ram, 0x5219e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1641 | `0x52198e` | **INT_ADD** | `(unique, 0x10001055, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 1642 | `0x52198e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1643 | `0x52198e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1644 | `0x52198e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1645 | `0x521994` | **COPY** | `(ram, 0xb700f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1646 | `0x52199e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 1647 | `0x52199e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1648 | `0x5219a4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 1649 | `0x5219a4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1650 | `0x5219aa` | **CALLOTHER** | `(unique, 0x10001059, 10)` | `(const, 0x67, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1651 | `0x5219aa` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001059, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1652 | `0x5219ae` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6ec14, 4)` | P-code operation |
| | | | | | |
| 1653 | `0x5219b4` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 1654 | `0x5219b4` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 1655 | `0x5219ba` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1656 | `0x5219bc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1657 | `0x5219be` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 1658 | `0x5219c0` | **CALLOTHER** | `(unique, 0x10001063, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (unique, 0xb870...` | Special/user-defined call (intrinsic, syscall, ... |
| 1659 | `0x5219c0` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10001063, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1660 | `0x5219c2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 1661 | `0x5219c6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| | | | | | |
| 1662 | `0x5219cc` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0xb6ec10, 4)` | P-code operation |
| 1663 | `0x5219cc` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 1664 | `0x5219d2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1665 | `0x5219d4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 1666 | `0x5219da` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(ram, 0xc3efa4, 4)` | P-code operation |
| 1667 | `0x5219da` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 1668 | `0x5219e0` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1669 | `0x5219e2` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1670 | `0x5219e4` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 1671 | `0x5219e6` | **CALLOTHER** | `(unique, 0x1000106d, 10)` | `(const, 0x66, 4), (register, 0x1110, 10), (unique, 0xb870...` | Special/user-defined call (intrinsic, syscall, ... |
| 1672 | `0x5219e6` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000106d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1673 | `0x5219e8` | **INT_ADD** | `(unique, 0x100010a9, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 1674 | `0x5219e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1675 | `0x5219e8` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | SSA phi-node: merge values from multiple contro... |
| 1676 | `0x5219e8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1677 | `0x5219e8` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 1678 | `0x5219e8` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1679 | `0x5219e8` | **MULTIEQUAL** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (ram, 0x8cc4a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1680 | `0x5219e8` | **MULTIEQUAL** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (ram, 0x8cc4a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1681 | `0x5219e8` | **MULTIEQUAL** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (ram, 0x8cc4ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1682 | `0x5219e8` | **MULTIEQUAL** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (ram, 0x8cc4b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1683 | `0x5219e8` | **MULTIEQUAL** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (ram, 0x8cc4b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1684 | `0x5219e8` | **MULTIEQUAL** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (ram, 0x8cc4b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1685 | `0x5219e8` | **MULTIEQUAL** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (ram, 0x8cc530, 4)` | SSA phi-node: merge values from multiple contro... |
| 1686 | `0x5219e8` | **MULTIEQUAL** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (ram, 0x8cc534, 4)` | SSA phi-node: merge values from multiple contro... |
| 1687 | `0x5219e8` | **MULTIEQUAL** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (ram, 0x8cc538, 4)` | SSA phi-node: merge values from multiple contro... |
| 1688 | `0x5219e8` | **MULTIEQUAL** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (ram, 0x8cce54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1689 | `0x5219e8` | **MULTIEQUAL** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (ram, 0x8cce58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1690 | `0x5219e8` | **MULTIEQUAL** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (ram, 0x8cce5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1691 | `0x5219e8` | **MULTIEQUAL** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (ram, 0x8cce60, 4)` | SSA phi-node: merge values from multiple contro... |
| 1692 | `0x5219e8` | **MULTIEQUAL** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (ram, 0x8cce64, 1)` | SSA phi-node: merge values from multiple contro... |
| 1693 | `0x5219e8` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1694 | `0x5219e8` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4)` | SSA phi-node: merge values from multiple contro... |
| 1695 | `0x5219e8` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1696 | `0x5219e8` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1697 | `0x5219e8` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_3.md)