_Part 2 of 2_ | [Previous part](pcode.md)

---

| 816 | `0x44032a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x44032a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x44032a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x44032a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x44032a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x44032a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x44032a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x44032a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 824 | `0x44032f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 825 | `0x440335` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 826 | `0x440335` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 827 | `0x440342` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 828 | `0x440342` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 829 | `0x44034d` | **FLOAT_ADD** | `(unique, 0x10000306, 4)` | `(unique, 0x10000425, 4), (ram, 0x8a5e38, 4)` | Floating-point addition |
| 830 | `0x44034d` | **CAST** | `(unique, 0x10000425, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 831 | `0x440354` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 832 | `0x440359` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 833 | `0x440365` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 834 | `0x440365` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x440365` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x440365` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x440365` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x440365` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x440365` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x440365` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x440365` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x440365` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x440365` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x440365` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x440365` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x440365` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x440365` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x440365` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x440365` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x440365` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x440365` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x440365` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x440365` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x440365` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000306, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x440365` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x440365` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x440365` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x440365` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x440365` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 860 | `0x44036b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 861 | `0x440370` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 862 | `0x440375` | **CALL** | `(unique, 0x10000429, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 863 | `0x440375` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x440375` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x440375` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x440375` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x440375` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x440375` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x440375` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x440375` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x440375` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x440375` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x440375` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x440375` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x440375` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x440375` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x440375` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x440375` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x440375` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x440375` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x440375` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x440375` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x440375` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x440375` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x440375` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x440375` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x440375` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x440375` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x440375` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| | | | | | |
| 890 | `0x44037a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 891 | `0x440383` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 892 | `0x440383` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 893 | `0x44038d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 894 | `0x44038d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 895 | `0x440390` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 896 | `0x440395` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 897 | `0x4403a3` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 898 | `0x4403ab` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 899 | `0x4403b3` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 900 | `0x4403bb` | **CALL** | `` | `(ram, 0x50bec0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 901 | `0x4403bb` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x4403bb` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x4403bb` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x4403bb` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x4403bb` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x4403bb` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x4403bb` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x4403bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x4403bb` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x4403bb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x4403bb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x4403bb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x4403bb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x4403bb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x4403bb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x4403bb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x4403bb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x4403bb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x4403bb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x4403bb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x4403bb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x4403bb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x4403bb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x4403bb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x4403bb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x4403bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x4403bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x4403bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 929 | `0x4403c4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 930 | `0x4403ce` | **CALL** | `` | `(ram, 0x50c8b0, 8), (unique, 0x7600, 4), (const, 0x2, 4),...` | Direct function call |
| 931 | `0x4403ce` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x4403ce` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x4403ce` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x4403ce` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x4403ce` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x4403ce` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x4403ce` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x4403ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x4403ce` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x4403ce` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x4403ce` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x4403ce` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x4403ce` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x4403ce` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x4403ce` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x4403ce` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x4403ce` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x4403ce` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x4403ce` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x4403ce` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x4403ce` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x4403ce` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x4403ce` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x4403ce` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x4403ce` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x4403ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x4403ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x4403ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 959 | `0x4403d8` | **BRANCH** | `` | `(ram, 0x440402, 1)` | Unconditional jump to target address |
| | | | | | |
| 960 | `0x4403da` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 961 | `0x4403da` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 962 | `0x4403da` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 963 | `0x4403da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 964 | `0x4403da` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x4403da` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x4403da` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x4403da` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x4403da` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x4403da` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x4403da` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x4403da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 972 | `0x4403e9` | **CALL** | `(unique, 0x100003fd, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 973 | `0x4403e9` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x4403e9` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x4403e9` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x4403e9` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x4403e9` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x4403e9` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x4403e9` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x4403e9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x4403e9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x4403e9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x4403e9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x4403e9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x4403e9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x4403e9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x4403e9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x4403e9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x4403e9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x4403e9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x4403e9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x4403e9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x4403e9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x4403e9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x4403e9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x4403e9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x4403e9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x4403e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x4403e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x4403e9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x4403e9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003fd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1002 | `0x4403ee` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| | | | | | |
| 1003 | `0x4403f6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 1004 | `0x4403f9` | **CBRANCH** | `` | `(ram, 0x440402, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1005 | `0x4403fb` | **COPY** | `(ram, 0x96a7b8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1006 | `0x440402` | **MULTIEQUAL** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (ram, 0x8a5e38, 4), (ram, 0x8a5e38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x440402` | **MULTIEQUAL** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (ram, 0x8a5e3c, 4), (ram, 0x8a5e3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x440402` | **MULTIEQUAL** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (ram, 0x8a5e40, 4), (ram, 0x8a5e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x440402` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x440402` | **MULTIEQUAL** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (ram, 0x96a7bc, 4), (ram, 0x96a7bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x440402` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x440402` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1013 | `0x440402` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x440402` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x440402` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1016 | `0x440402` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x440402` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1018 | `0x440402` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x440402` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x440402` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x440402` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x440402` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x440402` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x440402` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x440402` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x440402` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x440402` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x440402` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x440402` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x440402` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x440402` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x440402` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x440402` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1034 | `0x440404` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 1035 | `0x440404` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x440404` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x440404` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x440404` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x440404` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x440404` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x440404` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x440404` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x440404` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x440404` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x440404` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x440404` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x440404` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x440404` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x440404` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x440404` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x440404` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x440404` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x440404` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x440404` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x440404` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x440404` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x440404` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x440404` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x440404` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x440404` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x440404` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x440404` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1063 | `0x440409` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 1064 | `0x440409` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1065 | `0x440409` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 1066 | `0x440409` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 1067 | `0x440409` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x440409` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x440409` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x440409` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x440409` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x440409` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x440409` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x440409` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x440409` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1076 | `0x440410` | **INT_ADD** | `(unique, 0x10000431, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 1077 | `0x440410` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1078 | `0x440410` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1079 | `0x440419` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 1080 | `0x440419` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1081 | `0x44041b` | **CBRANCH** | `` | `(ram, 0x440493, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1082 | `0x44041f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x8, 4)` | Direct function call |
| 1083 | `0x44041f` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x44041f` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x44041f` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x44041f` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x44041f` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x44041f` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x44041f` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x44041f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x44041f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x44041f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x44041f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x44041f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x44041f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x44041f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x44041f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x44041f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x44041f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x44041f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x44041f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x44041f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x44041f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x44041f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x44041f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x44041f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x44041f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x44041f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x44041f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x44041f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1111 | `0x44042b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1112 | `0x44042d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1113 | `0x440438` | **CBRANCH** | `` | `(ram, 0x440443, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1114 | `0x44043c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x43e2e0, 8)` | Direct function call |
| 1115 | `0x44043c` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x44043c` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x44043c` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x44043c` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x44043c` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x44043c` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x44043c` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x44043c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x44043c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x44043c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x44043c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x44043c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x44043c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x44043c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x44043c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x44043c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x44043c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x44043c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x44043c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x44043c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x44043c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x44043c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x44043c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x44043c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x44043c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x44043c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x44043c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x44043c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1143 | `0x440441` | **BRANCH** | `` | `(ram, 0x440445, 1)` | Unconditional jump to target address |
| | | | | | |
| 1144 | `0x440443` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1145 | `0x440445` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x440445` | **MULTIEQUAL** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (ram, 0x8a5e38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x440445` | **MULTIEQUAL** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (ram, 0x8a5e3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x440445` | **MULTIEQUAL** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (ram, 0x8a5e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x440445` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x440445` | **MULTIEQUAL** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (ram, 0x96a7bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x440445` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x440445` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x440445` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x440445` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x440445` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x440445` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x440445` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x440445` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x440445` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x440445` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x440445` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x440445` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x440445` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x440445` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x440445` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x440445` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x440445` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x440445` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x440445` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x440445` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x440445` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x440445` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1173 | `0x440451` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1174 | `0x440458` | **CALL** | `` | `(ram, 0x4b0a00, 8), (const, 0x3, 4), (register, 0x0, 4), ...` | Direct function call |
| 1175 | `0x440458` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x440458` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x440458` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x440458` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x440458` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x440458` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x440458` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x440458` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x440458` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x440458` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x440458` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x440458` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x440458` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x440458` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x440458` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x440458` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x440458` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x440458` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x440458` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x440458` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x440458` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x440458` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x440458` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x440458` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x440458` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x440458` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x440458` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x440458` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1203 | `0x440465` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1204 | `0x440470` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1205 | `0x44047b` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7f00, 4), (const, 0x0, 4)` | Direct function call |
| 1206 | `0x44047b` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x44047b` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x44047b` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x44047b` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x44047b` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x44047b` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x44047b` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x44047b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x44047b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x44047b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x44047b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x44047b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x44047b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x44047b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x44047b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x44047b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x44047b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x44047b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x44047b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x44047b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x44047b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x44047b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x44047b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x44047b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x44047b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x44047b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x44047b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x44047b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1234 | `0x440487` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1235 | `0x44048e` | **CALL** | `` | `(ram, 0x4b0a50, 8)` | Direct function call |
| 1236 | `0x44048e` | **INDIRECT** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x44048e` | **INDIRECT** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x44048e` | **INDIRECT** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x44048e` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x44048e` | **INDIRECT** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x44048e` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x44048e` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x44048e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x44048e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x44048e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x44048e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x44048e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x44048e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x44048e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x44048e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x44048e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x44048e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x44048e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x44048e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x44048e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x44048e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x44048e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x44048e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x44048e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x44048e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x44048e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x44048e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x44048e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1264 | `0x440493` | **MULTIEQUAL** | `(ram, 0x8a5e38, 4)` | `(ram, 0x8a5e38, 4), (ram, 0x8a5e38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x440493` | **MULTIEQUAL** | `(ram, 0x8a5e3c, 4)` | `(ram, 0x8a5e3c, 4), (ram, 0x8a5e3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x440493` | **MULTIEQUAL** | `(ram, 0x8a5e40, 4)` | `(ram, 0x8a5e40, 4), (ram, 0x8a5e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x440493` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x440493` | **MULTIEQUAL** | `(ram, 0x96a7bc, 4)` | `(ram, 0x96a7bc, 4), (ram, 0x96a7bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x440493` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x440493` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x440493` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_OR** | Bitwise OR |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRADD** | Pointer arithmetic with element-size scaling |