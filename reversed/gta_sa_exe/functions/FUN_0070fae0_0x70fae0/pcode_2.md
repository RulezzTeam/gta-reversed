_Part 2 of 2_ | [Previous part](pcode.md)

---

| 822 | `0x70fe8d` | **FLOAT_MULT** | `(unique, 0x10000157, 4)` | `(unique, 0x100002cf, 4), (unique, 0x1000011f, 4)` | Floating-point multiplication |
| | | | | | |
| 823 | `0x70fe91` | **FLOAT_MULT** | `(unique, 0x1000016b, 4)` | `(unique, 0x10000243, 4), (unique, 0x1000029f, 4)` | Floating-point multiplication |
| | | | | | |
| 824 | `0x70fe93` | **FLOAT_SUB** | `(unique, 0x10000163, 4)` | `(unique, 0x10000157, 4), (unique, 0x1000016b, 4)` | Floating-point subtraction |
| | | | | | |
| 825 | `0x70fea0` | **FLOAT_MULT** | `(unique, 0x1000017f, 4)` | `(unique, 0x100002c3, 4), (unique, 0x1000029f, 4)` | Floating-point multiplication |
| | | | | | |
| 826 | `0x70fea9` | **FLOAT_MULT** | `(unique, 0x100001df, 4)` | `(unique, 0x100002cf, 4), (unique, 0x10000267, 4)` | Floating-point multiplication |
| | | | | | |
| 827 | `0x70feab` | **FLOAT_SUB** | `(unique, 0x10000187, 4)` | `(unique, 0x1000017f, 4), (unique, 0x100001df, 4)` | Floating-point subtraction |
| | | | | | |
| 828 | `0x70feb7` | **FLOAT_MULT** | `(unique, 0x100001a3, 4)` | `(stack, 0xffffffffffffff08, 4), (unique, 0x10000187, 4)` | Floating-point multiplication |
| | | | | | |
| 829 | `0x70fec0` | **FLOAT_MULT** | `(unique, 0x100001cf, 4)` | `(unique, 0x10000163, 4), (stack, 0xfffffffffffffef4, 4)` | Floating-point multiplication |
| | | | | | |
| 830 | `0x70fec4` | **FLOAT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x100001cf, 4), (unique, 0x100001a3, 4)` | Floating-point addition |
| | | | | | |
| 831 | `0x70fecd` | **FLOAT_MULT** | `(unique, 0x100001c3, 4)` | `(unique, 0x1000020f, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| | | | | | |
| 832 | `0x70fed4` | **FLOAT_ADD** | `(unique, 0x100001b7, 4)` | `(unique, 0x100001c3, 4), (unique, 0x100001ab, 4)` | Floating-point addition |
| | | | | | |
| 833 | `0x70fed6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001b7, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 834 | `0x70fee3` | **CBRANCH** | `` | `(ram, 0x70ffa4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 835 | `0x70fefc` | **CALL** | `` | `(ram, 0x70fa70, 8), (unique, 0x17100, 2)` | Direct function call |
| 836 | `0x70fefc` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x70fefc` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x70fefc` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x70fefc` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x70fefc` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x70fefc` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x70fefc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x70fefc` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x70fefc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x70fefc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x70fefc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x70fefc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x70fefc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x70fefc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x70fefc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x70fefc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x70fefc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x70fefc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x17200, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x17200, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x17200, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x17200, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x17200, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x17200, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x17200, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x17200, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x17200, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x17200, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x17200, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x17200, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x17200, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x17200, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x17200, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x17200, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x17200, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x17200, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000020f, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000163, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100002cf, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x70fefc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x70fefc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x70fefc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x70fefc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x70fefc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 888 | `0x70ff10` | **CALL** | `` | `(ram, 0x70fa70, 8), (stack, 0xfffffffffffffeb0, 4)` | Direct function call |
| 889 | `0x70ff10` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x70ff10` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x70ff10` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x70ff10` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x70ff10` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x70ff10` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x70ff10` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x70ff10` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x70ff10` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x70ff10` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x70ff10` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x70ff10` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x70ff10` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x70ff10` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x70ff10` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x70ff10` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x70ff10` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x70ff10` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x70ff10` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x70ff10` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x70ff10` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x70ff10` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x70ff10` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 941 | `0x70ff22` | **CALL** | `` | `(ram, 0x70fa70, 8), (unique, 0x17100, 2)` | Direct function call |
| 942 | `0x70ff22` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x70ff22` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x70ff22` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x70ff22` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x70ff22` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x70ff22` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x70ff22` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x70ff22` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x70ff22` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x70ff22` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x70ff22` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x70ff22` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x70ff22` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x70ff22` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x70ff22` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x70ff22` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x70ff22` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x70ff22` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x70ff22` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x70ff22` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x70ff22` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x70ff22` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x70ff22` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 994 | `0x70ff27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 995 | `0x70ff27` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 996 | `0x70ff2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 997 | `0x70ff2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 998 | `0x70ff2d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 999 | `0x70ff35` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Signed integer less-than-or-equal (<=) |
| 1000 | `0x70ff35` | **CBRANCH** | `` | `(ram, 0x7100ff, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 1001 | `0x70ff35` | **COPY** | `(unique, 0x100006fb, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Direct copy/assignment of a value |
| 1002 | `0x70ff35` | **COPY** | `(unique, 0x10000713, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1003 | `0x70ff3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1004 | `0x70ff3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1005 | `0x70ff41` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 1006 | `0x70ff41` | **INT_ADD** | `(unique, 0x100007b7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1007 | `0x70ff41` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1008 | `0x70ff4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1009 | `0x70ff4d` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x70ff4d` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x70ff4d` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x70ff4d` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x70ff4d` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x70ff4d` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x70ff4d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1016 | `0x70ff56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1017 | `0x70ff56` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x70ff56` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x70ff56` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x70ff56` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x70ff56` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x70ff56` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x70ff56` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x70ff56` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1025 | `0x70ff60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1026 | `0x70ff60` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x70ff60` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x70ff60` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x70ff60` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x70ff60` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x70ff60` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x70ff60` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x70ff60` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1034 | `0x70ff6a` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1035 | `0x70ff6f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 1036 | `0x70ff6f` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x70ff6f` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x70ff6f` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x70ff6f` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x70ff6f` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x70ff6f` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x70ff6f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1043 | `0x70ff78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1044 | `0x70ff78` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x70ff78` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x70ff78` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x70ff78` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x70ff78` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x70ff78` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x70ff78` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x70ff78` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1052 | `0x70ff82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1053 | `0x70ff82` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x70ff82` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x70ff82` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x70ff82` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x70ff82` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x70ff82` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x70ff82` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x70ff82` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1061 | `0x70ff93` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1062 | `0x70ff96` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 1063 | `0x70ff96` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x70ff96` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x70ff96` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x70ff96` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x70ff96` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x70ff96` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x70ff96` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1070 | `0x70ff9f` | **BRANCH** | `` | `(ram, 0x7100db, 1)` | Unconditional jump to target address |
| 1071 | `0x70ff9f` | **COPY** | `(unique, 0x100006db, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 1072 | `0x70ff9f` | **COPY** | `(unique, 0x100006df, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 1073 | `0x70ff9f` | **COPY** | `(unique, 0x10000707, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Direct copy/assignment of a value |
| 1074 | `0x70ff9f` | **COPY** | `(unique, 0x1000071f, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1075 | `0x70ffa8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1076 | `0x70ffa8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1077 | `0x70ffab` | **FLOAT_MULT** | `(unique, 0x100002ff, 4)` | `(unique, 0x100006c7, 4), (stack, 0xfffffffffffffeb8, 4)` | Floating-point multiplication |
| | | | | | |
| 1078 | `0x70ffb3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 1079 | `0x70ffbe` | **FLOAT_MULT** | `(unique, 0x10000387, 4)` | `(unique, 0x100006c3, 4), (stack, 0xfffffffffffffeb8, 4)` | Floating-point multiplication |
| | | | | | |
| 1080 | `0x70ffca` | **FLOAT_MULT** | `(unique, 0x100003e7, 4)` | `(unique, 0x100006bf, 4), (stack, 0xfffffffffffffeb8, 4)` | Floating-point multiplication |
| | | | | | |
| 1081 | `0x70ffeb` | **FLOAT_ADD** | `(unique, 0x1000041b, 4)` | `(unique, 0x17200, 4), (unique, 0x100002ff, 4)` | Floating-point addition |
| | | | | | |
| 1082 | `0x70ffef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1083 | `0x70ffef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1084 | `0x70fffb` | **FLOAT_ADD** | `(unique, 0x1000043b, 4)` | `(unique, 0x17200, 4), (unique, 0x10000387, 4)` | Floating-point addition |
| | | | | | |
| 1085 | `0x710006` | **FLOAT_ADD** | `(unique, 0x1000044f, 4)` | `(unique, 0x100003e7, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 1086 | `0x71002a` | **FLOAT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x100002ff, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 1087 | `0x710038` | **FLOAT_ADD** | `(unique, 0x1000045b, 4)` | `(unique, 0x17200, 4), (unique, 0x10000387, 4)` | Floating-point addition |
| | | | | | |
| 1088 | `0x710043` | **FLOAT_ADD** | `(unique, 0x1000046f, 4)` | `(unique, 0x17200, 4), (unique, 0x100003e7, 4)` | Floating-point addition |
| | | | | | |
| 1089 | `0x710067` | **FLOAT_ADD** | `(unique, 0x1000047b, 4)` | `(unique, 0x17200, 4), (unique, 0x100002ff, 4)` | Floating-point addition |
| | | | | | |
| 1090 | `0x710072` | **FLOAT_ADD** | `(unique, 0x10000497, 4)` | `(unique, 0x17200, 4), (unique, 0x10000387, 4)` | Floating-point addition |
| | | | | | |
| 1091 | `0x71007d` | **FLOAT_ADD** | `(unique, 0x100004ab, 4)` | `(unique, 0x17200, 4), (unique, 0x100003e7, 4)` | Floating-point addition |
| | | | | | |
| 1092 | `0x710090` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Signed integer less-than-or-equal (<=) |
| 1093 | `0x710090` | **CBRANCH** | `` | `(ram, 0x7100ff, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 1094 | `0x710090` | **COPY** | `(unique, 0x10000703, 4)` | `(unique, 0x1000045b, 4)` | Direct copy/assignment of a value |
| 1095 | `0x710090` | **COPY** | `(unique, 0x1000071b, 4)` | `(unique, 0x10000367, 4)` | Direct copy/assignment of a value |
| 1096 | `0x710090` | **COPY** | `(unique, 0x10000737, 4)` | `(unique, 0x100003e7, 4)` | Direct copy/assignment of a value |
| 1097 | `0x710090` | **COPY** | `(unique, 0x1000073f, 4)` | `(unique, 0x100003e7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1098 | `0x710095` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1099 | `0x710095` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1100 | `0x710098` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 1101 | `0x710098` | **INT_ADD** | `(unique, 0x100007b3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1102 | `0x710098` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1103 | `0x7100a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100004...` | Store value to memory address |
| 1104 | `0x7100a1` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x7100a1` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x7100a1` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x7100a1` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x7100a1` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x7100a1` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x7100a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1111 | `0x7100a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1112 | `0x7100a7` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x7100a7` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x7100a7` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x7100a7` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x7100a7` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x7100a7` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x7100a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x7100a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1120 | `0x7100ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1121 | `0x7100ae` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x7100ae` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x7100ae` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x7100ae` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x7100ae` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x7100ae` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x7100ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x7100ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1129 | `0x7100b5` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1130 | `0x7100ba` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100004a...` | Store value to memory address |
| 1131 | `0x7100ba` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0xa47, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x7100ba` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0xa47, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x7100ba` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0xa47, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x7100ba` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0xa47, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x7100ba` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0xa47, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x7100ba` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0xa47, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x7100ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1138 | `0x7100c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1139 | `0x7100c0` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x7100c0` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x7100c0` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x7100c0` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x7100c0` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x7100c0` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x7100c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x7100c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1147 | `0x7100c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1148 | `0x7100c7` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x7100c7` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x7100c7` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x7100c7` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x7100c7` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x7100c7` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x7100c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x7100c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1156 | `0x7100d2` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1157 | `0x7100d5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000046...` | Store value to memory address |
| 1158 | `0x7100d5` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0xa64, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x7100d5` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0xa64, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x7100d5` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0xa64, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x7100d5` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0xa64, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x7100d5` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0xa64, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x7100d5` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0xa64, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x7100d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1165 | `0x7100db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 1166 | `0x7100db` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x7100db` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100006db, 4), (unique, 0x10000367, 4)` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x7100db` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100006df, 4), (unique, 0x1000045b, 4)` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x7100db` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x7100db` | **MULTIEQUAL** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (ram, 0x8d5244, 4)` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x7100db` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x7100db` | **MULTIEQUAL** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (ram, 0x8d5248, 4)` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x7100db` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x7100db` | **MULTIEQUAL** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (ram, 0x8d524c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x7100db` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x7100db` | **MULTIEQUAL** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (ram, 0xc6a170, 4)` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x7100db` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x7100db` | **MULTIEQUAL** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (ram, 0xc6a174, 4)` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x7100db` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x7100db` | **MULTIEQUAL** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (ram, 0xc6a178, 4)` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x7100db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x7100db` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (unique, 0x10000387, 4)` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (unique, 0x1000044f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (unique, 0x1000043b, 4)` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (unique, 0x1000041b, 4)` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (unique, 0x100004ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (unique, 0x10000497, 4)` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (unique, 0x1000047b, 4)` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1193 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (unique, 0x1000046f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1194 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000707, 4), (unique, 0x10000703, 4)` | SSA phi-node: merge values from multiple contro... |
| 1195 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x1000071f, 4), (unique, 0x1000071b, 4)` | SSA phi-node: merge values from multiple contro... |
| 1196 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1197 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1198 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1200 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1201 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1202 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1203 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1204 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1205 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1206 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1207 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1208 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1209 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1212 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1214 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1217 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x100003e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 1218 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x1000020f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x10000163, 4)` | SSA phi-node: merge values from multiple contro... |
| 1220 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x10000737, 4)` | SSA phi-node: merge values from multiple contro... |
| 1221 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x100002cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 1222 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1223 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x1000073f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1224 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1225 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1226 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1227 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1228 | `0x7100db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1229 | `0x7100db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1230 | `0x7100de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 1231 | `0x7100de` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x7100de` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x7100de` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x7100de` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x7100de` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x7100de` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x7100de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x7100de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1239 | `0x7100e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1240 | `0x7100e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1241 | `0x7100e8` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 1242 | `0x7100eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1243 | `0x7100eb` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x7100eb` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x7100eb` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x7100eb` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x7100eb` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x7100eb` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x7100eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x7100eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1251 | `0x7100f2` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1252 | `0x7100f9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 1253 | `0x7100f9` | **CBRANCH** | `` | `(ram, 0x70fd25, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1254 | `0x7100f9` | **COPY** | `(unique, 0x100006ef, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| 1255 | `0x7100f9` | **COPY** | `(unique, 0x100006ff, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Direct copy/assignment of a value |
| 1256 | `0x7100f9` | **COPY** | `(unique, 0x10000717, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1257 | `0x7100ff` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1258 | `0x7100ff` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100006cb, 4), (unique, 0x100006d7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x7100ff` | **MULTIEQUAL** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (ram, 0x8d5244, 4), (ram, 0x8d5244, 4...` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x7100ff` | **MULTIEQUAL** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (ram, 0x8d5248, 4), (ram, 0x8d5248, 4...` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x7100ff` | **MULTIEQUAL** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (ram, 0x8d524c, 4), (ram, 0x8d524c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x7100ff` | **MULTIEQUAL** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (ram, 0xc6a170, 4), (ram, 0xc6a170, 4...` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x7100ff` | **MULTIEQUAL** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (ram, 0xc6a174, 4), (ram, 0xc6a174, 4...` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x7100ff` | **MULTIEQUAL** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (ram, 0xc6a178, 4), (ram, 0xc6a178, 4...` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x7100ff` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1273 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1274 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1275 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1276 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100006f7, 4), (unique, 0x100006fb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1277 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x1000070f, 4), (unique, 0x10000713, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1278 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1279 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1280 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1281 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1283 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1284 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1285 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1286 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1287 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1288 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1289 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1290 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1291 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1292 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1293 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1294 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1295 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1296 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1297 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1303 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1305 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1306 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1307 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x7100ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1310 | `0x710104` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1311 | `0x710106` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1312 | `0x71010c` | **CBRANCH** | `` | `(ram, 0x7102d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1313 | `0x710116` | **FLOAT_MULT** | `(unique, 0x100004bb, 4)` | `(unique, 0x100006c7, 4), (stack, 0xfffffffffffffeb8, 4)` | Floating-point multiplication |
| | | | | | |
| 1314 | `0x710126` | **FLOAT_MULT** | `(unique, 0x100004c7, 4)` | `(unique, 0x100006c3, 4), (stack, 0xfffffffffffffeb8, 4)` | Floating-point multiplication |
| | | | | | |
| 1315 | `0x71013a` | **FLOAT_MULT** | `(unique, 0x100004d3, 4)` | `(unique, 0x100006bf, 4), (stack, 0xfffffffffffffeb8, 4)` | Floating-point multiplication |
| | | | | | |
| 1316 | `0x710151` | **BRANCH** | `` | `(ram, 0x710160, 1)` | Unconditional jump to target address |
| 1317 | `0x710151` | **COPY** | `(unique, 0x100006e3, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1318 | `0x710160` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1319 | `0x710160` | **INT_ADD** | `(unique, 0x100007bb, 4)` | `(register, 0x14, 4), (unique, 0x7700, 4)` | Integer addition |
| 1320 | `0x710160` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 1321 | `0x710160` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x710160` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100006e3, 4), (unique, 0x100006e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x710160` | **MULTIEQUAL** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (ram, 0x8d5244, 4)` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x710160` | **MULTIEQUAL** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (ram, 0x8d5248, 4)` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x710160` | **MULTIEQUAL** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (ram, 0x8d524c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x710160` | **MULTIEQUAL** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (ram, 0xc6a170, 4)` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x710160` | **MULTIEQUAL** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (ram, 0xc6a174, 4)` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x710160` | **MULTIEQUAL** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (ram, 0xc6a178, 4)` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x710160` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x710160` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100007bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1331 | `0x710169` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer addition |
| 1332 | `0x710169` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1333 | `0x710169` | **INT_ADD** | `(unique, 0x100007bf, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 1334 | `0x710169` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1335 | `0x710169` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100007bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1336 | `0x71016e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1337 | `0x710174` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 1338 | `0x710174` | **INT_ADD** | `(unique, 0x100007c3, 4)` | `(unique, 0x100006d3, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1339 | `0x710174` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1340 | `0x710177` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 1341 | `0x710179` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1342 | `0x710179` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1343 | `0x71017c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1344 | `0x71017c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1345 | `0x710183` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1346 | `0x71018d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 1347 | `0x71018d` | **INT_ADD** | `(unique, 0x100007c7, 4)` | `(unique, 0x100006d3, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1348 | `0x71018d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1349 | `0x710190` | **FLOAT_ADD** | `(unique, 0x100004df, 4)` | `(unique, 0x100004bb, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 1350 | `0x710196` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 1351 | `0x71019c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1352 | `0x71019c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1353 | `0x71019f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1354 | `0x71019f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1355 | `0x7101bc` | **FLOAT_ADD** | `(unique, 0x10000503, 4)` | `(unique, 0x17200, 4), (unique, 0x100004c7, 4)` | Floating-point addition |
| | | | | | |
| 1356 | `0x7101c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1357 | `0x7101c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1358 | `0x7101d5` | **FLOAT_ADD** | `(unique, 0x10000517, 4)` | `(unique, 0x100004d3, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 1359 | `0x7101e0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 1360 | `0x7101e3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1361 | `0x7101e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1362 | `0x7101f9` | **FLOAT_ADD** | `(unique, 0x10000527, 4)` | `(unique, 0x17200, 4), (unique, 0x100004bb, 4)` | Floating-point addition |
| | | | | | |
| 1363 | `0x710204` | **FLOAT_ADD** | `(unique, 0x10000543, 4)` | `(unique, 0x17200, 4), (unique, 0x100004c7, 4)` | Floating-point addition |
| | | | | | |
| 1364 | `0x71020f` | **FLOAT_ADD** | `(unique, 0x10000557, 4)` | `(unique, 0x17200, 4), (unique, 0x100004d3, 4)` | Floating-point addition |
| | | | | | |
| 1365 | `0x710222` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0xa300, 4), (unique, 0x6600, 4)` | Signed integer less-than-or-equal (<=) |
| 1366 | `0x710222` | **CBRANCH** | `` | `(ram, 0x7102d8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 1367 | `0x710222` | **COPY** | `(unique, 0x10000727, 4)` | `(unique, 0x100004c7, 4)` | Direct copy/assignment of a value |
| 1368 | `0x710222` | **COPY** | `(unique, 0x1000072f, 4)` | `(unique, 0x100004d3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1369 | `0x710228` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1370 | `0x710228` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1371 | `0x71022e` | **INT_MULT** | `(unique, 0x7700, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 1372 | `0x71022e` | **INT_ADD** | `(unique, 0x100007cb, 4)` | `(unique, 0x17200, 4), (unique, 0x7700, 4)` | Integer addition |
| 1373 | `0x71022e` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100007cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1374 | `0x710234` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1375 | `0x710234` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x710234` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x710234` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x710234` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x710234` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x710234` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x710234` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1382 | `0x71023b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1383 | `0x71023b` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x71023b` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x71023b` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x71023b` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x71023b` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x71023b` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x71023b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x71023b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7900, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1391 | `0x710242` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1392 | `0x710242` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x710242` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x710242` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x710242` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x710242` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x710242` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x710242` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x710242` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7900, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1400 | `0x71024c` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x7900, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1401 | `0x710251` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1402 | `0x710251` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x710251` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x710251` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x710251` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x710251` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x710251` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x710251` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1409 | `0x710253` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1410 | `0x710253` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x710253` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x710253` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x710253` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x710253` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x710253` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x710253` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x710253` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7900, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1418 | `0x71025d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1419 | `0x71025d` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x71025d` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x71025d` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x71025d` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x71025d` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x71025d` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x71025d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x71025d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7900, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1427 | `0x710264` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x7900, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1428 | `0x710269` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000051...` | Store value to memory address |
| 1429 | `0x710269` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x710269` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x710269` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x710269` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x710269` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x710269` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x710269` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1436 | `0x710270` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 1437 | `0x710270` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x710270` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x710270` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x710270` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x710270` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x710270` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x710270` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x710270` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7900, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1445 | `0x710277` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1446 | `0x710277` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x710277` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x710277` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x710277` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x710277` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x710277` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x710277` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x710277` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7900, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1454 | `0x71027a` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x7900, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1455 | `0x71027f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1456 | `0x71027f` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x71027f` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x71027f` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x71027f` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x71027f` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x71027f` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x71027f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1463 | `0x710289` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1464 | `0x710289` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x710289` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x710289` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x710289` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x710289` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x710289` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x710289` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x710289` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7900, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1472 | `0x710293` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1473 | `0x710293` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x710293` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x710293` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x710293` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x710293` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x710293` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x710293` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x710293` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7900, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1481 | `0x71029a` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x7900, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1482 | `0x71029f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000055...` | Store value to memory address |
| 1483 | `0x71029f` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x71029f` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x71029f` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x71029f` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x71029f` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x71029f` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x71029f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1490 | `0x7102a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 1491 | `0x7102a5` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x7102a5` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x7102a5` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x7102a5` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x7102a5` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x7102a5` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x7102a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x7102a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7900, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1499 | `0x7102ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 1500 | `0x7102ac` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x7102ac` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x7102ac` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x7102ac` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x7102ac` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x7102ac` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x7102ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x7102ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7900, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1508 | `0x7102b3` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x7900, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1509 | `0x7102b6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000051...` | Store value to memory address |
| 1510 | `0x7102b6` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x7102b6` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x7102b6` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x7102b6` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x7102b6` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x7102b6` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x7102b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1517 | `0x7102bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 1518 | `0x7102bc` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x7102bc` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x7102bc` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x7102bc` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x7102bc` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x7102bc` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x7102bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x7102bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7900, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1526 | `0x7102bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1527 | `0x7102bf` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x7102bf` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x7102bf` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x7102bf` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x7102bf` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x7102bf` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x7102bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x7102bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7900, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1535 | `0x7102c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1536 | `0x7102c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1537 | `0x7102c9` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 1538 | `0x7102cc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1539 | `0x7102cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 1540 | `0x7102cf` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x7102cf` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x7102cf` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x7102cf` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x7102cf` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x7102cf` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x7102cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x7102cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1548 | `0x7102d2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x100007cf, 4)` | Signed integer less-than (<) |
| 1549 | `0x7102d2` | **CBRANCH** | `` | `(ram, 0x710153, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1550 | `0x7102d2` | **COPY** | `(unique, 0x100006e7, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| 1551 | `0x7102d2` | **CAST** | `(unique, 0x100007cf, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1552 | `0x7102d8` | **MULTIEQUAL** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (ram, 0x8d5244, 4), (ram, 0x8d5244, 4)` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x7102d8` | **MULTIEQUAL** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (ram, 0x8d5248, 4), (ram, 0x8d5248, 4)` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x7102d8` | **MULTIEQUAL** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (ram, 0x8d524c, 4), (ram, 0x8d524c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1555 | `0x7102d8` | **MULTIEQUAL** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (ram, 0xc6a170, 4), (ram, 0xc6a170, 4)` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x7102d8` | **MULTIEQUAL** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (ram, 0xc6a174, 4), (ram, 0xc6a174, 4)` | SSA phi-node: merge values from multiple contro... |
| 1557 | `0x7102d8` | **MULTIEQUAL** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (ram, 0xc6a178, 4), (ram, 0xc6a178, 4)` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x7102d8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1559 | `0x7102d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (unique, 0x100004c7, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1560 | `0x7102d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (unique, 0x10000557, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1561 | `0x7102d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (unique, 0x10000543, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1562 | `0x7102d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (unique, 0x10000527, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1563 | `0x7102d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (unique, 0x100004bb, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1564 | `0x7102d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (unique, 0x10000727, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1565 | `0x7102d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x7102d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 1567 | `0x7102d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 1568 | `0x7102d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 1569 | `0x7102d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 1570 | `0x7102d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 1571 | `0x7102d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x100004d3, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1572 | `0x7102d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x1000072f, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1573 | `0x7102df` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1574 | `0x7102ea` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 1575 | `0x7102ea` | **INDIRECT** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x7102ea` | **INDIRECT** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x7102ea` | **INDIRECT** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x7102ea` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x7102ea` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x7102ea` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x7102ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x7102ea` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x7102ea` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x7102ea` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x7102ea` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x7102ea` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x7102ea` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x7102ea` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x7102ea` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x7102ea` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x7102ea` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x7102ea` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x7102ea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x7102ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x7102ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x7102ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x7102ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1627 | `0x7102ef` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1628 | `0x7102f2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1629 | `0x7102f2` | **MULTIEQUAL** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4), (ram, 0x8d5244, 4)` | SSA phi-node: merge values from multiple contro... |
| 1630 | `0x7102f2` | **MULTIEQUAL** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4), (ram, 0x8d5248, 4)` | SSA phi-node: merge values from multiple contro... |
| 1631 | `0x7102f2` | **MULTIEQUAL** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4), (ram, 0x8d524c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1632 | `0x7102f2` | **MULTIEQUAL** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (ram, 0xc6a170, 4)` | SSA phi-node: merge values from multiple contro... |
| 1633 | `0x7102f2` | **MULTIEQUAL** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (ram, 0xc6a174, 4)` | SSA phi-node: merge values from multiple contro... |
| 1634 | `0x7102f2` | **MULTIEQUAL** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (ram, 0xc6a178, 4)` | SSA phi-node: merge values from multiple contro... |
| 1635 | `0x7102f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1636 | `0x7102fc` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1637 | `0x710309` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1638 | `0x710309` | **COPY** | `(ram, 0x8d5244, 4)` | `(ram, 0x8d5244, 4)` | Direct copy/assignment of a value |
| 1639 | `0x710309` | **COPY** | `(ram, 0x8d5248, 4)` | `(ram, 0x8d5248, 4)` | Direct copy/assignment of a value |
| 1640 | `0x710309` | **COPY** | `(ram, 0x8d524c, 4)` | `(ram, 0x8d524c, 4)` | Direct copy/assignment of a value |
| 1641 | `0x710309` | **COPY** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4)` | Direct copy/assignment of a value |
| 1642 | `0x710309` | **COPY** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4)` | Direct copy/assignment of a value |
| 1643 | `0x710309` | **COPY** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4)` | Direct copy/assignment of a value |
| 1644 | `0x710309` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |