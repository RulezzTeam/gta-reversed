_Part 2 of 2_ | [Previous part](pcode.md)

---

| 796 | `0x4a292c` | **BRANCH** | `` | `(ram, 0x4a2ad2, 1)` | Unconditional jump to target address |
| | | | | | |
| 797 | `0x4a2931` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 798 | `0x4a2931` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x4a2931` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x4a2931` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x4a2931` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x4a2931` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x4a2931` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x4a2931` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x4a2931` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x4a2931` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x4a2931` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x4a2931` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x4a2931` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x4a2931` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x4a2931` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x4a2931` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x4a2931` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 814 | `0x4a293c` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 815 | `0x4a2942` | **INT2FLOAT** | `(unique, 0x10000522, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 816 | `0x4a2946` | **FLOAT_MULT** | `(unique, 0x10000516, 4)` | `(unique, 0x10000522, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 817 | `0x4a294c` | **FLOAT_MULT** | `(unique, 0x1000051a, 4)` | `(unique, 0x10000516, 4), (const, 0x40c90fd0, 4)` | Floating-point multiplication |
| | | | | | |
| 818 | `0x4a2956` | **INT_ADD** | `(unique, 0x100007c3, 4)` | `(unique, 0x100006cb, 4), (const, 0x34, 4)` | Integer addition |
| 819 | `0x4a2956` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 820 | `0x4a2956` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x4a2959` | **FLOAT_MULT** | `(unique, 0x1000052a, 4)` | `(unique, 0xa900, 4), (const, 0x3c8efa2e, 4)` | Floating-point multiplication |
| | | | | | |
| 822 | `0x4a2963` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 823 | `0x4a2963` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x4a2963` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x4a2963` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x4a2963` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x4a2963` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x4a2963` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x4a2963` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x4a2963` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x4a2963` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x4a2963` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x4a2963` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x4a2963` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x4a2963` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x4a2963` | **INDIRECT** | `(stack, 0x54, 4)` | `(unique, 0x1000051a, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x4a2963` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x4a2963` | **INDIRECT** | `(stack, 0x5c, 4)` | `(unique, 0x1000052a, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 839 | `0x4a296e` | **INT_SREM** | `(unique, 0x100007c7, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 840 | `0x4a296e` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100007c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 841 | `0x4a2999` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 842 | `0x4a2999` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x4a2999` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x4a2999` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x4a2999` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x4a2999` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x4a2999` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x4a2999` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x4a2999` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x4a2999` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x4a2999` | **INDIRECT** | `(stack, 0x44, 4)` | `(register, 0x8, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x4a2999` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x4a2999` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x4a2999` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x4a2999` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x4a2999` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x4a2999` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 858 | `0x4a299e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 859 | `0x4a29a3` | **LOAD** | `(unique, 0x100007cb, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 860 | `0x4a29a3` | **PTRSUB** | `(unique, 0x1000065b, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 861 | `0x4a29a3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000065b, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 862 | `0x4a29a3` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100007cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 863 | `0x4a29b2` | **FLOAT_MULT** | `(unique, 0x1000054a, 4)` | `(stack, 0x54, 4), (const, 0x4222f983, 4)` | Floating-point multiplication |
| | | | | | |
| 864 | `0x4a29c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 865 | `0x4a29c2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x4a29c2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x4a29c2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x4a29c2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x4a29c2` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x4a29c2` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x4a29c2` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x4a29c2` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x4a29c2` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x4a29c2` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0xa900, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x4a29c2` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x4a29c2` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x4a29c2` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x4a29c2` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x4a29c2` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x4a29c2` | **INDIRECT** | `(stack, 0x5c, 4)` | `(unique, 0x1000054a, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 881 | `0x4a29c7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 882 | `0x4a29cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 883 | `0x4a29cc` | **PTRSUB** | `(unique, 0x1000065f, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 884 | `0x4a29cc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000065f, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 885 | `0x4a29d3` | **FLOAT_MULT** | `(unique, 0x1000055a, 4)` | `(unique, 0x100007cf, 4), (stack, 0x44, 4)` | Floating-point multiplication |
| 886 | `0x4a29d3` | **CAST** | `(unique, 0x100007cf, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 887 | `0x4a29e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 888 | `0x4a29e1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x4a29e1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x4a29e1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x4a29e1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x1000055a, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x4a29e1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x4a29e1` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x4a29e1` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x4a29e1` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x4a29e1` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x4a29e1` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x4a29e1` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x4a29e1` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x4a29e1` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x4a29e1` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x4a29e1` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x4a29e1` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 904 | `0x4a29e6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 905 | `0x4a29eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 906 | `0x4a29eb` | **PTRSUB** | `(unique, 0x10000663, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 907 | `0x4a29eb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000663, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 908 | `0x4a29fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 909 | `0x4a29fa` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x4a29fa` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x4a29fa` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x4a29fa` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x4a29fa` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0xa900, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x4a29fa` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x4a29fa` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x4a29fa` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x4a29fa` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x4a29fa` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x4a29fa` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x4a29fa` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x4a29fa` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x4a29fa` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x4a29fa` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x4a29fa` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 925 | `0x4a29ff` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 926 | `0x4a2a04` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 927 | `0x4a2a04` | **PTRSUB** | `(unique, 0x10000667, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 928 | `0x4a2a04` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000667, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 929 | `0x4a2a0b` | **FLOAT_MULT** | `(unique, 0x10000572, 4)` | `(unique, 0x100007d3, 4), (stack, 0x44, 4)` | Floating-point multiplication |
| 930 | `0x4a2a0b` | **CAST** | `(unique, 0x100007d3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 931 | `0x4a2a13` | **INT_ADD** | `(unique, 0x100007d7, 4)` | `(unique, 0x100006cb, 4), (const, 0x28, 4)` | Integer addition |
| 932 | `0x4a2a13` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 933 | `0x4a2a13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 934 | `0x4a2a1e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 935 | `0x4a2a21` | **CBRANCH** | `` | `(ram, 0x4a2a3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 936 | `0x4a2a23` | **INT_ADD** | `(unique, 0x100007e7, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 937 | `0x4a2a23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 938 | `0x4a2a23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 939 | `0x4a2a26` | **INT_ADD** | `(unique, 0x100007eb, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 940 | `0x4a2a26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 941 | `0x4a2a26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 942 | `0x4a2a29` | **INT_ADD** | `(unique, 0x100007ef, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 943 | `0x4a2a29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 944 | `0x4a2a29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 945 | `0x4a2a38` | **BRANCH** | `` | `(ram, 0x4a2a63, 1)` | Unconditional jump to target address |
| | | | | | |
| 946 | `0x4a2a3a` | **INT_ADD** | `(unique, 0x100007db, 4)` | `(unique, 0x100006cb, 4), (const, 0x28, 4)` | Integer addition |
| 947 | `0x4a2a3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 948 | `0x4a2a3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 949 | `0x4a2a3d` | **INT_ADD** | `(unique, 0x100007df, 4)` | `(unique, 0x100006cb, 4), (const, 0x2c, 4)` | Integer addition |
| 950 | `0x4a2a3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 951 | `0x4a2a3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 952 | `0x4a2a40` | **INT_ADD** | `(unique, 0x100007e3, 4)` | `(unique, 0x100006cb, 4), (const, 0x30, 4)` | Integer addition |
| 953 | `0x4a2a40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 954 | `0x4a2a40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 955 | `0x4a2a47` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 956 | `0x4a2a50` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 957 | `0x4a2a59` | **CALL** | `` | `(ram, 0x7ed9b0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 958 | `0x4a2a59` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x17200, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x4a2a59` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x4a2a59` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x4a2a59` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x4a2a59` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x4a2a59` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x10000572, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x4a2a59` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x4a2a59` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x4a2a59` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x4a2a59` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x4a2a59` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x4a2a59` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x4a2a59` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x4a2a59` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x4a2a59` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x4a2a59` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 974 | `0x4a2a63` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x4a2a63` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x17200, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x4a2a63` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x17200, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x4a2a63` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x4a2a63` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x4a2a63` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(unique, 0x10000572, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x4a2a63` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x4a2a63` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x4a2a63` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x4a2a63` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x4a2a63` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x4a2a63` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x4a2a63` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x4a2a63` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x4a2a63` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x4a2a63` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 990 | `0x4a2a66` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 991 | `0x4a2a6b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 992 | `0x4a2a70` | **CALL** | `` | `(ram, 0x7eddf0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 993 | `0x4a2a70` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x4a2a70` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x4a2a70` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x4a2a70` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x4a2a70` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x4a2a70` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x4a2a70` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x4a2a70` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x4a2a70` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x4a2a70` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x4a2a70` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x4a2a70` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x4a2a70` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x4a2a70` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x4a2a70` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x4a2a70` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1009 | `0x4a2a75` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1010 | `0x4a2a7a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1011 | `0x4a2a7f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1012 | `0x4a2a84` | **CALL** | `` | `(ram, 0x4a1660, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1013 | `0x4a2a84` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x4a2a84` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x4a2a84` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x4a2a84` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x4a2a84` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x4a2a84` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x4a2a84` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x4a2a84` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x4a2a84` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x4a2a84` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x4a2a84` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x4a2a84` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x4a2a84` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x4a2a84` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x4a2a84` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x4a2a84` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1029 | `0x4a2a8c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1030 | `0x4a2a8c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x4a2a8c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x4a2a8c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x4a2a8c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x4a2a8c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x4a2a8c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x4a2a8c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x4a2a8c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x4a2a8c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x4a2a8c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x4a2a8c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x4a2a8c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x4a2a8c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x4a2a8c` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x4a2a8c` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x4a2a8c` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1046 | `0x4a2a97` | **INT_SREM** | `(unique, 0x100007f3, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 1047 | `0x4a2a97` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100007f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1048 | `0x4a2a99` | **INT_ADD** | `(unique, 0x100007f7, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 1049 | `0x4a2a99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1050 | `0x4a2aa0` | **INT2FLOAT** | `(unique, 0x1000060e, 4)` | `(unique, 0x100007fb, 4)` | P-code operation |
| 1051 | `0x4a2aa0` | **CAST** | `(unique, 0x100007fb, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1052 | `0x4a2aa4` | **FLOAT_MULT** | `(unique, 0x100005c6, 4)` | `(unique, 0x1000060e, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| | | | | | |
| 1053 | `0x4a2aaa` | **FLOAT_SUB** | `(unique, 0x100005ca, 4)` | `(unique, 0x100005c6, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 1054 | `0x4a2ab0` | **INT_ADD** | `(unique, 0x100007ff, 4)` | `(unique, 0x100006cb, 4), (const, 0x24, 4)` | Integer addition |
| 1055 | `0x4a2ab0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1056 | `0x4a2ab0` | **FLOAT_MULT** | `(unique, 0x100005ce, 4)` | `(unique, 0x100005ca, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1057 | `0x4a2ab0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1058 | `0x4a2ab3` | **INT_ADD** | `(unique, 0x10000803, 4)` | `(unique, 0x100006cb, 4), (const, 0x20, 4)` | Integer addition |
| 1059 | `0x4a2ab3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1060 | `0x4a2ab3` | **FLOAT_ADD** | `(unique, 0x100005d2, 4)` | `(unique, 0x100005ce, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1061 | `0x4a2ab3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000803, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1062 | `0x4a2aba` | **FLOAT_MULT** | `(unique, 0x100005da, 4)` | `(stack, 0x28, 4), (unique, 0x100005d2, 4)` | Floating-point multiplication |
| | | | | | |
| 1063 | `0x4a2abc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| | | | | | |
| 1064 | `0x4a2ac2` | **FLOAT_MULT** | `(unique, 0x100005e6, 4)` | `(stack, 0x2c, 4), (unique, 0x100005d2, 4)` | Floating-point multiplication |
| | | | | | |
| 1065 | `0x4a2ac4` | **INT_ADD** | `(unique, 0x10000807, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 1066 | `0x4a2ac4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 1067 | `0x4a2ac4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000807, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1068 | `0x4a2acb` | **FLOAT_MULT** | `(unique, 0x100005f2, 4)` | `(stack, 0x30, 4), (unique, 0x100005d2, 4)` | Floating-point multiplication |
| | | | | | |
| 1069 | `0x4a2acd` | **INT_ADD** | `(unique, 0x1000080b, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 1070 | `0x4a2acd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 1071 | `0x4a2acd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1072 | `0x4a2ad2` | **INT_ADD** | `(unique, 0x1000081f, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1073 | `0x4a2ad2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1074 | `0x4a2ad2` | **INT_ADD** | `(unique, 0x1000081b, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 1075 | `0x4a2ad2` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x4a2ad2` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x4a2ad2` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x4a2ad2` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x4a2ad2` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x4a2ad2` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x4a2ad2` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x4a2ad2` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x4a2ad2` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x4a2ad2` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x4a2ad2` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x4a2ad2` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x4a2ad2` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x4a2ad2` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x4a2ad2` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x4a2ad2` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x4a2ad2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000081b, 4)` | Type cast without changing bit representation |
| 1092 | `0x4a2ad2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1093 | `0x4a2ad5` | **INT_ADD** | `(unique, 0x10000823, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 1094 | `0x4a2ad5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1095 | `0x4a2ad5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000823, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1096 | `0x4a2adc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1097 | `0x4a2adc` | **FLOAT_ADD** | `(unique, 0x10000616, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 1098 | `0x4a2ae0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000061...` | Store value to memory address |
| | | | | | |
| 1099 | `0x4a2ae2` | **INT_ADD** | `(unique, 0x10000827, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1100 | `0x4a2ae2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1101 | `0x4a2ae2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000827, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1102 | `0x4a2ae5` | **INT_ADD** | `(unique, 0x1000082b, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 1103 | `0x4a2ae5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1104 | `0x4a2ae5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1105 | `0x4a2ae8` | **INT_ADD** | `(unique, 0x1000082f, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 1106 | `0x4a2ae8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1107 | `0x4a2ae8` | **FLOAT_ADD** | `(unique, 0x1000062a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1108 | `0x4a2ae8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1109 | `0x4a2aeb` | **INT_ADD** | `(unique, 0x10000833, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 1110 | `0x4a2aeb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 1111 | `0x4a2aeb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000833, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1112 | `0x4a2aee` | **INT_ADD** | `(unique, 0x10000837, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1113 | `0x4a2aee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1114 | `0x4a2aee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000837, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1115 | `0x4a2af1` | **INT_ADD** | `(unique, 0x1000083b, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Integer addition |
| 1116 | `0x4a2af1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1117 | `0x4a2af1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1118 | `0x4a2af4` | **INT_ADD** | `(unique, 0x1000083f, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 1119 | `0x4a2af4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1120 | `0x4a2af4` | **FLOAT_ADD** | `(unique, 0x10000636, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1121 | `0x4a2af4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1122 | `0x4a2af7` | **INT_ADD** | `(unique, 0x10000843, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 1123 | `0x4a2af7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 1124 | `0x4a2af7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000843, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1125 | `0x4a2afd` | **CALL** | `` | `(ram, 0x4a21d0, 8), (stack, 0x50, 4), (register, 0x18, 4)` | Direct function call |
| 1126 | `0x4a2afd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x4a2afd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x4a2afd` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x4a2afd` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x4a2afd` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x4a2afd` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x4a2afd` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x4a2afd` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x4a2afd` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x4a2afd` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x4a2afd` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x4a2afd` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x4a2afd` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x4a2afd` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x4a2afd` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x4a2afd` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1142 | `0x4a2b09` | **CALL** | `` | `(ram, 0x4a8df0, 8), (register, 0x18, 4)` | Direct function call |
| 1143 | `0x4a2b09` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x4a2b09` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x4a2b09` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x4a2b09` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x4a2b09` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x4a2b09` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x4a2b09` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x4a2b09` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x4a2b09` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x4a2b09` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x4a2b09` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x4a2b09` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x4a2b09` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x4a2b09` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x4a2b09` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x4a2b09` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1159 | `0x4a2b10` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1160 | `0x4a2b10` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1161 | `0x4a2b10` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1162 | `0x4a2b17` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1163 | `0x4a2b17` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1164 | `0x4a2b17` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |