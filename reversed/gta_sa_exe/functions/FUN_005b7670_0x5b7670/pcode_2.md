_Part 2 of 2_ | [Previous part](pcode.md)

---

| 777 | `0x5b7ab4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 778 | `0x5b7ab9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 779 | `0x5b7abe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 780 | `0x5b7ac3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 781 | `0x5b7ac8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 782 | `0x5b7ad3` | **CALL** | `` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x10000525,...` | Direct function call |
| 783 | `0x5b7ad3` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5b7ad3` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5b7ad3` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5b7ad3` | **COPY** | `(unique, 0x10000525, 4)` | `(const, 0x869970, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 787 | `0x5b7ad8` | **SUBPIECE** | `(stack, 0xfffffffffffffe48, 1)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 788 | `0x5b7adc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000ae1, 4), (stack, 0xfff...` | Store value to memory address |
| 789 | `0x5b7adc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 790 | `0x5b7adc` | **CAST** | `(unique, 0x10000ae1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 791 | `0x5b7ae2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 792 | `0x5b7aec` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 793 | `0x5b7af3` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000ae9, 4), (unique, 0x10000719, 4)` | Integer addition |
| 794 | `0x5b7af3` | **INT_SUB** | `(unique, 0x10000719, 4)` | `(const, 0x38, 4), (unique, 0x10000ae5, 4)` | Integer subtraction |
| 795 | `0x5b7af3` | **CAST** | `(unique, 0x10000ae5, 4)` | `(unique, 0x7f00, 4)` | Type cast without changing bit representation |
| 796 | `0x5b7af3` | **CAST** | `(unique, 0x10000ae9, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 797 | `0x5b7af5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 798 | `0x5b7af5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7f00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 799 | `0x5b7af7` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 800 | `0x5b7af7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 801 | `0x5b7afa` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 802 | `0x5b7afb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 803 | `0x5b7afd` | **CBRANCH** | `` | `(ram, 0x5b7af5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 804 | `0x5b7aff` | **SUBPIECE** | `(stack, 0xfffffffffffffe50, 1)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 805 | `0x5b7b03` | **SUBPIECE** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 806 | `0x5b7b08` | **INT_ADD** | `(unique, 0x10000af1, 4)` | `(unique, 0x10000aed, 4), (const, 0x35, 4)` | Integer addition |
| 807 | `0x5b7b08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 808 | `0x5b7b08` | **CAST** | `(unique, 0x10000aed, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 809 | `0x5b7b08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000af1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x5b7b0b` | **INT_ADD** | `(unique, 0x10000af9, 4)` | `(unique, 0x10000af5, 4), (const, 0x36, 4)` | Integer addition |
| 811 | `0x5b7b0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 812 | `0x5b7b0b` | **CAST** | `(unique, 0x10000af5, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 813 | `0x5b7b0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000af9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 814 | `0x5b7b16` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 815 | `0x5b7b16` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 816 | `0x5b7b1e` | **COPY** | `(stack, 0xfffffffffffffe60, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 817 | `0x5b7b22` | **COPY** | `(stack, 0xfffffffffffffe6c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 818 | `0x5b7b26` | **COPY** | `(stack, 0xfffffffffffffe78, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 819 | `0x5b7b2a` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 820 | `0x5b7b2e` | **COPY** | `(stack, 0xfffffffffffffe74, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 821 | `0x5b7b32` | **COPY** | `(stack, 0xfffffffffffffe68, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 822 | `0x5b7b36` | **COPY** | `(stack, 0xfffffffffffffe70, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 823 | `0x5b7b3a` | **COPY** | `(stack, 0xfffffffffffffe5c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 824 | `0x5b7b3e` | **COPY** | `(stack, 0xfffffffffffffe54, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 825 | `0x5b7b42` | **COPY** | `(stack, 0xfffffffffffffe58, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 826 | `0x5b7b46` | **COPY** | `(stack, 0xfffffffffffffe4c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 827 | `0x5b7b4a` | **COPY** | `(stack, 0xfffffffffffffe50, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 828 | `0x5b7b4e` | **COPY** | `(stack, 0xfffffffffffffe48, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 829 | `0x5b7b52` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 830 | `0x5b7b56` | **COPY** | `(stack, 0xfffffffffffffe98, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 831 | `0x5b7b5a` | **COPY** | `(stack, 0xfffffffffffffe9c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 832 | `0x5b7b5e` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 833 | `0x5b7b62` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 834 | `0x5b7b69` | **COPY** | `(stack, 0xfffffffffffffeac, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 835 | `0x5b7b70` | **COPY** | `(stack, 0xfffffffffffffe88, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 836 | `0x5b7b74` | **COPY** | `(stack, 0xfffffffffffffe8c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 837 | `0x5b7b78` | **COPY** | `(stack, 0xfffffffffffffe90, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 838 | `0x5b7b7c` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 839 | `0x5b7b83` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 840 | `0x5b7b8a` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 841 | `0x5b7b91` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 842 | `0x5b7b99` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 843 | `0x5b7b9e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 844 | `0x5b7ba6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 845 | `0x5b7bae` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 846 | `0x5b7bb6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 847 | `0x5b7bbb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffea8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 848 | `0x5b7bc3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 849 | `0x5b7bcb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 850 | `0x5b7bd3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 851 | `0x5b7bdb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffea4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 852 | `0x5b7be3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 853 | `0x5b7beb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 854 | `0x5b7bf0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 855 | `0x5b7bf5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 856 | `0x5b7bfa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 857 | `0x5b7bff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 858 | `0x5b7c04` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 859 | `0x5b7c09` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 860 | `0x5b7c11` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 861 | `0x5b7c19` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 862 | `0x5b7c21` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 863 | `0x5b7c29` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 864 | `0x5b7c31` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 865 | `0x5b7c39` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffea0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 866 | `0x5b7c41` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 867 | `0x5b7c49` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 868 | `0x5b7c50` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 869 | `0x5b7c5c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 870 | `0x5b7c64` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 871 | `0x5b7c68` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 872 | `0x5b7c70` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 873 | `0x5b7c78` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 874 | `0x5b7c80` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 875 | `0x5b7c84` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 876 | `0x5b7c8c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 877 | `0x5b7c94` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 878 | `0x5b7c9c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 879 | `0x5b7ca4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 880 | `0x5b7cb2` | **CALL** | `` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x10000521,...` | Direct function call |
| 881 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 2)` | `(stack, 0xfffffffffffffe80, 2), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x5b7cb2` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x5b7cb2` | **SUBPIECE** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 910 | `0x5b7cb2` | **COPY** | `(unique, 0x10000521, 4)` | `(const, 0x8698f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 911 | `0x5b7cc4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 912 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x5b7cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 940 | `0x5b7cd0` | **INT_ADD** | `(unique, 0x10000a09, 4)` | `(unique, 0x10000a05, 4), (const, 0x12, 4)` | Integer addition |
| 941 | `0x5b7cd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 942 | `0x5b7cd0` | **CAST** | `(unique, 0x10000a05, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 943 | `0x5b7cd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a09, 4)` | Type cast without changing bit representation |
| | | | | | |
| 944 | `0x5b7cd3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 945 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x5b7cd3` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0x576, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 973 | `0x5b7cdc` | **INT_ADD** | `(unique, 0x10000a11, 4)` | `(unique, 0x10000a0d, 4), (const, 0x13, 4)` | Integer addition |
| 974 | `0x5b7cdc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 975 | `0x5b7cdc` | **CAST** | `(unique, 0x10000a0d, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 976 | `0x5b7cdc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 977 | `0x5b7cdf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 978 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x5b7cdf` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1006 | `0x5b7ce8` | **SUBPIECE** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1007 | `0x5b7cec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a15, 4), (register, 0x...` | Store value to memory address |
| 1008 | `0x5b7cec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1009 | `0x5b7cec` | **CAST** | `(unique, 0x10000a15, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1010 | `0x5b7cf3` | **INT_ADD** | `(unique, 0x10000a1d, 4)` | `(unique, 0x10000a19, 4), (const, 0x15, 4)` | Integer addition |
| 1011 | `0x5b7cf3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1012 | `0x5b7cf3` | **CAST** | `(unique, 0x10000a19, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1013 | `0x5b7cf3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1014 | `0x5b7cf6` | **SUBPIECE** | `(stack, 0xfffffffffffffea0, 1)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1015 | `0x5b7cfa` | **INT_ADD** | `(unique, 0x10000a25, 4)` | `(unique, 0x10000a21, 4), (const, 0x2e, 4)` | Integer addition |
| 1016 | `0x5b7cfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1017 | `0x5b7cfa` | **CAST** | `(unique, 0x10000a21, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1018 | `0x5b7cfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a25, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1019 | `0x5b7cfd` | **SUBPIECE** | `(stack, 0xfffffffffffffe6c, 1)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1020 | `0x5b7d01` | **INT_ADD** | `(unique, 0x10000a2d, 4)` | `(unique, 0x10000a29, 4), (const, 0x11, 4)` | Integer addition |
| 1021 | `0x5b7d01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1022 | `0x5b7d01` | **CAST** | `(unique, 0x10000a29, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1023 | `0x5b7d01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1024 | `0x5b7d04` | **SUBPIECE** | `(stack, 0xfffffffffffffe78, 1)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1025 | `0x5b7d08` | **INT_ADD** | `(unique, 0x10000a35, 4)` | `(unique, 0x10000a31, 4), (const, 0x2f, 4)` | Integer addition |
| 1026 | `0x5b7d08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1027 | `0x5b7d08` | **CAST** | `(unique, 0x10000a31, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1028 | `0x5b7d08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a35, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1029 | `0x5b7d0b` | **SUBPIECE** | `(stack, 0xfffffffffffffe64, 1)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1030 | `0x5b7d0f` | **INT_ADD** | `(unique, 0x10000a3d, 4)` | `(unique, 0x10000a39, 4), (const, 0x16, 4)` | Integer addition |
| 1031 | `0x5b7d0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1032 | `0x5b7d0f` | **CAST** | `(unique, 0x10000a39, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1033 | `0x5b7d0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1034 | `0x5b7d12` | **SUBPIECE** | `(stack, 0xfffffffffffffe74, 1)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1035 | `0x5b7d16` | **INT_ADD** | `(unique, 0x10000a45, 4)` | `(unique, 0x10000a41, 4), (const, 0x17, 4)` | Integer addition |
| 1036 | `0x5b7d16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1037 | `0x5b7d16` | **CAST** | `(unique, 0x10000a41, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1038 | `0x5b7d16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a45, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1039 | `0x5b7d19` | **SUBPIECE** | `(stack, 0xfffffffffffffe68, 1)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1040 | `0x5b7d1d` | **INT_ADD** | `(unique, 0x10000a4d, 4)` | `(unique, 0x10000a49, 4), (const, 0x1a, 4)` | Integer addition |
| 1041 | `0x5b7d1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1042 | `0x5b7d1d` | **CAST** | `(unique, 0x10000a49, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1043 | `0x5b7d1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1044 | `0x5b7d20` | **SUBPIECE** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1045 | `0x5b7d24` | **INT_ADD** | `(unique, 0x10000a55, 4)` | `(unique, 0x10000a51, 4), (const, 0x1b, 4)` | Integer addition |
| 1046 | `0x5b7d24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1047 | `0x5b7d24` | **CAST** | `(unique, 0x10000a51, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1048 | `0x5b7d24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1049 | `0x5b7d27` | **SUBPIECE** | `(stack, 0xfffffffffffffe5c, 1)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1050 | `0x5b7d2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a59, 4), (stack, 0xfff...` | Store value to memory address |
| 1051 | `0x5b7d2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1052 | `0x5b7d2b` | **CAST** | `(unique, 0x10000a59, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1053 | `0x5b7d2e` | **SUBPIECE** | `(stack, 0xfffffffffffffe54, 1)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1054 | `0x5b7d32` | **INT_ADD** | `(unique, 0x10000a61, 4)` | `(unique, 0x10000a5d, 4), (const, 0x19, 4)` | Integer addition |
| 1055 | `0x5b7d32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1056 | `0x5b7d32` | **CAST** | `(unique, 0x10000a5d, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1057 | `0x5b7d32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1058 | `0x5b7d35` | **SUBPIECE** | `(stack, 0xfffffffffffffe58, 1)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1059 | `0x5b7d39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a65, 4), (stack, 0xfff...` | Store value to memory address |
| 1060 | `0x5b7d39` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1061 | `0x5b7d39` | **CAST** | `(unique, 0x10000a65, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1062 | `0x5b7d3c` | **SUBPIECE** | `(stack, 0xfffffffffffffe4c, 1)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1063 | `0x5b7d40` | **INT_ADD** | `(unique, 0x10000a6d, 4)` | `(unique, 0x10000a69, 4), (const, 0x1d, 4)` | Integer addition |
| 1064 | `0x5b7d40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1065 | `0x5b7d40` | **CAST** | `(unique, 0x10000a69, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1066 | `0x5b7d40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1067 | `0x5b7d43` | **SUBPIECE** | `(stack, 0xfffffffffffffe50, 1)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1068 | `0x5b7d47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a71, 4), (stack, 0xfff...` | Store value to memory address |
| 1069 | `0x5b7d47` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1070 | `0x5b7d47` | **CAST** | `(unique, 0x10000a71, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1071 | `0x5b7d4a` | **SUBPIECE** | `(stack, 0xfffffffffffffe48, 1)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1072 | `0x5b7d4e` | **INT_ADD** | `(unique, 0x10000a79, 4)` | `(unique, 0x10000a75, 4), (const, 0x21, 4)` | Integer addition |
| 1073 | `0x5b7d4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1074 | `0x5b7d4e` | **CAST** | `(unique, 0x10000a75, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1075 | `0x5b7d4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1076 | `0x5b7d51` | **SUBPIECE** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1077 | `0x5b7d55` | **INT_ADD** | `(unique, 0x10000a81, 4)` | `(unique, 0x10000a7d, 4), (const, 0x1e, 4)` | Integer addition |
| 1078 | `0x5b7d55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1079 | `0x5b7d55` | **CAST** | `(unique, 0x10000a7d, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1080 | `0x5b7d55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a81, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1081 | `0x5b7d58` | **SUBPIECE** | `(stack, 0xfffffffffffffea4, 1)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1082 | `0x5b7d5c` | **INT_ADD** | `(unique, 0x10000a89, 4)` | `(unique, 0x10000a85, 4), (const, 0x1f, 4)` | Integer addition |
| 1083 | `0x5b7d5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1084 | `0x5b7d5c` | **CAST** | `(unique, 0x10000a85, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1085 | `0x5b7d5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a89, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1086 | `0x5b7d5f` | **SUBPIECE** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1087 | `0x5b7d63` | **INT_ADD** | `(unique, 0x10000a91, 4)` | `(unique, 0x10000a8d, 4), (const, 0x22, 4)` | Integer addition |
| 1088 | `0x5b7d63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1089 | `0x5b7d63` | **CAST** | `(unique, 0x10000a8d, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1090 | `0x5b7d63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1091 | `0x5b7d66` | **SUBPIECE** | `(stack, 0xfffffffffffffeb0, 1)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1092 | `0x5b7d6d` | **INT_ADD** | `(unique, 0x10000a99, 4)` | `(unique, 0x10000a95, 4), (const, 0x25, 4)` | Integer addition |
| 1093 | `0x5b7d6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1094 | `0x5b7d6d` | **CAST** | `(unique, 0x10000a95, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1095 | `0x5b7d6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1096 | `0x5b7d70` | **SUBPIECE** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1097 | `0x5b7d74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a9d, 4), (stack, 0xfff...` | Store value to memory address |
| 1098 | `0x5b7d74` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1099 | `0x5b7d74` | **CAST** | `(unique, 0x10000a9d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1100 | `0x5b7d77` | **SUBPIECE** | `(stack, 0xfffffffffffffea8, 1)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1101 | `0x5b7d7e` | **INT_ADD** | `(unique, 0x10000aa5, 4)` | `(unique, 0x10000aa1, 4), (const, 0x2b, 4)` | Integer addition |
| 1102 | `0x5b7d7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1103 | `0x5b7d7e` | **CAST** | `(unique, 0x10000aa1, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1104 | `0x5b7d7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aa5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1105 | `0x5b7d81` | **SUBPIECE** | `(stack, 0xfffffffffffffe8c, 1)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1106 | `0x5b7d85` | **INT_ADD** | `(unique, 0x10000aad, 4)` | `(unique, 0x10000aa9, 4), (const, 0x23, 4)` | Integer addition |
| 1107 | `0x5b7d85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1108 | `0x5b7d85` | **CAST** | `(unique, 0x10000aa9, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1109 | `0x5b7d85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1110 | `0x5b7d88` | **INT_ADD** | `(unique, 0x10000ab5, 4)` | `(unique, 0x10000ab1, 4), (const, 0x26, 4)` | Integer addition |
| 1111 | `0x5b7d88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1112 | `0x5b7d88` | **CAST** | `(unique, 0x10000ab1, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1113 | `0x5b7d88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ab5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1114 | `0x5b7d8b` | **INT_ADD** | `(unique, 0x10000abd, 4)` | `(unique, 0x10000ab9, 4), (const, 0x29, 4)` | Integer addition |
| 1115 | `0x5b7d8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1116 | `0x5b7d8b` | **CAST** | `(unique, 0x10000ab9, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1117 | `0x5b7d8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000abd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1118 | `0x5b7d8e` | **SUBPIECE** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1119 | `0x5b7d95` | **SUBPIECE** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1120 | `0x5b7d99` | **SUBPIECE** | `(stack, 0xfffffffffffffeac, 1)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1121 | `0x5b7da0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000ac1, 4), (stack, 0xfff...` | Store value to memory address |
| 1122 | `0x5b7da0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1123 | `0x5b7da0` | **CAST** | `(unique, 0x10000ac1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1124 | `0x5b7da3` | **SUBPIECE** | `(stack, 0xfffffffffffffe90, 1)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1125 | `0x5b7da7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000ac5, 4), (stack, 0xfff...` | Store value to memory address |
| 1126 | `0x5b7da7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1127 | `0x5b7da7` | **CAST** | `(unique, 0x10000ac5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1128 | `0x5b7daa` | **SUBPIECE** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1129 | `0x5b7db2` | **INT_ADD** | `(unique, 0x10000acd, 4)` | `(unique, 0x10000ac9, 4), (const, 0x27, 4)` | Integer addition |
| 1130 | `0x5b7db2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1131 | `0x5b7db2` | **CAST** | `(unique, 0x10000ac9, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1132 | `0x5b7db2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000acd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1133 | `0x5b7db5` | **INT_ADD** | `(unique, 0x10000ad5, 4)` | `(unique, 0x10000ad1, 4), (const, 0x2a, 4)` | Integer addition |
| 1134 | `0x5b7db5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1135 | `0x5b7db5` | **CAST** | `(unique, 0x10000ad1, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1136 | `0x5b7db5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1137 | `0x5b7db8` | **INT_ADD** | `(unique, 0x10000add, 4)` | `(unique, 0x10000ad9, 4), (const, 0x2d, 4)` | Integer addition |
| 1138 | `0x5b7db8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1139 | `0x5b7db8` | **CAST** | `(unique, 0x10000ad9, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1140 | `0x5b7db8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000add, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1141 | `0x5b7dc3` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 1142 | `0x5b7dc3` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1143 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x5b7dc3` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1169 | `0x5b7dc8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1170 | `0x5b7dcd` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1171 | `0x5b7dd5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1172 | `0x5b7dda` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1173 | `0x5b7ddf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1174 | `0x5b7de3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1175 | `0x5b7de7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1176 | `0x5b7deb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1177 | `0x5b7def` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1178 | `0x5b7df3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1179 | `0x5b7df7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1180 | `0x5b7dfb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1181 | `0x5b7e00` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1182 | `0x5b7e05` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1183 | `0x5b7e0a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1184 | `0x5b7e0f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1185 | `0x5b7e1a` | **CALL** | `` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x1000051d,...` | Direct function call |
| 1186 | `0x5b7e1a` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x5b7e1a` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 2)` | `(stack, 0xfffffffffffffe80, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x5b7e1a` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 1)` | `(stack, 0xfffffffffffffe84, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x5b7e1a` | **COPY** | `(unique, 0x1000051d, 4)` | `(const, 0x8698c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1190 | `0x5b7e35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009ed, 4), (stack, 0xfff...` | Store value to memory address |
| 1191 | `0x5b7e35` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1192 | `0x5b7e35` | **CAST** | `(unique, 0x100009ed, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1193 | `0x5b7e3b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1194 | `0x5b7e42` | **INT_ADD** | `(unique, 0x100009f5, 4)` | `(unique, 0x100009f1, 4), (const, 0x2e, 4)` | Integer addition |
| 1195 | `0x5b7e42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1196 | `0x5b7e42` | **CAST** | `(unique, 0x100009f1, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1197 | `0x5b7e42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1198 | `0x5b7e45` | **INT_ADD** | `(unique, 0x100009fd, 4)` | `(unique, 0x100009f9, 4), (const, 0x2f, 4)` | Integer addition |
| 1199 | `0x5b7e45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1200 | `0x5b7e45` | **CAST** | `(unique, 0x100009f9, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 1201 | `0x5b7e45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1202 | `0x5b7e49` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x7400, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1203 | `0x5b7e4d` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x10000a01, 4), (unique, 0x7...` | Direct function call |
| 1204 | `0x5b7e4d` | **CAST** | `(unique, 0x10000a01, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1205 | `0x5b7e5e` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 1206 | `0x5b7e5e` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 1207 | `0x5b7e63` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1208 | `0x5b7e6b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1209 | `0x5b7e70` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1210 | `0x5b7e75` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1211 | `0x5b7e7a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1212 | `0x5b7e7f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1213 | `0x5b7e8a` | **CALL** | `` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x10000519,...` | Direct function call |
| 1214 | `0x5b7e8a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x5b7e8a` | **COPY** | `(unique, 0x10000519, 4)` | `(const, 0x8698b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1216 | `0x5b7e9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1217 | `0x5b7e9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1218 | `0x5b7ea5` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 1219 | `0x5b7ea5` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 1220 | `0x5b7eaa` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1221 | `0x5b7eb2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1222 | `0x5b7eba` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1223 | `0x5b7ec2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1224 | `0x5b7ec7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1225 | `0x5b7ecc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1226 | `0x5b7ed1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1227 | `0x5b7ed6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1228 | `0x5b7ee1` | **CALL** | `` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x10000515,...` | Direct function call |
| 1229 | `0x5b7ee1` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 1)` | `(stack, 0xfffffffffffffedc, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x5b7ee1` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x5b7ee1` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x5b7ee1` | **COPY** | `(unique, 0x10000515, 4)` | `(const, 0x869898, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1233 | `0x5b7eff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1234 | `0x5b7eff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1235 | `0x5b7f02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1236 | `0x5b7f02` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1237 | `0x5b7f05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009bd, 4), (stack, 0xfff...` | Store value to memory address |
| 1238 | `0x5b7f05` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1239 | `0x5b7f05` | **CAST** | `(unique, 0x100009bd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1240 | `0x5b7f10` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 1241 | `0x5b7f10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 1242 | `0x5b7f15` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1243 | `0x5b7f1d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1244 | `0x5b7f25` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1245 | `0x5b7f2d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1246 | `0x5b7f35` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1247 | `0x5b7f3d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1248 | `0x5b7f45` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1249 | `0x5b7f4d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1250 | `0x5b7f55` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1251 | `0x5b7f5d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1252 | `0x5b7f65` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1253 | `0x5b7f6a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1254 | `0x5b7f6f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1255 | `0x5b7f74` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1256 | `0x5b7f79` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1257 | `0x5b7f84` | **CALL** | `` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x10000511,...` | Direct function call |
| 1258 | `0x5b7f84` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x5b7f84` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x5b7f84` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x5b7f84` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x5b7f84` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x5b7f84` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x5b7f84` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x5b7f84` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x5b7f84` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x5b7f84` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x5b7f84` | **COPY** | `(unique, 0x10000511, 4)` | `(const, 0x869868, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1269 | `0x5b7f9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1270 | `0x5b7f9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1271 | `0x5b7fa8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1272 | `0x5b7fa8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1273 | `0x5b7fb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1274 | `0x5b7fb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1275 | `0x5b7fbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1276 | `0x5b7fbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1277 | `0x5b7fc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1278 | `0x5b7fc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1279 | `0x5b7fd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1280 | `0x5b7fd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1281 | `0x5b7fd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1282 | `0x5b7fdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1283 | `0x5b7fdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1284 | `0x5b7fec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1285 | `0x5b7fec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1286 | `0x5b7fef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1287 | `0x5b7fef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1288 | `0x5b7ff2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009b9, 4), (register, 0x...` | Store value to memory address |
| 1289 | `0x5b7ff2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1290 | `0x5b7ff2` | **CAST** | `(unique, 0x100009b9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1291 | `0x5b7ffe` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 1292 | `0x5b7ffe` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **PIECE** | Concatenate two values into a larger one |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |