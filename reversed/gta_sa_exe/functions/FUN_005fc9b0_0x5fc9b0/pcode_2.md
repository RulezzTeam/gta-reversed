_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 800 | `0x5fccf8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 801 | `0x5fccfb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 802 | `0x5fcd12` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 803 | `0x5fcd1a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 804 | `0x5fcd1f` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 805 | `0x5fcd26` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 806 | `0x5fcd2d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (register, 0x4, ...` | Direct function call |
| 807 | `0x5fcd2d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5fcd2d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 834 | `0x5fcd35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 835 | `0x5fcd37` | **CBRANCH** | `` | `(ram, 0x5fcd44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 836 | `0x5fcd3a` | **CALL** | `` | `(ram, 0x610f20, 8), (register, 0x0, 4)` | Direct function call |
| 837 | `0x5fcd3a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x5fcd3a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 864 | `0x5fcd42` | **BRANCH** | `` | `(ram, 0x5fcd6d, 1)` | Unconditional jump to target address |
| | | | | | |
| 865 | `0x5fcd4d` | **CALL** | `` | `(ram, 0x420b80, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 866 | `0x5fcd4d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x5fcd4d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 893 | `0x5fcd56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 894 | `0x5fcd56` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x5fcd56` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x5fcd56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x5fcd56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x5fcd56` | **PTRSUB** | `(unique, 0x100003ec, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 899 | `0x5fcd56` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003ec, 4), (stack, 0xffffffffffffff78, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 900 | `0x5fcd5a` | **INT_ADD** | `(unique, 0x1000048b, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 901 | `0x5fcd5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 902 | `0x5fcd5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 903 | `0x5fcd5d` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 904 | `0x5fcd65` | **CALL** | `` | `(ram, 0x732b00, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 905 | `0x5fcd65` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x0, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x5fcd65` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x5fcd65` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x5fcd65` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x5fcd65` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 932 | `0x5fcd74` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x5fcd74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x5fcd74` | **COPY** | `(unique, 0x10000423, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 960 | `0x5fcd7f` | **INT_ADD** | `(unique, 0x10000493, 4)` | `(unique, 0x1000048f, 4), (const, 0x1, 4)` | Integer addition |
| 961 | `0x5fcd7f` | **CAST** | `(unique, 0x1000048f, 4)` | `(stack, 0xffffffffffffff88, 4)` | Type cast without changing bit representation |
| 962 | `0x5fcd7f` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000493, 4)` | Type cast without changing bit representation |
| | | | | | |
| 963 | `0x5fcd86` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000497, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 964 | `0x5fcd86` | **CBRANCH** | `` | `(ram, 0x5fcba1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 965 | `0x5fcd86` | **CAST** | `(unique, 0x10000497, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 966 | `0x5fcd93` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 967 | `0x5fcd93` | **CBRANCH** | `` | `(ram, 0x5fcb31, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 968 | `0x5fcd99` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 969 | `0x5fcd9d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff78, 4)` | Signed integer less-than (<) |
| 970 | `0x5fcd9d` | **CBRANCH** | `` | `(ram, 0x5fcdb2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 971 | `0x5fcda0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 972 | `0x5fcda0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x5fcda0` | **PTRSUB** | `(unique, 0x100003fc, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 999 | `0x5fcda0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003fc, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1000 | `0x5fcda5` | **CALL** | `` | `(ram, 0x610f20, 8), (unique, 0x17200, 4)` | Direct function call |
| 1001 | `0x5fcda5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x5fcda5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x5fcda5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x5fcda5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x5fcda5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x5fcda5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x5fcda5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x5fcda5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x5fcda5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x5fcda5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x5fcda5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x5fcda5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x5fcda5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x5fcda5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x5fcda5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x5fcda5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x5fcda5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x5fcda5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x5fcda5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x5fcda5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x5fcda5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x5fcda5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x5fcda5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x5fcda5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x5fcda5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1026 | `0x5fcdad` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1027 | `0x5fcdb0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x10000423, 4)` | Signed integer less-than (<) |
| 1028 | `0x5fcdb0` | **CBRANCH** | `` | `(ram, 0x5fcda0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1029 | `0x5fcdb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1030 | `0x5fcdb9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1031 | `0x5fcdbb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x5fcdbb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1048 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x5fcdbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1056 | `0x5fcdc9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1057 | `0x5fcdd4` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x3, 4), ...` | Direct function call |
| 1058 | `0x5fcdd4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x5fcdd4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1083 | `0x5fcddd` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1084 | `0x5fcde4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (stack, 0xffffffffffffff78, 4)` | Signed integer less-than (<) |
| 1085 | `0x5fcde4` | **CBRANCH** | `` | `(ram, 0x5fce56, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1086 | `0x5fcde6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1087 | `0x5fcde6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x5fcde6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1100 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1101 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1102 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1103 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1105 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1106 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1109 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1110 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1111 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1112 | `0x5fcde6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x5fcde6` | **PTRSUB** | `(unique, 0x1000040c, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 1114 | `0x5fcde6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000040c, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1115 | `0x5fcded` | **CALL** | `` | `(ram, 0x5f8020, 8), (unique, 0x17200, 4)` | Direct function call |
| 1116 | `0x5fcded` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x5fcded` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x5fcded` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x5fcded` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x5fcded` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x5fcded` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x5fcded` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x5fcded` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x5fcded` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x5fcded` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x5fcded` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x5fcded` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x5fcded` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x5fcded` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x5fcded` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x5fcded` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x5fcded` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x5fcded` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x5fcded` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x5fcded` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x5fcded` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x5fcded` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x5fcded` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x5fcded` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x5fcded` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1141 | `0x5fcdf4` | **CALL** | `` | `(ram, 0x5fba60, 8)` | Direct function call |
| 1142 | `0x5fcdf4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x5fcdf4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1167 | `0x5fcdfb` | **CALL** | `` | `(ram, 0x5fc4a0, 8)` | Direct function call |
| 1168 | `0x5fcdfb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x5fcdfb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1193 | `0x5fce02` | **CALL** | `(unique, 0x1000049f, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 1194 | `0x5fce02` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x5fce02` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x5fce02` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x5fce02` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x5fce02` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x5fce02` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x5fce02` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x5fce02` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x5fce02` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x5fce02` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x5fce02` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x5fce02` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x5fce02` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x5fce02` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x5fce02` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x5fce02` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x5fce02` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x5fce02` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x5fce02` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x5fce02` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x5fce02` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x5fce02` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x5fce02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x5fce02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x5fce02` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x5fce02` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000049f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1220 | `0x5fce0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1221 | `0x5fce10` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1222 | `0x5fce1b` | **CBRANCH** | `` | `(ram, 0x5fce2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1223 | `0x5fce26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x632e50, 8), (stack, 0xffffffffffffff84, 4), (cons...` | Direct function call |
| 1224 | `0x5fce26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x5fce26` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x5fce26` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x5fce26` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x5fce26` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x5fce26` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x5fce26` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x5fce26` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x5fce26` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x5fce26` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x5fce26` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x5fce26` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x5fce26` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x5fce26` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x5fce26` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x5fce26` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x5fce26` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x5fce26` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x5fce26` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x5fce26` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x5fce26` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x5fce26` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x5fce26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x5fce26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x5fce26` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1249 | `0x5fce2b` | **BRANCH** | `` | `(ram, 0x5fce2f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1250 | `0x5fce2d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1251 | `0x5fce2f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x5fce2f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1273 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1274 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1275 | `0x5fce2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1276 | `0x5fce3d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1277 | `0x5fce48` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x3, 4), ...` | Direct function call |
| 1278 | `0x5fce48` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x5fce48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x5fce48` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x5fce48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x5fce48` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x5fce48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x5fce48` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x5fce48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x5fce48` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x5fce48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x5fce48` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x5fce48` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x5fce48` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x5fce48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x5fce48` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x5fce48` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x5fce48` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x5fce48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x5fce48` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x5fce48` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x5fce48` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x5fce48` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x5fce48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x5fce48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x5fce48` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1303 | `0x5fce51` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1304 | `0x5fce54` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (stack, 0xffffffffffffff78, 4)` | Signed integer less-than (<) |
| 1305 | `0x5fce54` | **CBRANCH** | `` | `(ram, 0x5fcde6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1306 | `0x5fce56` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1307 | `0x5fce58` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1308 | `0x5fce58` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1309 | `0x5fce58` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1310 | `0x5fce58` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1311 | `0x5fce63` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1312 | `0x5fce70` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1313 | `0x5fce70` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1314 | `0x5fce70` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1315 | `0x5fce70` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1316 | `0x5fce70` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1317 | `0x5fce70` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1318 | `0x5fce70` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1319 | `0x5fce70` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_MULT** | Integer multiplication |
| **FLOAT_ABS** | Floating-point absolute value |
| **STORE** | Store value to memory address |