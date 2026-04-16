_Part 2 of 6_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 789 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000c07, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x829340` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x829340` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000748, 8), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 805 | `0x829348` | **BRANCH** | `` | `(ram, 0x8292db, 1)` | Unconditional jump to target address |
| 806 | `0x829348` | **COPY** | `(unique, 0x10000b8f, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 807 | `0x829348` | **COPY** | `(unique, 0x10000c03, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 808 | `0x829348` | **COPY** | `(unique, 0x10000c43, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 809 | `0x829348` | **COPY** | `(unique, 0x10000d1f, 8)` | `(stack, 0xffffffffffffffa0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 810 | `0x82934c` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 811 | `0x82934d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x87300, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 812 | `0x829350` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 813 | `0x829353` | **CBRANCH** | `` | `(ram, 0x82977c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 814 | `0x829359` | **COPY** | `(stack, 0xffffffffffffffb2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 815 | `0x82935d` | **BRANCH** | `` | `(ram, 0x829781, 1)` | Unconditional jump to target address |
| | | | | | |
| 816 | `0x829362` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 817 | `0x82936b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 818 | `0x82936e` | **CBRANCH** | `` | `(ram, 0x82937e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 819 | `0x829370` | **COPY** | `(register, 0xc, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 820 | `0x829376` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe35, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 821 | `0x82937c` | **BRANCH** | `` | `(ram, 0x829383, 1)` | Unconditional jump to target address |
| | | | | | |
| 822 | `0x82937e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 823 | `0x829381` | **CBRANCH** | `` | `(ram, 0x82939a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 824 | `0x829383` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 825 | `0x829383` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (unique, 0x6800, 4)` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x829383` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 1)` | `(register, 0xc, 1), (stack, 0xfffffffffffffe34, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 827 | `0x829386` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 828 | `0x82938e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x829094, 8)` | Direct function call |
| 829 | `0x82938e` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x82938e` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x82938e` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x82938e` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x82938e` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x82938e` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x82938e` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x82938e` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x82938e` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x82938e` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x82938e` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x82938e` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 844 | `0x82938e` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 845 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0xa300, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x82938e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x82938e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x82938e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000e53, 8), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 869 | `0x829398` | **BRANCH** | `` | `(ram, 0x82939d, 1)` | Unconditional jump to target address |
| 870 | `0x829398` | **COPY** | `(unique, 0x10000d47, 8)` | `(stack, 0xffffffffffffffa0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 871 | `0x82939d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 872 | `0x82939d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6800, 4)` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x82939d` | **MULTIEQUAL** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x82939d` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x82939d` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x82939d` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x82939d` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x82939d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x82939d` | **MULTIEQUAL** | `(unique, 0x100007c0, 8)` | `(unique, 0x10000d47, 8), (unique, 0x10000768, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 911 | `0x8293a1` | **CBRANCH** | `` | `(ram, 0x8293ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 912 | `0x8293a1` | **COPY** | `(unique, 0x10000e5b, 8)` | `(unique, 0x100007c0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 913 | `0x8293aa` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x15d, 4), (stack, 0xffffffffffffffb4, 4)` | Signed integer less-than (<) |
| 914 | `0x8293aa` | **CBRANCH** | `` | `(ram, 0x8293d4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 915 | `0x8293ac` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x15d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 916 | `0x8293b3` | **BRANCH** | `` | `(ram, 0x8293d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 917 | `0x8293b8` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 918 | `0x8293bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 919 | `0x8293bd` | **CBRANCH** | `` | `(ram, 0x8293df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 920 | `0x8293bd` | **COPY** | `(unique, 0x10000bef, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 921 | `0x8293bf` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 922 | `0x8293c2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0xc, 1)` | Store value to memory address |
| 923 | `0x8293c2` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000bef, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0xa300, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x8293c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x8293c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x8293c2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 951 | `0x8293c4` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 952 | `0x8293c5` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 953 | `0x8293ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x829094, 8)` | Direct function call |
| 954 | `0x8293ca` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x8293ca` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x8293ca` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x8293ca` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x8293ca` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x8293ca` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x8293ca` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x8293ca` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x8293ca` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x8293ca` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x8293ca` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x8293ca` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 969 | `0x8293ca` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 970 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x8293ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x8293ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x8293ca` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 994 | `0x8293d4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x8293d4` | **MULTIEQUAL** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x8293d4` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x8293d4` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x8293d4` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x8293d4` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1013 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1016 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1018 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x8293d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x8293d4` | **MULTIEQUAL** | `(unique, 0x100007c8, 8)` | `(unique, 0x10000e5b, 8), (unique, 0x10000e5b, 8), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x8293d4` | **COPY** | `(unique, 0x10000a91, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1034 | `0x8293d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (stack, 0xffffffffffffffd4, 4)` | Direct function call |
| 1035 | `0x8293d5` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x8293d5` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x8293d5` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x8293d5` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x8293d5` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x8293d5` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x8293d5` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x8293d5` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x8293d5` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x8293d5` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x8293d5` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x8293d5` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1050 | `0x8293d5` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1051 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x8293d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x8293d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x8293d5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100007c8, 8), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1075 | `0x8293db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1076 | `0x8293dd` | **CBRANCH** | `` | `(ram, 0x8293b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1077 | `0x8293dd` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x10000a91, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1078 | `0x8293dd` | **COPY** | `(unique, 0x10000beb, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1079 | `0x8293df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e37d4, 1), (register, 0xc, 1)` | Integer equality comparison (==) |
| 1080 | `0x8293df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000beb, 4), (unique, 0x10000bef, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1081 | `0x8293e5` | **CBRANCH** | `` | `(ram, 0x829431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1082 | `0x8293e5` | **COPY** | `(unique, 0x10000bdb, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1083 | `0x8293ea` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1084 | `0x8293ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1085 | `0x8293ef` | **CBRANCH** | `` | `(ram, 0x829431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1086 | `0x8293ef` | **COPY** | `(unique, 0x10000bdf, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1087 | `0x8293f1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1088 | `0x8293f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x829094, 8)` | Direct function call |
| 1089 | `0x8293f6` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x8293f6` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x8293f6` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x8293f6` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x8293f6` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x8293f6` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x8293f6` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x8293f6` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x8293f6` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x8293f6` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x8293f6` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x8293f6` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1104 | `0x8293f6` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1105 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000bdf, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x8293f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x8293f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x8293f6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xac1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1129 | `0x829402` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (ram, 0x8e37d4, 1)` | Store value to memory address |
| 1130 | `0x829402` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x829402` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x829402` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x829402` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1157 | `0x829404` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1158 | `0x829405` | **BRANCH** | `` | `(ram, 0x829423, 1)` | Unconditional jump to target address |
| | | | | | |
| 1159 | `0x82940a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1160 | `0x82940d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1161 | `0x82940f` | **CBRANCH** | `` | `(ram, 0x829431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1162 | `0x82940f` | **COPY** | `(unique, 0x10000be7, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1163 | `0x829411` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1164 | `0x829414` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0xc, 1)` | Store value to memory address |
| 1165 | `0x829414` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1166 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000be7, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0xa300, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x829414` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x829414` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x829414` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1193 | `0x829417` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1194 | `0x82941c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x829094, 8)` | Direct function call |
| 1195 | `0x82941c` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x82941c` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x82941c` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x82941c` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x82941c` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x82941c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x82941c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x82941c` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x82941c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x82941c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x82941c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x82941c` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1210 | `0x82941c` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1211 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x82941c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x82941c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x82941c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xcc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1235 | `0x829423` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1236 | `0x829423` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x829423` | **MULTIEQUAL** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1238 | `0x829423` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x829423` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x829423` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x829423` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x829423` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x829423` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x829423` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x829423` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x829423` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x829423` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x829423` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x829423` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x829423` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1273 | `0x829423` | **MULTIEQUAL** | `(unique, 0x10000890, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1274 | `0x829427` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0xc, 4)` | Direct function call |
| 1275 | `0x829427` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x829427` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x829427` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x829427` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x829427` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x829427` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x829427` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x829427` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x829427` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x829427` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x829427` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x829427` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1290 | `0x829427` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1291 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000c0f, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x829427` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x829427` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x829427` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000890, 8), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x829427` | **COPY** | `(unique, 0x10000c0f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1316 | `0x82942d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1317 | `0x82942f` | **CBRANCH** | `` | `(ram, 0x829407, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1318 | `0x82942f` | **COPY** | `(unique, 0x10000be3, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1319 | `0x829431` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1320 | `0x829431` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000a91, 4), (unique, 0x10000a91, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x829431` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x829431` | **MULTIEQUAL** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x829431` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x829431` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4), (ram, 0x8e3780, 4...` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x829431` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x829431` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1...` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x829431` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x829431` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x829431` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x829431` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x829431` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x829431` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000bdb, 4), (unique, 0x10000bdf, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x829431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x829431` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x829431` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x829431` | **MULTIEQUAL** | `(unique, 0x100007e8, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1360 | `0x829435` | **CBRANCH** | `` | `(ram, 0x8294a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1361 | `0x829435` | **COPY** | `(unique, 0x10000ab9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1362 | `0x829435` | **COPY** | `(unique, 0x10000bc7, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1363 | `0x829437` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x65, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1364 | `0x82943a` | **CBRANCH** | `` | `(ram, 0x829441, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1365 | `0x82943c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x45, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1366 | `0x82943f` | **CBRANCH** | `` | `(ram, 0x8294a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1367 | `0x82943f` | **COPY** | `(unique, 0x10000bcb, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1368 | `0x829444` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1369 | `0x829447` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1370 | `0x829449` | **CBRANCH** | `` | `(ram, 0x8294a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1371 | `0x829449` | **COPY** | `(unique, 0x10000bcf, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1372 | `0x82944b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x65, 1)` | Store value to memory address |
| 1373 | `0x82944b` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000bcf, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x82944b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x82944b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x82944b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100007e8, 8), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1401 | `0x82944e` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1402 | `0x82944f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1403 | `0x829454` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x829094, 8)` | Direct function call |
| 1404 | `0x829454` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x829454` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x829454` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x829454` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x829454` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x829454` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x829454` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x829454` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x829454` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x829454` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x829454` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x829454` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1419 | `0x829454` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1420 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x829454` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x829454` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x829454` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1444 | `0x82945e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1445 | `0x829461` | **CBRANCH** | `` | `(ram, 0x829468, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1446 | `0x829461` | **COPY** | `(unique, 0x10000e4f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1447 | `0x829463` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x2d, 1)` | Store value to memory address |
| 1448 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000e4f, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x829463` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x829463` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x829463` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1475 | `0x829465` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1476 | `0x829466` | **BRANCH** | `` | `(ram, 0x82946d, 1)` | Unconditional jump to target address |
| 1477 | `0x829466` | **COPY** | `(unique, 0x10000c17, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1478 | `0x829468` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1479 | `0x82946b` | **CBRANCH** | `` | `(ram, 0x82949b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1480 | `0x82946d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1484 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1485 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1486 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1488 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1489 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1490 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1491 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1492 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1493 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1494 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1495 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1496 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1497 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1498 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1499 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1500 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000c17, 4), (unique, 0x10000e4f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1501 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1502 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1503 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1504 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1505 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1506 | `0x82946d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1507 | `0x82946d` | **MULTIEQUAL** | `(unique, 0x100008d8, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1508 | `0x829470` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1509 | `0x829473` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1510 | `0x829475` | **CBRANCH** | `` | `(ram, 0x82948c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1511 | `0x829475` | **COPY** | `(unique, 0x10000bc3, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1512 | `0x829477` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1513 | `0x82947a` | **BRANCH** | `` | `(ram, 0x82949b, 1)` | Unconditional jump to target address |
| 1514 | `0x82947a` | **COPY** | `(unique, 0x10000c1f, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1515 | `0x82947f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1516 | `0x829482` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1517 | `0x829484` | **CBRANCH** | `` | `(ram, 0x8294a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1518 | `0x829484` | **COPY** | `(unique, 0x10000bd7, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1519 | `0x829486` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1520 | `0x829489` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0xc, 1)` | Store value to memory address |
| 1521 | `0x829489` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1522 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000bd7, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0xa300, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x829489` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x829489` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x829489` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1549 | `0x82948b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1550 | `0x82948c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x82948c` | **MULTIEQUAL** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x82948c` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x82948c` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x82948c` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1555 | `0x82948c` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1557 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1559 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1560 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1561 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1562 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1563 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1564 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1565 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1567 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1568 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1569 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1570 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1571 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1572 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1573 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000bc3, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1574 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1575 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1576 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1577 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1578 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1579 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1580 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1581 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1582 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1583 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1584 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1585 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1586 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1587 | `0x82948c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1588 | `0x82948c` | **MULTIEQUAL** | `(unique, 0x100008e8, 8)` | `(unique, 0x100008d8, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1589 | `0x82948e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1590 | `0x829491` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x829094, 8)` | Direct function call |
| 1591 | `0x829491` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x829491` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x829491` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x829491` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x829491` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x829491` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x829491` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x829491` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x829491` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x829491` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x829491` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x829491` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1606 | `0x829491` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1607 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x829491` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x829491` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x829491` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100008e8, 8), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1631 | `0x829498` | **COPY** | `(unique, 0x10000c23, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1632 | `0x82949b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1633 | `0x82949b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 1634 | `0x82949b` | **MULTIEQUAL** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1635 | `0x82949b` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1636 | `0x82949b` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 1637 | `0x82949b` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1638 | `0x82949b` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1639 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1640 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1641 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1642 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1643 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1644 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1645 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1646 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1647 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1648 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1649 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1650 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1651 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1652 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1653 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1655 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1656 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1657 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1658 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1659 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1660 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1661 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1662 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1663 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1664 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000c1f, 4), (unique, 0x10000c23, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1665 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1666 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1667 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1668 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1669 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1670 | `0x82949b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1671 | `0x82949b` | **MULTIEQUAL** | `(unique, 0x100008a0, 8)` | `(unique, 0x100008d8, 8), (stack, 0xffffffffffffffa0, 8), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1672 | `0x82949c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0xc, 4)` | Direct function call |
| 1673 | `0x82949c` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x82949c` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x82949c` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x82949c` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x82949c` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x82949c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x82949c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x82949c` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x82949c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x82949c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x82949c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x82949c` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1688 | `0x82949c` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1689 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)