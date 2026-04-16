_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 812 | `0x554482` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000012a, 4), (ram, 0xb72914, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 813 | `0x554484` | **CBRANCH** | `` | `(ram, 0x55448a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 814 | `0x554486` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 815 | `0x554488` | **CBRANCH** | `` | `(ram, 0x55441c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 816 | `0x55448a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 817 | `0x55448a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 818 | `0x55448d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 819 | `0x55448f` | **CBRANCH** | `` | `(ram, 0x55457b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 820 | `0x554495` | **INT_ADD** | `(unique, 0x10000382, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 821 | `0x554495` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 822 | `0x554495` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 823 | `0x554498` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 824 | `0x55449a` | **CBRANCH** | `` | `(ram, 0x554576, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 825 | `0x5544a0` | **INT_ADD** | `(unique, 0x1000038a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 826 | `0x5544a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 827 | `0x5544a3` | **BRANCH** | `` | `(ram, 0x55458a, 1)` | Unconditional jump to target address |
| | | | | | |
| 828 | `0x5544a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 829 | `0x5544ac` | **INT_ADD** | `(unique, 0x10000328, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 830 | `0x5544ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 831 | `0x5544ac` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 832 | `0x5544ac` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5544ac` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5544ac` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5544ac` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5544ac` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5544ac` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5544ac` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5544ac` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x5544ac` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x5544ac` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x5544ac` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x5544ac` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x5544ac` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x5544ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 846 | `0x5544b1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 847 | `0x5544b7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 848 | `0x5544b7` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 849 | `0x5544b7` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 850 | `0x5544b7` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 851 | `0x5544b7` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 852 | `0x5544b7` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 853 | `0x5544b7` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 854 | `0x5544b7` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 855 | `0x5544b7` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 856 | `0x5544b7` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 857 | `0x5544b7` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 858 | `0x5544b7` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 859 | `0x5544b7` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 860 | `0x5544b7` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 861 | `0x5544b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 862 | `0x5544bb` | **CBRANCH** | `` | `(ram, 0x554476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 863 | `0x5544bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 864 | `0x5544bd` | **PTRSUB** | `(unique, 0x1000024c, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 865 | `0x5544bd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000024c, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 866 | `0x5544c4` | **INT_ADD** | `(unique, 0x1000031c, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 867 | `0x5544c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 868 | `0x5544c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 869 | `0x5544c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 870 | `0x5544c9` | **CBRANCH** | `` | `(ram, 0x554476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 871 | `0x5544cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000320, 4), (const, 0xff, 1)` | Store value to memory address |
| 872 | `0x5544cb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x5544cb` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x5544cb` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x5544cb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x5544cb` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x5544cb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x5544cb` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x5544cb` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x5544cb` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x5544cb` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x5544cb` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x5544cb` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x5544cb` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x5544cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 886 | `0x5544cb` | **CAST** | `(unique, 0x10000320, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 887 | `0x5544cf` | **BRANCH** | `` | `(ram, 0x554476, 1)` | Unconditional jump to target address |
| | | | | | |
| 888 | `0x5544d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 889 | `0x5544d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 890 | `0x5544d4` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| 891 | `0x5544d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 892 | `0x5544d9` | **CBRANCH** | `` | `(ram, 0x554476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 893 | `0x5544db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 894 | `0x5544db` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 895 | `0x5544de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 896 | `0x5544e0` | **CBRANCH** | `` | `(ram, 0x55441c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 897 | `0x5544e6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (register, 0x0, 1)` | Signed integer less-than (<) |
| 898 | `0x5544e6` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 899 | `0x5544e8` | **CBRANCH** | `` | `(ram, 0x554502, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 900 | `0x5544ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c724, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 901 | `0x5544f1` | **CBRANCH** | `` | `(ram, 0x55441c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 902 | `0x5544f7` | **INT_ADD** | `(unique, 0x100002fe, 4)` | `(unique, 0x100002fa, 4), (const, 0x22, 4)` | Integer addition |
| 903 | `0x5544f7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 904 | `0x5544f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 905 | `0x5544f7` | **CAST** | `(unique, 0x100002fa, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 906 | `0x5544f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 907 | `0x5544fc` | **CBRANCH** | `` | `(ram, 0x55441c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 908 | `0x554504` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 909 | `0x554504` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x554504` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x554504` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x554504` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x554504` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x554504` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x554504` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x554504` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x554504` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x554504` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x554504` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x554504` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x554504` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 922 | `0x554509` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 923 | `0x55450b` | **CBRANCH** | `` | `(ram, 0x554380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 924 | `0x554513` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71fae0, 8)` | Direct function call |
| 925 | `0x554513` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x554513` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x554513` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x554513` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x554513` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x554513` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x554513` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x554513` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x554513` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x554513` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x554513` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x554513` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x554513` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 938 | `0x554518` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 939 | `0x55451a` | **CBRANCH** | `` | `(ram, 0x554380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 940 | `0x554520` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 941 | `0x554520` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 942 | `0x554523` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000145, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 943 | `0x554523` | **INT_AND** | `(unique, 0x10000145, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 944 | `0x554526` | **CBRANCH** | `` | `(ram, 0x554425, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 945 | `0x55452c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 946 | `0x55452c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 947 | `0x55452f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 948 | `0x554531` | **CBRANCH** | `` | `(ram, 0x554538, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 949 | `0x554533` | **INT_ADD** | `(unique, 0x10000302, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 950 | `0x554533` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 951 | `0x554536` | **BRANCH** | `` | `(ram, 0x55453b, 1)` | Unconditional jump to target address |
| | | | | | |
| 952 | `0x554538` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 953 | `0x55453b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 954 | `0x554541` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 955 | `0x554546` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 956 | `0x554546` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x554546` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x554546` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x554546` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x554546` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x554546` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x554546` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x554546` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x554546` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x554546` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x554546` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x554546` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x554546` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x554546` | **PTRSUB** | `(unique, 0x10000258, 4)` | `(const, 0x0, 4), (const, 0xb76870, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 970 | `0x554550` | **CALL** | `(unique, 0x10000306, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 971 | `0x554550` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x554550` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x554550` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x554550` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x554550` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x554550` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x554550` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x554550` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x554550` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x554550` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x554550` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x554550` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x554550` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x554550` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000306, 10)` | Type cast without changing bit representation |
| | | | | | |
| 985 | `0x554556` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 986 | `0x55455a` | **CALL** | `` | `(ram, 0x734570, 8), (stack, 0x4, 4), (unique, 0xa900, 4)` | Direct function call |
| 987 | `0x55455a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x55455a` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x55455a` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x55455a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x55455a` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x55455a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x55455a` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x55455a` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x55455a` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x55455a` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x55455a` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x55455a` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x55455a` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1000 | `0x55455f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1001 | `0x55455f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1002 | `0x554566` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff7fff, 4)` | Bitwise AND |
| | | | | | |
| 1003 | `0x55456b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1004 | `0x55456b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x55456b` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x55456b` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x55456b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x55456b` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x55456b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x55456b` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x55456b` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x55456b` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x55456b` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x55456b` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x55456b` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x55456b` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x55456b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1018 | `0x55456f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1019 | `0x554575` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1020 | `0x554575` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 1021 | `0x554575` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 1022 | `0x554575` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 1023 | `0x554575` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1024 | `0x554575` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 1025 | `0x554575` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 1026 | `0x554575` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 1027 | `0x554575` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 1028 | `0x554575` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 1029 | `0x554575` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 1030 | `0x554575` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 1031 | `0x554575` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 1032 | `0x554575` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1033 | `0x554576` | **INT_ADD** | `(unique, 0x10000386, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1034 | `0x554576` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1035 | `0x554579` | **BRANCH** | `` | `(ram, 0x55458a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1036 | `0x55457b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1037 | `0x55457b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1038 | `0x55457e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1039 | `0x554580` | **CBRANCH** | `` | `(ram, 0x554587, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1040 | `0x554582` | **INT_ADD** | `(unique, 0x1000037e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1041 | `0x554582` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1042 | `0x554585` | **BRANCH** | `` | `(ram, 0x55458a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1043 | `0x554587` | **PTRADD** | `(unique, 0x1000037a, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1044 | `0x554587` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1045 | `0x55458a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1046 | `0x55458a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1047 | `0x55458c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1048 | `0x55458c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1049 | `0x55458f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1050 | `0x55458f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1051 | `0x55459a` | **FLOAT_SUB** | `(unique, 0x100001f9, 4)` | `(unique, 0x17200, 4), (ram, 0xb76870, 4)` | Floating-point subtraction |
| | | | | | |
| 1052 | `0x5545ac` | **FLOAT_SUB** | `(unique, 0x10000221, 4)` | `(unique, 0x17200, 4), (ram, 0xb76874, 4)` | Floating-point subtraction |
| | | | | | |
| 1053 | `0x5545ba` | **FLOAT_SUB** | `(unique, 0x10000211, 4)` | `(unique, 0x17200, 4), (ram, 0xb76878, 4)` | Floating-point subtraction |
| | | | | | |
| 1054 | `0x5545c2` | **FLOAT_MULT** | `(unique, 0x1000020d, 4)` | `(unique, 0x10000211, 4), (unique, 0x10000211, 4)` | Floating-point multiplication |
| | | | | | |
| 1055 | `0x5545c6` | **FLOAT_MULT** | `(unique, 0x1000021d, 4)` | `(unique, 0x10000221, 4), (unique, 0x10000221, 4)` | Floating-point multiplication |
| | | | | | |
| 1056 | `0x5545c8` | **FLOAT_ADD** | `(unique, 0x10000209, 4)` | `(unique, 0x1000021d, 4), (unique, 0x1000020d, 4)` | Floating-point addition |
| | | | | | |
| 1057 | `0x5545cc` | **FLOAT_MULT** | `(unique, 0x100001fd, 4)` | `(unique, 0x100001f9, 4), (unique, 0x100001f9, 4)` | Floating-point multiplication |
| | | | | | |
| 1058 | `0x5545ce` | **FLOAT_ADD** | `(unique, 0x10000201, 4)` | `(unique, 0x100001fd, 4), (unique, 0x10000209, 4)` | Floating-point addition |
| | | | | | |
| 1059 | `0x5545d0` | **FLOAT_SQRT** | `(unique, 0x10000205, 4)` | `(unique, 0x10000201, 4)` | Floating-point square root |
| | | | | | |
| 1060 | `0x5545e0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000205, 4)` | Store value to memory address |
| 1061 | `0x5545e0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x5545e0` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x5545e0` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x5545e0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x5545e0` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x5545e0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x5545e0` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x5545e0` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x5545e0` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x5545e0` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x5545e0` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x5545e0` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x5545e0` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1074 | `0x5545ee` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x43960000, 4), (unique, 0x10000205, 4)` | Floating-point less-than |
| | | | | | |
| 1075 | `0x5545f1` | **CBRANCH** | `` | `(ram, 0x554636, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1076 | `0x5545f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1077 | `0x5545f9` | **FLOAT_MULT** | `(unique, 0x10000236, 4)` | `(ram, 0xb6f118, 4), (unique, 0x1000038e, 4)` | Floating-point multiplication |
| 1078 | `0x5545f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1079 | `0x5545f9` | **CAST** | `(unique, 0x1000038e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1080 | `0x554606` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x43960000, 4), (unique, 0x10000236, 4)` | Floating-point less-than |
| | | | | | |
| 1081 | `0x55460f` | **CBRANCH** | `` | `(ram, 0x554636, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1082 | `0x554615` | **FLOAT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x10000236, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| | | | | | |
| 1083 | `0x554621` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000205, 4), (unique, 0x10000185, 4)` | Floating-point less-than |
| | | | | | |
| 1084 | `0x554624` | **CBRANCH** | `` | `(ram, 0x554636, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1085 | `0x55462a` | **FLOAT_SUB** | `(unique, 0x10000199, 4)` | `(unique, 0x10000236, 4), (const, 0x43960000, 4)` | Floating-point subtraction |
| | | | | | |
| 1086 | `0x554630` | **FLOAT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x10000199, 4), (unique, 0x10000205, 4)` | Floating-point addition |
| | | | | | |
| 1087 | `0x554634` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x1000019d, 4)` | Store value to memory address |
| 1088 | `0x554634` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x554634` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x554634` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x554634` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x554634` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x554634` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x554634` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x554634` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x554634` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x554634` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x554634` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x554634` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x554634` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1101 | `0x554636` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 1102 | `0x554636` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1...` | SSA phi-node: merge values from multiple contro... |
| 1103 | `0x554636` | **MULTIEQUAL** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (ram, 0xb6f04a, 1), (ram, 0xb6f04a, 1...` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x554636` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1105 | `0x554636` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4...` | SSA phi-node: merge values from multiple contro... |
| 1106 | `0x554636` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x554636` | **MULTIEQUAL** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (ram, 0xb745c0, 1), (ram, 0xb745c0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x554636` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1), (ram, 0xb745c1, 1...` | SSA phi-node: merge values from multiple contro... |
| 1109 | `0x554636` | **MULTIEQUAL** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (ram, 0xb745d4, 4), (ram, 0xb745d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1110 | `0x554636` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4), (ram, 0xb76870, 4...` | SSA phi-node: merge values from multiple contro... |
| 1111 | `0x554636` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4), (ram, 0xb76874, 4...` | SSA phi-node: merge values from multiple contro... |
| 1112 | `0x554636` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4), (ram, 0xb76878, 4...` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x554636` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4), (ram, 0xc7c724, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1114 | `0x55463a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1115 | `0x554640` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x553f60, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 1116 | `0x554640` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x554640` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x554640` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x554640` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x554640` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x554640` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x554640` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x554640` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x554640` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x554640` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x554640` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x554640` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x554640` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x554640` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x554640` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x554640` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1132 | `0x55464e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1133 | `0x55464e` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 1134 | `0x55464e` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 1135 | `0x55464e` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 1136 | `0x55464e` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1137 | `0x55464e` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 1138 | `0x55464e` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 1139 | `0x55464e` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 1140 | `0x55464e` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 1141 | `0x55464e` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 1142 | `0x55464e` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 1143 | `0x55464e` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 1144 | `0x55464e` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 1145 | `0x55464e` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |