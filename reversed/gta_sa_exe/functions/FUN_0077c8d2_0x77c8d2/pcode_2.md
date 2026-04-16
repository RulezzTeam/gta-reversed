_Part 2 of 13_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 838 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x77cad8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x77cad8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x77cad8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x77cad8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002f4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 844 | `0x77cadd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 845 | `0x77cadf` | **CBRANCH** | `` | `(ram, 0x77e517, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 846 | `0x77cae5` | **INT_ADD** | `(unique, 0x10002f53, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 847 | `0x77cae5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 848 | `0x77cae5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002f53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 849 | `0x77cae8` | **INT_ADD** | `(unique, 0x10002f57, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 850 | `0x77cae8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 851 | `0x77cae8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002f57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 852 | `0x77caeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 853 | `0x77caed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 854 | `0x77caef` | **CBRANCH** | `` | `(ram, 0x77e313, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 855 | `0x77caf5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 856 | `0x77caf5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 857 | `0x77caf5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 858 | `0x77caf8` | **CBRANCH** | `` | `(ram, 0x77e2f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 859 | `0x77cafe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10002f5b, 4)` | Load value from memory address |
| 860 | `0x77cafe` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 861 | `0x77cafe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 862 | `0x77cafe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 863 | `0x77cafe` | **CAST** | `(unique, 0x10002f5b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 864 | `0x77cb02` | **CBRANCH** | `` | `(ram, 0x77e2f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 865 | `0x77cb0b` | **INT_ADD** | `(unique, 0x10002f6f, 4)` | `(unique, 0x10002f6b, 4), (const, 0x1, 4)` | Integer addition |
| 866 | `0x77cb0b` | **CAST** | `(unique, 0x10002f6b, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 867 | `0x77cb0b` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10002f6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 868 | `0x77cb0e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffcc, 4), (const...` | Store value to memory address |
| | | | | | |
| 869 | `0x77cb14` | **BRANCH** | `` | `(ram, 0x77e318, 1)` | Unconditional jump to target address |
| | | | | | |
| 870 | `0x77cb19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Integer equality comparison (==) |
| | | | | | |
| 871 | `0x77cb1c` | **CBRANCH** | `` | `(ram, 0x77cc07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 872 | `0x77cb1c` | **COPY** | `(unique, 0x10002533, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 873 | `0x77cb1c` | **COPY** | `(unique, 0x1000257f, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 874 | `0x77cb25` | **INT_ADD** | `(unique, 0x10002efb, 4)` | `(unique, 0x10002ef7, 4), (const, 0x14, 4)` | Integer addition |
| 875 | `0x77cb25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 876 | `0x77cb25` | **CAST** | `(unique, 0x10002ef7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 877 | `0x77cb25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002efb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 878 | `0x77cb28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 879 | `0x77cb2b` | **CBRANCH** | `` | `(ram, 0x77cb36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 880 | `0x77cb2d` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Unsigned integer less-than (<) |
| | | | | | |
| 881 | `0x77cb30` | **CBRANCH** | `` | `(ram, 0x77cc07, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 882 | `0x77cb39` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 883 | `0x77cb39` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 884 | `0x77cb3c` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 885 | `0x77cb3c` | **CBRANCH** | `` | `(ram, 0x77e7ba, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 886 | `0x77cb3c` | **COPY** | `(unique, 0x1000282f, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 887 | `0x77cb42` | **INT_ADD** | `(unique, 0x10002f0b, 4)` | `(unique, 0x10002f07, 4), (const, 0x18, 4)` | Integer addition |
| 888 | `0x77cb42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 889 | `0x77cb42` | **CAST** | `(unique, 0x10002f07, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 890 | `0x77cb42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002f0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 891 | `0x77cb45` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 892 | `0x77cb45` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 893 | `0x77cb48` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 894 | `0x77cb48` | **CBRANCH** | `` | `(ram, 0x77e7ba, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 895 | `0x77cb48` | **COPY** | `(unique, 0x10002833, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 896 | `0x77cb4e` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 897 | `0x77cb52` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 898 | `0x77cb52` | **CBRANCH** | `` | `(ram, 0x77ca5a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 899 | `0x77cb58` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 900 | `0x77cb5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 901 | `0x77cb5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 902 | `0x77cb61` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 903 | `0x77cb64` | **INT_ADD** | `(unique, 0x10002f13, 4)` | `(unique, 0x10002f0f, 4), (const, 0x18, 4)` | Integer addition |
| 904 | `0x77cb64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 905 | `0x77cb64` | **CAST** | `(unique, 0x10002f0f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 906 | `0x77cb64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002f13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 907 | `0x77cb6c` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 908 | `0x77cb6f` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x18, 4), (con...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 909 | `0x77cb75` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 910 | `0x77cb7b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 911 | `0x77cb7b` | **COPY** | `(unique, 0x1000255b, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 912 | `0x77cb7b` | **COPY** | `(unique, 0x1000258b, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 913 | `0x77cb7c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 914 | `0x77cb7c` | **CBRANCH** | `` | `(ram, 0x77cb7e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 915 | `0x77cb7c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 916 | `0x77cb7c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 917 | `0x77cb7c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 918 | `0x77cb7c` | **BRANCH** | `` | `(ram, 0x77cb7c, 1)` | Unconditional jump to target address |
| 919 | `0x77cb7c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x77cb7c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000255b, 4), (unique, 0x1000255f, 4)` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x77cb7c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000258b, 4), (unique, 0x1000258f, 4)` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x77cb7c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 923 | `0x77cb7c` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 924 | `0x77cb7c` | **COPY** | `(unique, 0x1000255f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 925 | `0x77cb7c` | **COPY** | `(unique, 0x1000258f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 926 | `0x77cb7e` | **INT_ADD** | `(unique, 0x10002f1b, 4)` | `(unique, 0x10002f17, 4), (const, 0x14, 4)` | Integer addition |
| 927 | `0x77cb7e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 928 | `0x77cb7e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 929 | `0x77cb7e` | **CAST** | `(unique, 0x10002f17, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 930 | `0x77cb7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002f1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 931 | `0x77cb81` | **CBRANCH** | `` | `(ram, 0x77cb58, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 932 | `0x77cb93` | **INT_ADD** | `(unique, 0x10002ee7, 4)` | `(unique, 0x10002ee3, 4), (const, 0x20, 4)` | Integer addition |
| 933 | `0x77cb93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 934 | `0x77cb93` | **CAST** | `(unique, 0x10002ee3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 935 | `0x77cb93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002ee7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 936 | `0x77cb96` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77e869, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| 937 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x77cb96` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x77cb96` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x77cb96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x77cb96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x325b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 974 | `0x77cb9b` | **BRANCH** | `` | `(ram, 0x77ce22, 1)` | Unconditional jump to target address |
| | | | | | |
| 975 | `0x77cba0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 976 | `0x77cba2` | **CBRANCH** | `` | `(ram, 0x77e7ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 977 | `0x77cba2` | **COPY** | `(unique, 0x100027ab, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 978 | `0x77cba8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 979 | `0x77cbaa` | **CBRANCH** | `` | `(ram, 0x77e7ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 980 | `0x77cbaa` | **COPY** | `(unique, 0x100027af, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 981 | `0x77cbb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 982 | `0x77cbb3` | **CBRANCH** | `` | `(ram, 0x77ca5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 983 | `0x77cbc1` | **CALL** | `(unique, 0x10002d2f, 4)` | `(ram, 0x7850ce, 8)` | Direct function call |
| 984 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x77cbc1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x77cbc1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x77cbc1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x77cbc1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x77cbc1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002d2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1022 | `0x77cbc6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1023 | `0x77cbc8` | **CBRANCH** | `` | `(ram, 0x77cbfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1024 | `0x77cbca` | **INT_ADD** | `(unique, 0x10002d33, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1025 | `0x77cbca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1026 | `0x77cbca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002d33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1027 | `0x77cbcd` | **INT_ADD** | `(unique, 0x10002d37, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 1028 | `0x77cbcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1029 | `0x77cbcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002d37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1030 | `0x77cbd0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1031 | `0x77cbd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1032 | `0x77cbd2` | **CBRANCH** | `` | `(ram, 0x77cbfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1033 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1048 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1056 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1058 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1061 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1062 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x77cbd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1070 | `0x77cbdc` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10002d3b, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 1071 | `0x77cbdc` | **CAST** | `(unique, 0x10002d3b, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1072 | `0x77cbe4` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 1073 | `0x77cbef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 1074 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x77cbef` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x77cbef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x77cbef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x77cbef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1efe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1111 | `0x77cbf6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1112 | `0x77cbf8` | **CBRANCH** | `` | `(ram, 0x77e7bf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 1113 | `0x77cbf8` | **COPY** | `(unique, 0x1000269f, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 1114 | `0x77cbf8` | **COPY** | `(unique, 0x100028ff, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1115 | `0x77cbfe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1116 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1117 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1130 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1131 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1133 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1134 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1135 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1138 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1139 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1140 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1141 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1142 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1143 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x77cbfe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1153 | `0x77cc01` | **CBRANCH** | `` | `(ram, 0x77e7a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1154 | `0x77cc01` | **COPY** | `(unique, 0x1000252f, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 1155 | `0x77cc01` | **COPY** | `(unique, 0x1000257b, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1156 | `0x77cc0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1157 | `0x77cc11` | **CBRANCH** | `` | `(ram, 0x77e7ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1158 | `0x77cc11` | **COPY** | `(unique, 0x100027a3, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1159 | `0x77cc17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1160 | `0x77cc19` | **CBRANCH** | `` | `(ram, 0x77e7ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1161 | `0x77cc19` | **COPY** | `(unique, 0x100027a7, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1162 | `0x77cc1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1163 | `0x77cc22` | **CBRANCH** | `` | `(ram, 0x77ca5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1164 | `0x77cc2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1165 | `0x77cc2c` | **CBRANCH** | `` | `(ram, 0x77e7ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1166 | `0x77cc2c` | **COPY** | `(unique, 0x1000282b, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1167 | `0x77cc37` | **INT_LEFT** | `(unique, 0x10002eab, 4)` | `(unique, 0x10002ea7, 4), (const, 0x2, 4)` | Left bit shift |
| 1168 | `0x77cc37` | **CAST** | `(unique, 0x10002ea7, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 1169 | `0x77cc37` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002eab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1170 | `0x77cc3e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (unique, 0x10002eaf, 4)` | Direct function call |
| 1171 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x77cc3e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x77cc3e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x77cc3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x77cc3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x77cc3e` | **CAST** | `(unique, 0x10002eaf, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1209 | `0x77cc43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1210 | `0x77cc49` | **CBRANCH** | `` | `(ram, 0x77e4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1211 | `0x77cc4f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1212 | `0x77cc53` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x100024d7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1213 | `0x77cc53` | **CBRANCH** | `` | `(ram, 0x77cc60, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1214 | `0x77cc55` | **INT_ADD** | `(unique, 0x10002eb3, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1215 | `0x77cc55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1216 | `0x77cc55` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1217 | `0x77cc55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002eb3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1218 | `0x77cc58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1219 | `0x77cc58` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x10002eb7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1220 | `0x77cc58` | **CAST** | `(unique, 0x10002eb7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1221 | `0x77cc5b` | **INT_ADD** | `(unique, 0x10002ebf, 4)` | `(unique, 0x10002ebb, 4), (const, 0x1, 4)` | Integer addition |
| 1222 | `0x77cc5b` | **CAST** | `(unique, 0x10002ebb, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1223 | `0x77cc5b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10002ebf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1224 | `0x77cc5c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x100024d7, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1225 | `0x77cc5e` | **CBRANCH** | `` | `(ram, 0x77cc55, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1226 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1227 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1228 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1229 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1230 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1231 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1232 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1233 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1234 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1235 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1236 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1238 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x77cc60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1263 | `0x77cc67` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10002ec3, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 1264 | `0x77cc67` | **CAST** | `(unique, 0x10002ec3, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1265 | `0x77cc6f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x24000000, 4)` | Bitwise OR |
| | | | | | |
| 1266 | `0x77cc7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 1267 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x77cc7d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x77cc7d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x77cc7d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x77cc7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x303a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1304 | `0x77cc84` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1305 | `0x77cc86` | **CBRANCH** | `` | `(ram, 0x77e7bf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 1306 | `0x77cc86` | **COPY** | `(unique, 0x10002777, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1307 | `0x77cc8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1308 | `0x77cc8f` | **CBRANCH** | `` | `(ram, 0x77e7a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1309 | `0x77cca0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10002ec7, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1310 | `0x77cca0` | **COPY** | `(unique, 0x1000256b, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 1311 | `0x77cca0` | **COPY** | `(unique, 0x1000259b, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 1312 | `0x77cca0` | **CAST** | `(unique, 0x10002ec7, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1313 | `0x77cca3` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1314 | `0x77cca3` | **CBRANCH** | `` | `(ram, 0x77cca5, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1315 | `0x77cca3` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1316 | `0x77cca3` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1317 | `0x77cca3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1318 | `0x77cca3` | **BRANCH** | `` | `(ram, 0x77cca3, 1)` | Unconditional jump to target address |
| 1319 | `0x77cca3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x77cca3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000256b, 4), (unique, 0x1000256f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x77cca3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000259b, 4), (unique, 0x1000259f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x77cca3` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1323 | `0x77cca3` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1324 | `0x77cca3` | **COPY** | `(unique, 0x1000256f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1325 | `0x77cca3` | **COPY** | `(unique, 0x1000259f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1326 | `0x77cca7` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10002ecb, 4), (const, 0x3, 4)` | Bitwise AND |
| 1327 | `0x77cca7` | **COPY** | `(unique, 0x10002563, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1328 | `0x77cca7` | **COPY** | `(unique, 0x10002593, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 1329 | `0x77cca7` | **CAST** | `(unique, 0x10002ecb, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1330 | `0x77ccaa` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1331 | `0x77ccaa` | **CBRANCH** | `` | `(ram, 0x77ccac, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1332 | `0x77ccaa` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1333 | `0x77ccaa` | **INT_ADD** | `(unique, 0x10002ed3, 4)` | `(unique, 0x10002ecf, 4), (const, 0x1, 4)` | Integer addition |
| 1334 | `0x77ccaa` | **INT_ADD** | `(unique, 0x10002edb, 4)` | `(unique, 0x10002ed7, 4), (const, 0x1, 4)` | Integer addition |
| 1335 | `0x77ccaa` | **LOAD** | `(unique, 0x100024ab, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1336 | `0x77ccaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10002edf, 4), (unique, 0x12...` | Store value to memory address |
| 1337 | `0x77ccaa` | **BRANCH** | `` | `(ram, 0x77ccaa, 1)` | Unconditional jump to target address |
| 1338 | `0x77ccaa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x77ccaa` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10002563, 4), (unique, 0x10002567, 4)` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x77ccaa` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10002593, 4), (unique, 0x10002597, 4)` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x77ccaa` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x100024ab, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1342 | `0x77ccaa` | **COPY** | `(unique, 0x10002567, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1343 | `0x77ccaa` | **COPY** | `(unique, 0x10002597, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1344 | `0x77ccaa` | **CAST** | `(unique, 0x10002ecf, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1345 | `0x77ccaa` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10002ed3, 4)` | Type cast without changing bit representation |
| 1346 | `0x77ccaa` | **CAST** | `(unique, 0x10002ed7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1347 | `0x77ccaa` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10002edb, 4)` | Type cast without changing bit representation |
| 1348 | `0x77ccaa` | **CAST** | `(unique, 0x10002edf, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1349 | `0x77ccb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1350 | `0x77ccb3` | **CBRANCH** | `` | `(ram, 0x77e7ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1351 | `0x77ccb3` | **COPY** | `(unique, 0x10002827, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1352 | `0x77ccbe` | **INT_LEFT** | `(unique, 0x10002e8f, 4)` | `(unique, 0x10002e8b, 4), (const, 0x2, 4)` | Left bit shift |
| 1353 | `0x77ccbe` | **CAST** | `(unique, 0x10002e8b, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 1354 | `0x77ccbe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002e8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1355 | `0x77ccc5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (unique, 0x10002e93, 4)` | Direct function call |
| 1356 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x77ccc5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x77ccc5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x77ccc5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x77ccc5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x77ccc5` | **CAST** | `(unique, 0x10002e93, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1394 | `0x77ccca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1395 | `0x77ccd0` | **CBRANCH** | `` | `(ram, 0x77e4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1396 | `0x77ccd6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1397 | `0x77ccda` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x100024d7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1398 | `0x77ccda` | **CBRANCH** | `` | `(ram, 0x77cc60, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1399 | `0x77ccdc` | **INT_ADD** | `(unique, 0x10002e97, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 1400 | `0x77ccdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1401 | `0x77ccdc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x77ccdc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002e97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1403 | `0x77ccdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1404 | `0x77ccdf` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x10002e9b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1405 | `0x77ccdf` | **CAST** | `(unique, 0x10002e9b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1406 | `0x77cce2` | **INT_ADD** | `(unique, 0x10002ea3, 4)` | `(unique, 0x10002e9f, 4), (const, 0x1, 4)` | Integer addition |
| 1407 | `0x77cce2` | **CAST** | `(unique, 0x10002e9f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1408 | `0x77cce2` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10002ea3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1409 | `0x77cce3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x100024d7, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1410 | `0x77cce5` | **CBRANCH** | `` | `(ram, 0x77ccdc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1411 | `0x77ccec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1412 | `0x77ccee` | **CBRANCH** | `` | `(ram, 0x77e7ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1413 | `0x77ccee` | **COPY** | `(unique, 0x10002823, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1414 | `0x77ccf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1415 | `0x77ccf7` | **CBRANCH** | `` | `(ram, 0x77e7a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1416 | `0x77cd03` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x10002e67, 4), (const, 0xc, 4)` | Integer multiplication |
| 1417 | `0x77cd03` | **CAST** | `(unique, 0x10002e67, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1418 | `0x77cd07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 1419 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x77cd07` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x77cd07` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x77cd07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x77cd07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e06, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1458 | `0x77cd0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1459 | `0x77cd14` | **CBRANCH** | `` | `(ram, 0x77e4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1460 | `0x77cd1c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1461 | `0x77cd1e` | **COPY** | `(unique, 0x10002523, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1462 | `0x77cd21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 1463 | `0x77cd21` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x77cd21` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10002523, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x77cd21` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x77cd21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0x77cd21` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x77cd21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x77cd21` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x77cd21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1471 | `0x77cd21` | **PTRSUB** | `(unique, 0x10001d65, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 1472 | `0x77cd21` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10001d65, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1473 | `0x77cd25` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1474 | `0x77cd26` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10002e6b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1475 | `0x77cd26` | **CAST** | `(unique, 0x10002e6b, 4)` | `(unique, 0x100024d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1476 | `0x77cd28` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1477 | `0x77cd2b` | **CBRANCH** | `` | `(ram, 0x77cd21, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1478 | `0x77cd35` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffff90, 4), (stac...` | Direct function call |
| 1479 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x77cd35` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x77cd35` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x77cd35` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x77cd35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1518 | `0x77cd3c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1519 | `0x77cd3e` | **CBRANCH** | `` | `(ram, 0x77e7bf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 1520 | `0x77cd3e` | **COPY** | `(unique, 0x1000275f, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1521 | `0x77cd4c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffff94, 4), (stac...` | Direct function call |
| 1522 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x77cd4c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x77cd4c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x77cd4c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x77cd4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1561 | `0x77cd53` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1562 | `0x77cd55` | **CBRANCH** | `` | `(ram, 0x77e7bf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 1563 | `0x77cd55` | **COPY** | `(unique, 0x10002763, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1564 | `0x77cd63` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffff98, 4), (stac...` | Direct function call |
| 1565 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x77cd63` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x77cd63` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x77cd63` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x77cd63` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ead, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1604 | `0x77cd6a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1605 | `0x77cd6c` | **CBRANCH** | `` | `(ram, 0x77e7bf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 1606 | `0x77cd6c` | **COPY** | `(unique, 0x10002767, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1607 | `0x77cd7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0x8, 4), (stack, 0xffffffffff...` | Direct function call |
| 1608 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x77cd7a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x77cd7a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x77cd7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x77cd7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ec8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1647 | `0x77cd81` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1648 | `0x77cd83` | **CBRANCH** | `` | `(ram, 0x77e7bf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 1649 | `0x77cd83` | **COPY** | `(unique, 0x1000276b, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1650 | `0x77cd91` | **INT_AND** | `(unique, 0x10002e73, 4)` | `(unique, 0x10002e6f, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 1651 | `0x77cd91` | **CAST** | `(unique, 0x10002e6f, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 1652 | `0x77cd91` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002e73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1653 | `0x77cd9c` | **INT_OR** | `(unique, 0x10002e7b, 4)` | `(unique, 0x10002e77, 4), (const, 0x11000000, 4)` | Bitwise OR |
| 1654 | `0x77cd9c` | **CAST** | `(unique, 0x10002e77, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 1655 | `0x77cd9c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002e7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1656 | `0x77cdaa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 1657 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x77cdaa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x77cdaa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x77cdaa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x77cdaa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f0c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1696 | `0x77cdb1` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1697 | `0x77cdb3` | **CBRANCH** | `` | `(ram, 0x77e7bf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 1698 | `0x77cdb3` | **COPY** | `(unique, 0x1000276f, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_3.md)