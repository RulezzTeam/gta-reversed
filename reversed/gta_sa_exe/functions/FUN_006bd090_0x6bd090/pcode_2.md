_Part 2 of 5_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 761 | `0x6bd40a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 765 | `0x6bd40f` | **INT_ADD** | `(unique, 0x10000d54, 4)` | `(unique, 0x10000d50, 4), (const, 0x22, 4)` | Integer addition |
| 766 | `0x6bd40f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 767 | `0x6bd40f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20b, 2)` | Integer equality comparison (==) |
| 768 | `0x6bd40f` | **CAST** | `(unique, 0x10000d50, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 769 | `0x6bd40f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d54, 4)` | Type cast without changing bit representation |
| | | | | | |
| 770 | `0x6bd415` | **CBRANCH** | `` | `(ram, 0x6bd652, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 771 | `0x6bd41b` | **INT_ADD** | `(unique, 0x10000d5c, 4)` | `(unique, 0x10000d58, 4), (const, 0x42d, 4)` | Integer addition |
| 772 | `0x6bd41b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 773 | `0x6bd41b` | **CAST** | `(unique, 0x10000d58, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 774 | `0x6bd41b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 775 | `0x6bd421` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 776 | `0x6bd423` | **CBRANCH** | `` | `(ram, 0x6bd652, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 777 | `0x6bd429` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000d60, 4)` | Load value from memory address |
| 778 | `0x6bd429` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 779 | `0x6bd429` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 780 | `0x6bd429` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 781 | `0x6bd429` | **CAST** | `(unique, 0x10000d60, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 782 | `0x6bd430` | **CBRANCH** | `` | `(ram, 0x6bd652, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 783 | `0x6bd436` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 784 | `0x6bd436` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 785 | `0x6bd436` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 786 | `0x6bd436` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 787 | `0x6bd43d` | **CBRANCH** | `` | `(ram, 0x6bd652, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 788 | `0x6bd454` | **INT_AND** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ff, 4)` | Bitwise AND |
| | | | | | |
| 789 | `0x6bd45c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 790 | `0x6bd461` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x3e8f5c29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 791 | `0x6bd469` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 792 | `0x6bd471` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 793 | `0x6bd479` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(const, 0xbe8f5c29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 794 | `0x6bd484` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 795 | `0x6bd48f` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 796 | `0x6bd49c` | **CBRANCH** | `` | `(ram, 0x6bd4e7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 797 | `0x6bd49c` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 798 | `0x6bd4c1` | **INT_SUB** | `(register, 0xc, 1)` | `(unique, 0x10000986, 1), (const, 0x1, 1)` | Integer subtraction |
| 799 | `0x6bd4c1` | **INT_2COMP** | `(unique, 0x100003e2, 1)` | `(register, 0x0, 1)` | Two's complement negation (unary minus) |
| | | | | | |
| 800 | `0x6bd4c3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 801 | `0x6bd4d2` | **CALL** | `` | `(ram, 0x821b40, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 802 | `0x6bd4d2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x6bd4d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x6bd4d2` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x6bd4d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x6bd4d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 832 | `0x6bd4d7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000d68, 4), (const, 0x15, 4)` | Integer addition |
| 833 | `0x6bd4d7` | **CAST** | `(unique, 0x10000d68, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 834 | `0x6bd4dd` | **CALL** | `` | `(ram, 0x6fc580, 8), (unique, 0x6600, 4)` | Direct function call |
| 835 | `0x6bd4dd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x6bd4dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x6bd4dd` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x6bd4dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x6bd4dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 865 | `0x6bd4e5` | **BRANCH** | `` | `(ram, 0x6bd53b, 1)` | Unconditional jump to target address |
| 866 | `0x6bd4e5` | **COPY** | `(unique, 0x10000c3f, 1)` | `(unique, 0x100003e2, 1)` | Direct copy/assignment of a value |
| 867 | `0x6bd4e5` | **COPY** | `(unique, 0x10000c45, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 868 | `0x6bd50d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 869 | `0x6bd514` | **INT_2COMP** | `(register, 0x0, 1)` | `(register, 0x0, 1)` | Two's complement negation (unary minus) |
| | | | | | |
| 870 | `0x6bd522` | **CALL** | `` | `(ram, 0x821b40, 8), (const, 0xff, 4), (unique, 0x7f00, 4)...` | Direct function call |
| 871 | `0x6bd522` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x6bd522` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x6bd522` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x6bd522` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x6bd522` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x6bd522` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x6bd522` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x6bd522` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x6bd522` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x6bd522` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x6bd522` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x6bd522` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x6bd522` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x6bd522` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x6bd522` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x6bd522` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x6bd522` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x6bd522` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x6bd522` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x6bd522` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x6bd522` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x6bd522` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x6bd522` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x6bd522` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x6bd522` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x6bd522` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x6bd522` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x6bd522` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x6bd522` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x6bd522` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 901 | `0x6bd52c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000d64, 4), (const, 0x16, 4)` | Integer addition |
| 902 | `0x6bd52c` | **CAST** | `(unique, 0x10000d64, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 903 | `0x6bd531` | **CALL** | `` | `(ram, 0x6fc580, 8), (unique, 0x6600, 4)` | Direct function call |
| 904 | `0x6bd531` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x6bd531` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x6bd531` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x6bd531` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x6bd531` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x6bd531` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x6bd531` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x6bd531` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x6bd531` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x6bd531` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x6bd531` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x6bd531` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x6bd531` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x6bd531` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x6bd531` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x6bd531` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x6bd531` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x6bd531` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x6bd531` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x6bd531` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x6bd531` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x6bd531` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x6bd531` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x6bd531` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x6bd531` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x6bd531` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x6bd531` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x6bd531` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x6bd531` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x6bd531` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 934 | `0x6bd539` | **COPY** | `(unique, 0x10000c40, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 935 | `0x6bd53b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 936 | `0x6bd53b` | **MULTIEQUAL** | `(unique, 0x10000986, 1)` | `(unique, 0x10000c3f, 1), (unique, 0x10000c40, 1)` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x6bd53b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x6bd53b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x6bd53b` | **MULTIEQUAL** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (ram, 0xc1c81c, 4)` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x6bd53b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x6bd53b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5b, 1)` | `(unique, 0x10000c45, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x6bd53b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x6bd53b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x6bd53b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x6bd53b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x6bd53b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x6bd53b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x6bd53b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x6bd53b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x6bd53b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x6bd53b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x6bd53b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x6bd53b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x6bd53b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x6bd53b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x6bd53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x6bd53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x6bd53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x6bd53b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x6bd53b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x6bd53b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x6bd53b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x6bd53b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 964 | `0x6bd53e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 965 | `0x6bd540` | **INT_ADD** | `(unique, 0x10000d6c, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 966 | `0x6bd540` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 967 | `0x6bd540` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 968 | `0x6bd543` | **FLOAT_MULT** | `(unique, 0x10000468, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 969 | `0x6bd549` | **COPY** | `(stack, 0xfffffffffffffe5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 970 | `0x6bd551` | **INT_ADD** | `(unique, 0x10000d70, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 971 | `0x6bd551` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 972 | `0x6bd551` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 973 | `0x6bd554` | **COPY** | `(stack, 0xfffffffffffffe60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 974 | `0x6bd55c` | **FLOAT_MULT** | `(unique, 0x100004cc, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 975 | `0x6bd562` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 976 | `0x6bd56a` | **INT_ADD** | `(unique, 0x10000d74, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 977 | `0x6bd56a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 978 | `0x6bd571` | **INT_ADD** | `(unique, 0x10000d78, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 979 | `0x6bd571` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 980 | `0x6bd571` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 981 | `0x6bd574` | **FLOAT_MULT** | `(unique, 0x100004d8, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 982 | `0x6bd581` | **CBRANCH** | `` | `(ram, 0x6bd586, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 983 | `0x6bd583` | **PTRADD** | `(unique, 0x10000d7c, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 984 | `0x6bd583` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 985 | `0x6bd586` | **INT_ADD** | `(unique, 0x10000d80, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 986 | `0x6bd586` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 987 | `0x6bd586` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x6bd586` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 989 | `0x6bd589` | **INT_ZEXT** | `(unique, 0x10000d84, 4)` | `(stack, 0xfffffffffffffe5b, 1)` | Zero-extend integer to a larger bit-width |
| 990 | `0x6bd589` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000d84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 991 | `0x6bd58e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 992 | `0x6bd58e` | **FLOAT_ADD** | `(unique, 0x100004b8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 993 | `0x6bd58e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 994 | `0x6bd592` | **INT_ADD** | `(unique, 0x10000d88, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 995 | `0x6bd592` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 996 | `0x6bd592` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 997 | `0x6bd597` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 998 | `0x6bd597` | **FLOAT_ADD** | `(unique, 0x100004e8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 999 | `0x6bd597` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1000 | `0x6bd59f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1001 | `0x6bd5a1` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000d8c, 1)` | Zero-extend integer to a larger bit-width |
| 1002 | `0x6bd5a1` | **CAST** | `(unique, 0x10000d8c, 1)` | `(register, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 1003 | `0x6bd5a4` | **INT_ADD** | `(unique, 0x10000d8d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1004 | `0x6bd5a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1005 | `0x6bd5a4` | **FLOAT_ADD** | `(unique, 0x100004fc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1006 | `0x6bd5a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1007 | `0x6bd5af` | **FLOAT_ADD** | `(unique, 0x10000490, 4)` | `(unique, 0x100004b8, 4), (unique, 0x10000468, 4)` | Floating-point addition |
| | | | | | |
| 1008 | `0x6bd5b9` | **FLOAT_ADD** | `(unique, 0x1000050c, 4)` | `(unique, 0x100004e8, 4), (unique, 0x100004cc, 4)` | Floating-point addition |
| | | | | | |
| 1009 | `0x6bd5c4` | **FLOAT_ADD** | `(unique, 0x10000520, 4)` | `(unique, 0x100004fc, 4), (unique, 0x100004d8, 4)` | Floating-point addition |
| | | | | | |
| 1010 | `0x6bd5e0` | **INT2FLOAT** | `(unique, 0x10000530, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1011 | `0x6bd5ec` | **FLOAT_MULT** | `(unique, 0x1000052c, 4)` | `(unique, 0x10000530, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1012 | `0x6bd5f6` | **INT2FLOAT** | `(unique, 0x10000544, 4)` | `(unique, 0x10000d91, 4)` | P-code operation |
| 1013 | `0x6bd5f6` | **CAST** | `(unique, 0x10000d91, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1014 | `0x6bd5ff` | **FLOAT_MULT** | `(unique, 0x10000540, 4)` | `(unique, 0x10000544, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1015 | `0x6bd641` | **CALL** | `` | `(ram, 0x7000e0, 8), (const, 0x0, 4), (unique, 0x10000520,...` | Direct function call |
| 1016 | `0x6bd641` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x6bd641` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x6bd641` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x6bd641` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(register, 0x8, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x100004cc, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10000520, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x1000050c, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x10000490, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x100004d8, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x6bd641` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x6bd641` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x6bd641` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x6bd641` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x6bd641` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1050 | `0x6bd650` | **BRANCH** | `` | `(ram, 0x6bd654, 1)` | Unconditional jump to target address |
| 1051 | `0x6bd650` | **COPY** | `(unique, 0x10000c3b, 4)` | `(stack, 0xfffffffffffffec4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1052 | `0x6bd654` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000c3b, 4), (register, 0xc, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x6bd654` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x6bd654` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x6bd654` | **MULTIEQUAL** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (ram, 0xc1c81c, 4), (ram, 0xc1c81c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1056 | `0x6bd654` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1058 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1061 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1062 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x6bd654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1087 | `0x6bd656` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x173, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1088 | `0x6bd65f` | **CALL** | `` | `(ram, 0x6e1a60, 8), (unique, 0x6800, 4), (const, 0x4, 4)` | Direct function call |
| 1089 | `0x6bd65f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x6bd65f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x6bd65f` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x6bd65f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x6bd65f` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x6bd65f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x6bd65f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x6bd65f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x6bd65f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1123 | `0x6bd667` | **CALL** | `` | `(ram, 0x70bda0, 8)` | Direct function call |
| 1124 | `0x6bd667` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x6bd667` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x6bd667` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x6bd667` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x6bd667` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x6bd667` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x6bd667` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x6bd667` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x6bd667` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1158 | `0x6bd66c` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1159 | `0x6bd670` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1160 | `0x6bd674` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1161 | `0x6bd674` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000d95, 4)` | P-code operation |
| 1162 | `0x6bd674` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x125, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1163 | `0x6bd674` | **CAST** | `(unique, 0x10000d95, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1164 | `0x6bd67a` | **CALLOTHER** | `(unique, 0x10000d99, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1165 | `0x6bd67a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d99, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1166 | `0x6bd67c` | **INT_ADD** | `(unique, 0x10000da7, 4)` | `(unique, 0x10000da3, 4), (const, 0x22, 4)` | Integer addition |
| 1167 | `0x6bd67c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1168 | `0x6bd67c` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1169 | `0x6bd67c` | **CAST** | `(unique, 0x10000da3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1170 | `0x6bd67c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000da7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1171 | `0x6bd680` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1172 | `0x6bd680` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1173 | `0x6bd683` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1174 | `0x6bd683` | **PTRSUB** | `(unique, 0x100009f9, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 1175 | `0x6bd683` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009f9, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1176 | `0x6bd68a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1177 | `0x6bd690` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1178 | `0x6bd698` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1179 | `0x6bd69f` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1180 | `0x6bd6aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1181 | `0x6bd6aa` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000dab, 4)` | P-code operation |
| 1182 | `0x6bd6aa` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x125, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1183 | `0x6bd6aa` | **CAST** | `(unique, 0x10000dab, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1184 | `0x6bd6b0` | **CALLOTHER** | `(unique, 0x10000daf, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1185 | `0x6bd6b0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000daf, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1186 | `0x6bd6b4` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 1187 | `0x6bd6b6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1188 | `0x6bd6bd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1189 | `0x6bd6c4` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 1190 | `0x6bd6c4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x6bd6c4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x6bd6c4` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x6bd6c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0xa900, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0xa900, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x6bd6c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1226 | `0x6bd6c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1227 | `0x6bd6c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1228 | `0x6bd6cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1229 | `0x6bd6cc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1cc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1230 | `0x6bd6d8` | **INT_ADD** | `(unique, 0x10000db9, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1231 | `0x6bd6d8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000db9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1232 | `0x6bd6db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1233 | `0x6bd6e4` | **INT_ADD** | `(unique, 0x10000dbd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1234 | `0x6bd6e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1235 | `0x6bd6e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dbd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1236 | `0x6bd6ee` | **INT_ADD** | `(unique, 0x10000dc1, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1237 | `0x6bd6ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1238 | `0x6bd6ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dc1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1239 | `0x6bd6fd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000dc5, 4)` | Floating-point less-than |
| 1240 | `0x6bd6fd` | **CAST** | `(unique, 0x10000dc5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1241 | `0x6bd700` | **CBRANCH** | `` | `(ram, 0x6bd719, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1242 | `0x6bd702` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1243 | `0x6bd702` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1cd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1244 | `0x6bd710` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000dc9, 4)` | Floating-point less-than |
| 1245 | `0x6bd710` | **CAST** | `(unique, 0x10000dc9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1246 | `0x6bd713` | **CBRANCH** | `` | `(ram, 0x6bd7ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1247 | `0x6bd719` | **INT_ADD** | `(unique, 0x10000dcd, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 1248 | `0x6bd719` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1249 | `0x6bd719` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dcd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1250 | `0x6bd71c` | **INT_ADD** | `(unique, 0x10000dd1, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 1251 | `0x6bd71c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1252 | `0x6bd71c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dd1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1253 | `0x6bd71f` | **COPY** | `(stack, 0xfffffffffffffe5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1254 | `0x6bd727` | **INT_ADD** | `(unique, 0x10000dd5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1255 | `0x6bd727` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1256 | `0x6bd727` | **FLOAT_ADD** | `(unique, 0x100005a0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1257 | `0x6bd727` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dd5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1258 | `0x6bd72a` | **FLOAT_MULT** | `(unique, 0x100005a4, 4)` | `(unique, 0x100005a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1259 | `0x6bd734` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1260 | `0x6bd734` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1261 | `0x6bd73a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1262 | `0x6bd73a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000dd9, 4), (unique, 0x10000ddd, 4)` | Floating-point less-than-or-equal |
| 1263 | `0x6bd73a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1264 | `0x6bd73a` | **CAST** | `(unique, 0x10000dd9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 1265 | `0x6bd73a` | **CAST** | `(unique, 0x10000ddd, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1266 | `0x6bd745` | **CBRANCH** | `` | `(ram, 0x6bd74f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1267 | `0x6bd747` | **LOAD** | `(unique, 0x10000de5, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1268 | `0x6bd747` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1269 | `0x6bd747` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000de5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1270 | `0x6bd74d` | **BRANCH** | `` | `(ram, 0x6bd755, 1)` | Unconditional jump to target address |
| | | | | | |
| 1271 | `0x6bd74f` | **LOAD** | `(unique, 0x10000de1, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1272 | `0x6bd74f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1273 | `0x6bd74f` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000de1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1274 | `0x6bd755` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1275 | `0x6bd755` | **MULTIEQUAL** | `(unique, 0x100005bc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 1276 | `0x6bd755` | **FLOAT_MULT** | `(unique, 0x100005c0, 4)` | `(unique, 0x100005bc, 4), (unique, 0x10000de9, 4)` | Floating-point multiplication |
| 1277 | `0x6bd755` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1dc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1278 | `0x6bd755` | **CAST** | `(unique, 0x10000de9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1279 | `0x6bd766` | **INT_ADD** | `(unique, 0x10000ded, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1280 | `0x6bd766` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1281 | `0x6bd766` | **FLOAT_SUB** | `(unique, 0x100005c4, 4)` | `(unique, 0xa900, 4), (unique, 0x100005c0, 4)` | Floating-point subtraction |
| 1282 | `0x6bd766` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ded, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1283 | `0x6bd76b` | **INT_ADD** | `(unique, 0x10000df1, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 1284 | `0x6bd76b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1285 | `0x6bd76b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000df1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1286 | `0x6bd770` | **FLOAT_MULT** | `(unique, 0x100005d4, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1287 | `0x6bd779` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1288 | `0x6bd77e` | **FLOAT_SUB** | `(unique, 0x100005cc, 4)` | `(unique, 0x100005c4, 4), (unique, 0x100005d4, 4)` | Floating-point subtraction |
| | | | | | |
| 1289 | `0x6bd78d` | **CALL** | `(unique, 0x10000df5, 4)` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (const, 0x0, 4),...` | Direct function call |
| 1290 | `0x6bd78d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x6bd78d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x6bd78d` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x6bd78d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x100005a4, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0x100005cc, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x17200, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x17200, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x17200, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x6bd78d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x6bd78d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x6bd78d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x6bd78d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x6bd78d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x6bd78d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000df5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1327 | `0x6bd792` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1328 | `0x6bd79b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1329 | `0x6bd79b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1330 | `0x6bd7a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1331 | `0x6bd7a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1332 | `0x6bd7af` | **INT_ADD** | `(unique, 0x10000df9, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 1333 | `0x6bd7af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1334 | `0x6bd7af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000df9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1335 | `0x6bd7b2` | **FLOAT_MULT** | `(unique, 0x100005fc, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1336 | `0x6bd7b9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1337 | `0x6bd7c0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1338 | `0x6bd7cf` | **CALL** | `(unique, 0x10000dfd, 10)` | `(ram, 0x6d1230, 8), (const, 0x0, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 1339 | `0x6bd7cf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x6bd7cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x6bd7cf` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x6bd7cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x17200, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x17200, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x17200, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x6bd7cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x6bd7cf` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000dfd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1379 | `0x6bd7d4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1380 | `0x6bd7d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000e...` | Store value to memory address |
| 1381 | `0x6bd7d4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x6bd7d4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x6bd7d4` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x6bd7d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x6bd7d4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1386 | `0x6bd7d4` | **CAST** | `(unique, 0x10000e07, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1387 | `0x6bd7da` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| 1388 | `0x6bd7da` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1389 | `0x6bd7e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1390 | `0x6bd7e0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000e0b, 4)` | P-code operation |
| 1391 | `0x6bd7e0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1392 | `0x6bd7e0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1393 | `0x6bd7e0` | **CAST** | `(unique, 0x10000e0b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1394 | `0x6bd7e6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1395 | `0x6bd7e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000e...` | Store value to memory address |
| 1396 | `0x6bd7e6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x6bd7e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x6bd7e6` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x6bd7e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x6bd7e6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1401 | `0x6bd7e6` | **CAST** | `(unique, 0x10000e0f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1402 | `0x6bd7ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1403 | `0x6bd7ec` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x6bd7ec` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x6bd7ec` | **MULTIEQUAL** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (ram, 0xc1c81c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x6bd7ec` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1414 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1417 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1418 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1419 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1420 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1421 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1422 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1423 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1424 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1425 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1426 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1427 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1428 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1429 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1430 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1431 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1432 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1434 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1435 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1436 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1437 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1438 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1439 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1440 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x6bd7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x6bd7ec` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ce, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1443 | `0x6bd7fa` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000e13, 4)` | Floating-point less-than |
| 1444 | `0x6bd7fa` | **CAST** | `(unique, 0x10000e13, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1445 | `0x6bd7fd` | **CBRANCH** | `` | `(ram, 0x6bd816, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1446 | `0x6bd7ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1447 | `0x6bd7ff` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1cf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1448 | `0x6bd80d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000e17, 4)` | Floating-point less-than |
| 1449 | `0x6bd80d` | **CAST** | `(unique, 0x10000e17, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1450 | `0x6bd810` | **CBRANCH** | `` | `(ram, 0x6bd8ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1451 | `0x6bd816` | **INT_ADD** | `(unique, 0x10000e1b, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 1452 | `0x6bd816` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1453 | `0x6bd816` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1454 | `0x6bd819` | **INT_ADD** | `(unique, 0x10000e1f, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 1455 | `0x6bd819` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1456 | `0x6bd819` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1457 | `0x6bd81c` | **COPY** | `(stack, 0xfffffffffffffe5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1458 | `0x6bd824` | **INT_ADD** | `(unique, 0x10000e23, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 1459 | `0x6bd824` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1460 | `0x6bd824` | **FLOAT_ADD** | `(unique, 0x10000634, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1461 | `0x6bd824` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1462 | `0x6bd827` | **FLOAT_MULT** | `(unique, 0x10000638, 4)` | `(unique, 0x10000634, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1463 | `0x6bd831` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1464 | `0x6bd831` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ca, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1465 | `0x6bd837` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1466 | `0x6bd837` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000e27, 4), (unique, 0x10000e2b, 4)` | Floating-point less-than-or-equal |
| 1467 | `0x6bd837` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1cb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1468 | `0x6bd837` | **CAST** | `(unique, 0x10000e27, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 1469 | `0x6bd837` | **CAST** | `(unique, 0x10000e2b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1470 | `0x6bd842` | **CBRANCH** | `` | `(ram, 0x6bd84c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1471 | `0x6bd844` | **LOAD** | `(unique, 0x10000e33, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1472 | `0x6bd844` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ca, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1473 | `0x6bd844` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000e33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1474 | `0x6bd84a` | **BRANCH** | `` | `(ram, 0x6bd852, 1)` | Unconditional jump to target address |
| | | | | | |
| 1475 | `0x6bd84c` | **LOAD** | `(unique, 0x10000e2f, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1476 | `0x6bd84c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1cb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1477 | `0x6bd84c` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000e2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1478 | `0x6bd852` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1479 | `0x6bd852` | **MULTIEQUAL** | `(unique, 0x10000650, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 1480 | `0x6bd852` | **FLOAT_MULT** | `(unique, 0x10000654, 4)` | `(unique, 0x10000650, 4), (unique, 0x10000e37, 4)` | Floating-point multiplication |
| 1481 | `0x6bd852` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1de, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1482 | `0x6bd852` | **CAST** | `(unique, 0x10000e37, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1483 | `0x6bd861` | **INT_ADD** | `(unique, 0x10000e3b, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 1484 | `0x6bd861` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1485 | `0x6bd861` | **FLOAT_SUB** | `(unique, 0x10000658, 4)` | `(unique, 0xa900, 4), (unique, 0x10000654, 4)` | Floating-point subtraction |
| 1486 | `0x6bd861` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1487 | `0x6bd868` | **INT_ADD** | `(unique, 0x10000e3f, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 1488 | `0x6bd868` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1489 | `0x6bd868` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1490 | `0x6bd86d` | **FLOAT_MULT** | `(unique, 0x10000668, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1491 | `0x6bd876` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1492 | `0x6bd87b` | **FLOAT_SUB** | `(unique, 0x10000660, 4)` | `(unique, 0x10000658, 4), (unique, 0x10000668, 4)` | Floating-point subtraction |
| | | | | | |
| 1493 | `0x6bd88a` | **CALL** | `(unique, 0x10000e43, 4)` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (const, 0x0, 4),...` | Direct function call |
| 1494 | `0x6bd88a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x6bd88a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x6bd88a` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x6bd88a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x10000638, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0x10000660, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x6bd88a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x6bd88a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x6bd88a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x6bd88a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x6bd88a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x6bd88a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1534 | `0x6bd88f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1535 | `0x6bd898` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1536 | `0x6bd898` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1537 | `0x6bd8a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1538 | `0x6bd8a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1539 | `0x6bd8ac` | **INT_ADD** | `(unique, 0x10000e47, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 1540 | `0x6bd8ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1541 | `0x6bd8ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1542 | `0x6bd8af` | **FLOAT_MULT** | `(unique, 0x10000690, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1543 | `0x6bd8b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1544 | `0x6bd8b5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x204, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1545 | `0x6bd8bc` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1546 | `0x6bd8c7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1547 | `0x6bd8d2` | **CALL** | `(unique, 0x10000e4b, 10)` | `(ram, 0x6d1230, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 1548 | `0x6bd8d2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x6bd8d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x6bd8d2` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x6bd8d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x17200, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x17200, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x17200, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x6bd8d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbed, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x6bd8d2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000e4b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1588 | `0x6bd8d7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1589 | `0x6bd8d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000e...` | Store value to memory address |
| 1590 | `0x6bd8d7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x6bd8d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x6bd8d7` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x6bd8d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x6bd8d7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1595 | `0x6bd8d7` | **CAST** | `(unique, 0x10000e55, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1596 | `0x6bd8dd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| 1597 | `0x6bd8dd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1598 | `0x6bd8e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1599 | `0x6bd8e3` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000e59, 4)` | P-code operation |
| 1600 | `0x6bd8e3` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1601 | `0x6bd8e3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_3.md)