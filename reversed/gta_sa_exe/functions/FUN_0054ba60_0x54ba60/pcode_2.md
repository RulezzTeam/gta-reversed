_Part 2 of 14_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 791 | `0x54bd03` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001348, 4)` | Load value from memory address |
| 792 | `0x54bd03` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 793 | `0x54bd03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 794 | `0x54bd03` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 795 | `0x54bd03` | **CAST** | `(unique, 0x10001348, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 796 | `0x54bd07` | **CBRANCH** | `` | `(ram, 0x54c94b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 797 | `0x54bd11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe3a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 798 | `0x54bd13` | **CBRANCH** | `` | `(ram, 0x54c94b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 799 | `0x54bd24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000134c, 4), (ram, 0xb7cd7...` | Store value to memory address |
| 800 | `0x54bd24` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x54bd24` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x54bd24` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x54bd24` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x54bd24` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x54bd24` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x54bd24` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x54bd24` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x54bd24` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x54bd24` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 810 | `0x54bd24` | **CAST** | `(unique, 0x1000134c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 811 | `0x54bd28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 812 | `0x54bd2d` | **INT_ADD** | `(unique, 0x10001350, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 813 | `0x54bd2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 814 | `0x54bd2d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 815 | `0x54bd2d` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x54bd2d` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x54bd2d` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x54bd2d` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x54bd2d` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x54bd2d` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x54bd2d` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x54bd2d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x54bd2d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x54bd2d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x54bd2d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x54bd2d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x54bd2d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x54bd2d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x54bd2d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x54bd2d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x54bd2d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x54bd2d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x54bd2d` | **PTRSUB** | `(unique, 0x10000d16, 4)` | `(const, 0x0, 4), (const, 0xb73710, 4)` | Pointer subtraction or struct field offset access |
| 894 | `0x54bd2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001350, 4)` | Type cast without changing bit representation |
| | | | | | |
| 895 | `0x54bd38` | **COPY** | `(stack, 0xfffffffffffffe28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 896 | `0x54bd3c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10001354, 4)` | Signed integer less-than (<) |
| 897 | `0x54bd3c` | **CBRANCH** | `` | `(ram, 0x54cf8d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 898 | `0x54bd3c` | **COPY** | `(unique, 0x1000120c, 4)` | `(stack, 0xfffffffffffffeb8, 4)` | Direct copy/assignment of a value |
| 899 | `0x54bd3c` | **COPY** | `(unique, 0x1000125c, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| 900 | `0x54bd3c` | **COPY** | `(unique, 0x100012ac, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 901 | `0x54bd3c` | **CAST** | `(unique, 0x10001354, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 902 | `0x54bd42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 903 | `0x54bd42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 904 | `0x54bd47` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10001358, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 905 | `0x54bd47` | **CAST** | `(unique, 0x10001358, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 906 | `0x54bd4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000b6b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 907 | `0x54bd4a` | **INT_AND** | `(unique, 0x10000b6b, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 908 | `0x54bd4a` | **INT_AND** | `(unique, 0x10000b82, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 909 | `0x54bd4d` | **COPY** | `(stack, 0xfffffffffffffe44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 910 | `0x54bd55` | **COPY** | `(stack, 0xfffffffffffffe3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 911 | `0x54bd5d` | **CBRANCH** | `` | `(ram, 0x54be56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 912 | `0x54bd63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 913 | `0x54bd63` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 914 | `0x54bd66` | **INT_RIGHT** | `(register, 0xc, 4)` | `(unique, 0x1000135c, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 915 | `0x54bd66` | **CAST** | `(unique, 0x1000135c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 916 | `0x54bd69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000026a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 917 | `0x54bd69` | **INT_AND** | `(unique, 0x1000026a, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 918 | `0x54bd6c` | **CBRANCH** | `` | `(ram, 0x54be56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 919 | `0x54bd74` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10001360, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 920 | `0x54bd74` | **CBRANCH** | `` | `(ram, 0x54c586, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 921 | `0x54bd74` | **COPY** | `(unique, 0x100011ac, 4)` | `(stack, 0xfffffffffffffe28, 4)` | Direct copy/assignment of a value |
| 922 | `0x54bd74` | **CAST** | `(unique, 0x10001360, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 923 | `0x54bd7a` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0xb73734, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 924 | `0x54bd7f` | **COPY** | `(unique, 0x100011cc, 4)` | `(unique, 0x10001364, 4)` | Direct copy/assignment of a value |
| 925 | `0x54bd7f` | **CAST** | `(unique, 0x10001364, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 926 | `0x54bd83` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x54bd83` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x54bd83` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x54bd83` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x54bd83` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x54bd83` | **MULTIEQUAL** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (ram, 0xb73c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x54bd83` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x54bd83` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x54bd83` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x54bd83` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(unique, 0x100011cc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1007 | `0x54bd87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1008 | `0x54bd89` | **CBRANCH** | `` | `(ram, 0x54be02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1009 | `0x54bd8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1010 | `0x54bd8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1011 | `0x54bd8e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 1012 | `0x54bd90` | **CBRANCH** | `` | `(ram, 0x54bd96, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1013 | `0x54bd94` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x10, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 1014 | `0x54bd94` | **CBRANCH** | `` | `(ram, 0x54be02, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1015 | `0x54bd96` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 1016 | `0x54bd99` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 1017 | `0x54bd9b` | **CBRANCH** | `` | `(ram, 0x54bda1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1018 | `0x54bd9f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x10, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 1019 | `0x54bd9f` | **CBRANCH** | `` | `(ram, 0x54be02, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1020 | `0x54bda1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1021 | `0x54bda6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1022 | `0x54bdab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1023 | `0x54bdb2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x548680, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 1024 | `0x54bdb2` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x54bdb2` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x54bdb2` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x54bdb2` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x54bdb2` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x54bdb2` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x54bdb2` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x54bdb2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x54bdb2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x54bdb2` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x54bdb2` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x54bdb2` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x54bdb2` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x54bdb2` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x54bdb2` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x54bdb2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x54bdb2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x54bdb2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1104 | `0x54bdb7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1105 | `0x54bdb9` | **CBRANCH** | `` | `(ram, 0x54be3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1106 | `0x54bdc9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe2...` | Floating-point less-than |
| | | | | | |
| 1107 | `0x54bdcc` | **CBRANCH** | `` | `(ram, 0x54bdd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1108 | `0x54bdd2` | **COPY** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1109 | `0x54bdd6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1110 | `0x54bde0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe2...` | Floating-point less-than |
| | | | | | |
| 1111 | `0x54bde3` | **CBRANCH** | `` | `(ram, 0x54bded, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1112 | `0x54bde9` | **COPY** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1113 | `0x54bded` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1114 | `0x54bdfb` | **CALL** | `` | `(ram, 0x5428c0, 8), (stack, 0xfffffffffffffe24, 4), (uniq...` | Direct function call |
| 1115 | `0x54bdfb` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x54bdfb` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x54bdfb` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x54bdfb` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x54bdfb` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x54bdfb` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x54bdfb` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x54bdfb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x54bdfb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x54bdfb` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x54bdfb` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x54bdfb` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x54bdfb` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x54bdfb` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x54bdfb` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x54bdfb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x54bdfb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x54bdfb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1195 | `0x54be00` | **BRANCH** | `` | `(ram, 0x54be2c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1196 | `0x54be06` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1197 | `0x54be0b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1198 | `0x54be10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1199 | `0x54be14` | **INT_ADD** | `(unique, 0x1000136c, 4)` | `(unique, 0x10001368, 4), (const, 0x1, 4)` | Integer addition |
| 1200 | `0x54be14` | **CAST** | `(unique, 0x10001368, 4)` | `(stack, 0xfffffffffffffe28, 4)` | Type cast without changing bit representation |
| 1201 | `0x54be14` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000136c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1202 | `0x54be1c` | **CALL** | `` | `(ram, 0x54a2c0, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 1203 | `0x54be1c` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x54be1c` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x54be1c` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x54be1c` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x54be1c` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x54be1c` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x54be1c` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x54be1c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x54be1c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x8, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x54be1c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x54be1c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x54be1c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x54be1c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x54be1c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x54be1c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x54be1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x54be1c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x54be1c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x54be1c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1283 | `0x54be21` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 1284 | `0x54be24` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xc, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 1285 | `0x54be26` | **CBRANCH** | `` | `(ram, 0x54be3f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1286 | `0x54be2a` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (const, 0x11, 1)` | Unsigned integer less-than (<) |
| 1287 | `0x54be2a` | **CBRANCH** | `` | `(ram, 0x54be3f, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1288 | `0x54be2c` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0x14, 4), (const, 0xffffffdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1289 | `0x54be2c` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1290 | `0x54be2c` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1291 | `0x54be2c` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1292 | `0x54be2c` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1293 | `0x54be2c` | **MULTIEQUAL** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (ram, 0xb73c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1294 | `0x54be2c` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1295 | `0x54be2c` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 1296 | `0x54be2c` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 1297 | `0x54be2c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1303 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1305 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1306 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1307 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1310 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1311 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1313 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1315 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1317 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1318 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1319 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1364 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1367 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1369 | `0x54be3a` | **CALL** | `` | `(ram, 0x5428c0, 8), (stack, 0xfffffffffffffe2c, 4), (regi...` | Direct function call |
| 1370 | `0x54be3a` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x54be3a` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x54be3a` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x54be3a` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x54be3a` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x54be3a` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x54be3a` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x54be3a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x54be3a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x54be3a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x54be3a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x54be3a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x54be3a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x54be3a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x54be3a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x54be3a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x54be3a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x54be3a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x54be3a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1450 | `0x54be3f` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1451 | `0x54be3f` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x54be3f` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x54be3f` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x54be3f` | **MULTIEQUAL** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (ram, 0xb73c90, 4), (ram, 0xb73c90, 4...` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x54be3f` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x54be3f` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x54be3f` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x54be3f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1468 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1470 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1471 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1472 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1474 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1475 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1476 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1477 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1478 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1480 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1484 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1485 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1486 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1488 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1489 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1490 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1491 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1492 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1493 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1494 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1495 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1496 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1497 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1498 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1499 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1500 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1501 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1502 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1503 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1504 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1505 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1506 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1507 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1508 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1509 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1510 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1511 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1512 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1513 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1514 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1515 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1516 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1517 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1518 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1519 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1520 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1521 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1522 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1523 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1524 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1525 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1526 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1527 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1528 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1529 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1530 | `0x54be43` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1531 | `0x54be46` | **INT_SUB** | `(unique, 0x10001374, 4)` | `(unique, 0x10001370, 4), (const, 0x1, 4)` | Integer subtraction |
| 1532 | `0x54be46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1533 | `0x54be46` | **CAST** | `(unique, 0x10001370, 4)` | `(stack, 0xfffffffffffffe34, 4)` | Type cast without changing bit representation |
| 1534 | `0x54be46` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1535 | `0x54be4b` | **CBRANCH** | `` | `(ram, 0x54bd83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1536 | `0x54be51` | **BRANCH** | `` | `(ram, 0x54c586, 1)` | Unconditional jump to target address |
| 1537 | `0x54be51` | **COPY** | `(unique, 0x10000d06, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1538 | `0x54be51` | **COPY** | `(unique, 0x100011b0, 4)` | `(stack, 0xfffffffffffffe28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1539 | `0x54be56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000b82, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1540 | `0x54be58` | **CBRANCH** | `` | `(ram, 0x54c124, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1541 | `0x54be5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1542 | `0x54be63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1543 | `0x54be6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1544 | `0x54be6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1545 | `0x54be6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1546 | `0x54be6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1547 | `0x54be79` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1548 | `0x54be83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1549 | `0x54be85` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| | | | | | |
| 1550 | `0x54be91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1551 | `0x54be91` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1552 | `0x54be94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1553 | `0x54be94` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1554 | `0x54be9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1555 | `0x54be9e` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x54be9e` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x54be9e` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x54be9e` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x54be9e` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x54be9e` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x54be9e` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x54be9e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x54be9e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x54be9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1565 | `0x54bea1` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1566 | `0x54beb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1567 | `0x54beb5` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x54beb5` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x54beb5` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x54beb5` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x54beb5` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x54beb5` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x54beb5` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x54beb5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x54beb5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1576 | `0x54beb7` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1577 | `0x54bec9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1578 | `0x54bec9` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x54bec9` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x54bec9` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x54bec9` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x54bec9` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x54bec9` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x54bec9` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x54bec9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x54bec9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x54bec9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1588 | `0x54becc` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1589 | `0x54bede` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1590 | `0x54bede` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x54bede` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x54bede` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x54bede` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x54bede` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x54bede` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xa37, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x54bede` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xa37, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x54bede` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa37, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x54bede` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x54bede` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1600 | `0x54bee1` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1601 | `0x54bef3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1602 | `0x54bef6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1603 | `0x54bef6` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x54bef6` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x54bef6` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x54bef6` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x54bef6` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x54bef6` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x54bef6` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x54bef6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x54bef6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1612 | `0x54bef8` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1613 | `0x54bf0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1614 | `0x54bf0a` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x54bf0a` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x54bf0a` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x54bf0a` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x54bf0a` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x54bf0a` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x54bf0a` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x54bf0a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x54bf0a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x54bf0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1624 | `0x54bf0d` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1625 | `0x54bf26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1626 | `0x54bf26` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x54bf26` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x54bf26` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x54bf26` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x54bf26` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x54bf26` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x54bf26` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x54bf26` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x54bf26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x54bf26` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1636 | `0x54bf29` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10001378, 4)` | Signed integer less-than (<) |
| 1637 | `0x54bf29` | **CBRANCH** | `` | `(ram, 0x54c0cd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 1638 | `0x54bf29` | **CAST** | `(unique, 0x10001378, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1639 | `0x54bf2f` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0xb73710, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1640 | `0x54bf38` | **BRANCH** | `` | `(ram, 0x54bf40, 1)` | Unconditional jump to target address |
| 1641 | `0x54bf38` | **COPY** | `(unique, 0x100011d8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1642 | `0x54bf40` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1643 | `0x54bf40` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1644 | `0x54bf40` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1645 | `0x54bf40` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1646 | `0x54bf40` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1647 | `0x54bf40` | **MULTIEQUAL** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (ram, 0xb73c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1648 | `0x54bf40` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1649 | `0x54bf40` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 1650 | `0x54bf40` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 1651 | `0x54bf40` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1652 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1653 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1655 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1656 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1657 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1658 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1659 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1660 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1661 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1662 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1663 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(unique, 0x100011d8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1664 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1665 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1666 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1667 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1668 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1669 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1670 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1671 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1672 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1673 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1674 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1675 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1676 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1677 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1678 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1679 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1680 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1681 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1682 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1683 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1684 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1685 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1686 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1687 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1688 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1689 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1690 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1691 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1692 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1693 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1694 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1695 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1696 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1697 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_3.md)