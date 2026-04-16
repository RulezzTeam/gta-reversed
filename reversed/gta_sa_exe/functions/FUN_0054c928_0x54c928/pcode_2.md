_Part 2 of 14_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 796 | `0x54bdb7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 797 | `0x54bdb9` | **CBRANCH** | `` | `(ram, 0x54be3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 798 | `0x54bdc9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x34, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 799 | `0x54bdcc` | **CBRANCH** | `` | `(ram, 0x54bdd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 800 | `0x54bdd2` | **COPY** | `(stack, 0x34, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 801 | `0x54bdd6` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 802 | `0x54bde0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x2c, 4), (stack, 0x1c, 4)` | Floating-point less-than |
| | | | | | |
| 803 | `0x54bde3` | **CBRANCH** | `` | `(ram, 0x54bded, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 804 | `0x54bde9` | **COPY** | `(stack, 0x2c, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 805 | `0x54bded` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 806 | `0x54bdfb` | **CALL** | `` | `(ram, 0x5428c0, 8), (stack, 0x14, 4), (unique, 0x17200, 4...` | Direct function call |
| 807 | `0x54bdfb` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x54bdfb` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x54bdfb` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x54bdfb` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x54bdfb` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x54bdfb` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x54bdfb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x54bdfb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x54bdfb` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x54bdfb` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x54bdfb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x54bdfb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x54bdfb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x54bdfb` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x54bdfb` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x54bdfb` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x54bdfb` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x54bdfb` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x54bdfb` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x54bdfb` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x54bdfb` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x54bdfb` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x54bdfb` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x54bdfb` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x54bdfb` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x54bdfb` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x54bdfb` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x54bdfb` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x54bdfb` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x54bdfb` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x54bdfb` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x54bdfb` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x54bdfb` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x54bdfb` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x54bdfb` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x54bdfb` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x54bdfb` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x54bdfb` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x54bdfb` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x54bdfb` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x54bdfb` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x54bdfb` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x54bdfb` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x54bdfb` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x54bdfb` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x54bdfb` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x54bdfb` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x54bdfb` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x54bdfb` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x54bdfb` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x54bdfb` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x54bdfb` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x54bdfb` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x54bdfb` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x54bdfb` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x54bdfb` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x54bdfb` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x54bdfb` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x54bdfb` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x54bdfb` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x54bdfb` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x54bdfb` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x54bdfb` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x54bdfb` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x54bdfb` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x54bdfb` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x54bdfb` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x54bdfb` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x54bdfb` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x54bdfb` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x54bdfb` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x54bdfb` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x54bdfb` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x54bdfb` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x54bdfb` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x54bdfb` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x54bdfb` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x54bdfb` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 885 | `0x54be00` | **BRANCH** | `` | `(ram, 0x54be2c, 1)` | Unconditional jump to target address |
| | | | | | |
| 886 | `0x54be06` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 887 | `0x54be0b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 888 | `0x54be10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 889 | `0x54be14` | **INT_ADD** | `(unique, 0x100012b2, 4)` | `(unique, 0x100012ae, 4), (const, 0x1, 4)` | Integer addition |
| 890 | `0x54be14` | **CAST** | `(unique, 0x100012ae, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 891 | `0x54be14` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100012b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 892 | `0x54be1c` | **CALL** | `` | `(ram, 0x54a2c0, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 893 | `0x54be1c` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x54be1c` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x54be1c` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x54be1c` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x54be1c` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x54be1c` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x54be1c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x54be1c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x54be1c` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x54be1c` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x54be1c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x54be1c` | **INDIRECT** | `(stack, 0x18, 4)` | `(register, 0x8, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x54be1c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x54be1c` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x54be1c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x54be1c` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x54be1c` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x54be1c` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x54be1c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x54be1c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x54be1c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x54be1c` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x54be1c` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x54be1c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x54be1c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x54be1c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x54be1c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x54be1c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x54be1c` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x54be1c` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x54be1c` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x54be1c` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x54be1c` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x54be1c` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x54be1c` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x54be1c` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x54be1c` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x54be1c` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x54be1c` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x54be1c` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x54be1c` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x54be1c` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x54be1c` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x54be1c` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x54be1c` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x54be1c` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x54be1c` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x54be1c` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x54be1c` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x54be1c` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x54be1c` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x54be1c` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x54be1c` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x54be1c` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x54be1c` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x54be1c` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x54be1c` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x54be1c` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x54be1c` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x54be1c` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x54be1c` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x54be1c` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x54be1c` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x54be1c` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x54be1c` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x54be1c` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x54be1c` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x54be1c` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x54be1c` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x54be1c` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x54be1c` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x54be1c` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x54be1c` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x54be1c` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x54be1c` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x54be1c` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x54be1c` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x54be1c` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 971 | `0x54be21` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 972 | `0x54be24` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xc, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 973 | `0x54be26` | **CBRANCH** | `` | `(ram, 0x54be3f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 974 | `0x54be2a` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (const, 0x11, 1)` | Unsigned integer less-than (<) |
| 975 | `0x54be2a` | **CBRANCH** | `` | `(ram, 0x54be3f, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 976 | `0x54be2c` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0x14, 4), (const, 0xffffffdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 977 | `0x54be2c` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x54be2c` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x54be2c` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x54be2c` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x54be2c` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x54be2c` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x54be2c` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x54be2c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (stack, 0x23, 1)` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (stack, 0x29, 1)` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (stack, 0x2a, 1)` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (stack, 0x2b, 1)` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 1013 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1016 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1018 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (stack, 0xf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (stack, 0xfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (stack, 0x104, 4)` | SSA phi-node: merge values from multiple contro... |
| 1048 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (stack, 0x108, 4)` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (stack, 0x188, 4)` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (stack, 0x18c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (stack, 0x1dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (stack, 0x1e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (stack, 0x1e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x54be2c` | **MULTIEQUAL** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (stack, 0x1ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1055 | `0x54be3a` | **CALL** | `` | `(ram, 0x5428c0, 8), (stack, 0x1c, 4), (register, 0x18, 4)...` | Direct function call |
| 1056 | `0x54be3a` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x54be3a` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x54be3a` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x54be3a` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x54be3a` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x54be3a` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x54be3a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x54be3a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x54be3a` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x54be3a` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x54be3a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x54be3a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x54be3a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x54be3a` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x54be3a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x54be3a` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x54be3a` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x54be3a` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x54be3a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x54be3a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x54be3a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x54be3a` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x54be3a` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x54be3a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x54be3a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x54be3a` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x54be3a` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x54be3a` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x54be3a` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x54be3a` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x54be3a` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x54be3a` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x54be3a` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x54be3a` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x54be3a` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x54be3a` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x54be3a` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x54be3a` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x54be3a` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x54be3a` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x54be3a` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x54be3a` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x54be3a` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x54be3a` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x54be3a` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x54be3a` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x54be3a` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x54be3a` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x54be3a` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x54be3a` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x54be3a` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x54be3a` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x54be3a` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x54be3a` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x54be3a` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x54be3a` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x54be3a` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x54be3a` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x54be3a` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x54be3a` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x54be3a` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x54be3a` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x54be3a` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x54be3a` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x54be3a` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x54be3a` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x54be3a` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x54be3a` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x54be3a` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x54be3a` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x54be3a` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x54be3a` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x54be3a` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x54be3a` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x54be3a` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x54be3a` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x54be3a` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x54be3a` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1134 | `0x54be3f` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1135 | `0x54be3f` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x54be3f` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x54be3f` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1138 | `0x54be3f` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1139 | `0x54be3f` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 1140 | `0x54be3f` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 1141 | `0x54be3f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1142 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1), (stack, 0x12, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1143 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (stack, 0x13, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (stack, 0x23, 1), (stack, 0x23, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (stack, 0x29, 1), (stack, 0x29, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (stack, 0x2a, 1), (stack, 0x2a, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (stack, 0x2b, 1), (stack, 0x2b, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4), (stack, 0x9c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4), (stack, 0xa4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4), (stack, 0xa8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4), (stack, 0xac, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4), (stack, 0xb0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4), (stack, 0xb4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4), (stack, 0xb8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4), (stack, 0xbc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1193 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4), (stack, 0xd0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1194 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4), (stack, 0xd4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1195 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4), (stack, 0xd8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1196 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4), (stack, 0xdc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1197 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4), (stack, 0xe0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1198 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4), (stack, 0xe4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4), (stack, 0xec, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1200 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4), (stack, 0xf0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1201 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4), (stack, 0xf4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1202 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (stack, 0xf8, 4), (stack, 0xf8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1203 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (stack, 0xfc, 4), (stack, 0xfc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1204 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (stack, 0x104, 4), (stack, 0x104, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1205 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (stack, 0x108, 4), (stack, 0x108, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1206 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (stack, 0x188, 4), (stack, 0x188, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1207 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (stack, 0x18c, 4), (stack, 0x18c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1208 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (stack, 0x1dc, 4), (stack, 0x1dc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1209 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (stack, 0x1e0, 4), (stack, 0x1e0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (stack, 0x1e4, 4), (stack, 0x1e4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x54be3f` | **MULTIEQUAL** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (stack, 0x1ec, 4), (stack, 0x1ec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1212 | `0x54be43` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1213 | `0x54be46` | **INT_SUB** | `(unique, 0x100012ba, 4)` | `(unique, 0x100012b6, 4), (const, 0x1, 4)` | Integer subtraction |
| 1214 | `0x54be46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1215 | `0x54be46` | **CAST** | `(unique, 0x100012b6, 4)` | `(stack, 0x24, 4)` | Type cast without changing bit representation |
| 1216 | `0x54be46` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100012ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1217 | `0x54be4b` | **CBRANCH** | `` | `(ram, 0x54bd83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1218 | `0x54be51` | **BRANCH** | `` | `(ram, 0x54c586, 1)` | Unconditional jump to target address |
| 1219 | `0x54be51` | **COPY** | `(unique, 0x10000ca5, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1220 | `0x54be51` | **COPY** | `(unique, 0x10000fec, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1221 | `0x54be56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000b35, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1222 | `0x54be58` | **CBRANCH** | `` | `(ram, 0x54c124, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1223 | `0x54be5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1224 | `0x54be63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1225 | `0x54be6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1226 | `0x54be6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1227 | `0x54be6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1228 | `0x54be6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1229 | `0x54be79` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1230 | `0x54be83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1231 | `0x54be85` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| | | | | | |
| 1232 | `0x54be91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1233 | `0x54be91` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1234 | `0x54be94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1235 | `0x54be94` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1236 | `0x54be9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1237 | `0x54be9e` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x54be9e` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x54be9e` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x54be9e` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x54be9e` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x54be9e` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x54be9e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x54be9e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x54be9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1246 | `0x54bea1` | **COPY** | `(stack, 0xc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1247 | `0x54beb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1248 | `0x54beb5` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x54beb5` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x54beb5` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x54beb5` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x54beb5` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x54beb5` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x54beb5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x54beb5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1256 | `0x54beb7` | **COPY** | `(stack, 0xcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1257 | `0x54bec9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1258 | `0x54bec9` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x54bec9` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x54bec9` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x54bec9` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x54bec9` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x54bec9` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x54bec9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x54bec9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x54bec9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1267 | `0x54becc` | **COPY** | `(stack, 0xd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1268 | `0x54bede` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1269 | `0x54bede` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x54bede` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x54bede` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x54bede` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x54bede` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x54bede` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x54bede` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x54bede` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x54bede` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1278 | `0x54bee1` | **COPY** | `(stack, 0xb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1279 | `0x54bef3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1280 | `0x54bef6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1281 | `0x54bef6` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x54bef6` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x54bef6` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x54bef6` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x54bef6` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x96c, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x54bef6` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x96c, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x54bef6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x96c, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x54bef6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1289 | `0x54bef8` | **COPY** | `(stack, 0xbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1290 | `0x54bf0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1291 | `0x54bf0a` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x54bf0a` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x54bf0a` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x54bf0a` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x54bf0a` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x54bf0a` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x54bf0a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x54bf0a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x54bf0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1300 | `0x54bf0d` | **COPY** | `(stack, 0xc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1301 | `0x54bf26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1302 | `0x54bf26` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x54bf26` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x54bf26` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x54bf26` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x54bf26` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x54bf26` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x54bf26` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x54bf26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x54bf26` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1311 | `0x54bf29` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000125e, 4)` | Signed integer less-than (<) |
| 1312 | `0x54bf29` | **CBRANCH** | `` | `(ram, 0x54c0cd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 1313 | `0x54bf29` | **CAST** | `(unique, 0x1000125e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1314 | `0x54bf2f` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0xb73710, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1315 | `0x54bf38` | **BRANCH** | `` | `(ram, 0x54bf40, 1)` | Unconditional jump to target address |
| 1316 | `0x54bf38` | **COPY** | `(unique, 0x10001014, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1317 | `0x54bf40` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1318 | `0x54bf40` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1319 | `0x54bf40` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x54bf40` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x54bf40` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x54bf40` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x54bf40` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x54bf40` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x54bf40` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (stack, 0x23, 1)` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (stack, 0x29, 1)` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (stack, 0x2a, 1)` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (stack, 0x2b, 1)` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(unique, 0x10001014, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(register, 0x0, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(unique, 0x17200, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(unique, 0x17200, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(unique, 0x17200, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1364 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(unique, 0x17200, 4), (stack, 0x9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(unique, 0x17200, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(unique, 0x17200, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1367 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1378 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1379 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1380 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1381 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1382 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1383 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1384 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1386 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (stack, 0xf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1387 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (stack, 0xfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1388 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (stack, 0x104, 4)` | SSA phi-node: merge values from multiple contro... |
| 1389 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (stack, 0x108, 4)` | SSA phi-node: merge values from multiple contro... |
| 1390 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (stack, 0x188, 4)` | SSA phi-node: merge values from multiple contro... |
| 1391 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (stack, 0x18c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1392 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (stack, 0x1dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1393 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (stack, 0x1e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1394 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (stack, 0x1e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x54bf40` | **MULTIEQUAL** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (stack, 0x1ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1396 | `0x54bf44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x13, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1397 | `0x54bf46` | **CBRANCH** | `` | `(ram, 0x54c081, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1398 | `0x54bf4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x21, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1399 | `0x54bf4c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1400 | `0x54bf4f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10001262, 1), (const, 0xd, 1)` | Unsigned integer less-than (<) |
| 1401 | `0x54bf4f` | **CAST** | `(unique, 0x10001262, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 1402 | `0x54bf51` | **CBRANCH** | `` | `(ram, 0x54bf5b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1403 | `0x54bf55` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x10, 1), (unique, 0x10001263, 1)` | Unsigned integer less-than (<) |
| 1404 | `0x54bf55` | **CBRANCH** | `` | `(ram, 0x54c081, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 1405 | `0x54bf55` | **CAST** | `(unique, 0x10001263, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 1406 | `0x54bf5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1407 | `0x54bf5b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1408 | `0x54bf5e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10001264, 1), (const, 0xd, 1)` | Unsigned integer less-than (<) |
| 1409 | `0x54bf5e` | **CAST** | `(unique, 0x10001264, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 1410 | `0x54bf60` | **CBRANCH** | `` | `(ram, 0x54bf6a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1411 | `0x54bf64` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x10, 1), (unique, 0x10001265, 1)` | Unsigned integer less-than (<) |
| 1412 | `0x54bf64` | **CBRANCH** | `` | `(ram, 0x54c081, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 1413 | `0x54bf64` | **CAST** | `(unique, 0x10001265, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 1414 | `0x54bf6a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1415 | `0x54bf6f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1416 | `0x54bf78` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x548680, 8), (unique, 0x17200, 4), (register, 0x14...` | Direct function call |
| 1417 | `0x54bf78` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x54bf78` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x54bf78` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x54bf78` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x54bf78` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x54bf78` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x54bf78` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x54bf78` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x54bf78` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x54bf78` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x54bf78` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x54bf78` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x54bf78` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x54bf78` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x54bf78` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x54bf78` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x54bf78` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x54bf78` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x54bf78` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x54bf78` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x54bf78` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x54bf78` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x54bf78` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x54bf78` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x54bf78` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x54bf78` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x54bf78` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x54bf78` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x54bf78` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x54bf78` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x54bf78` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x54bf78` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x54bf78` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x54bf78` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x54bf78` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x54bf78` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x54bf78` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x54bf78` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x54bf78` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x54bf78` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x54bf78` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x54bf78` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x54bf78` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x54bf78` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x54bf78` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x54bf78` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x54bf78` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x54bf78` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x54bf78` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x54bf78` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x54bf78` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x54bf78` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x54bf78` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x54bf78` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x54bf78` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x54bf78` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x54bf78` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x54bf78` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x54bf78` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x54bf78` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x54bf78` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x54bf78` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x54bf78` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x54bf78` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x54bf78` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x54bf78` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x54bf78` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x54bf78` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x54bf78` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x54bf78` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x54bf78` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x54bf78` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x54bf78` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x54bf78` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x54bf78` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x54bf78` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x54bf78` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x54bf78` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1495 | `0x54bf7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1496 | `0x54bf7f` | **CBRANCH** | `` | `(ram, 0x54c0bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1497 | `0x54bf8f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x34, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 1498 | `0x54bf92` | **CBRANCH** | `` | `(ram, 0x54bf9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1499 | `0x54bf98` | **COPY** | `(stack, 0x34, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1500 | `0x54bf9c` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1501 | `0x54bfa6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x2c, 4), (stack, 0x1c, 4)` | Floating-point less-than |
| | | | | | |
| 1502 | `0x54bfa9` | **CBRANCH** | `` | `(ram, 0x54bfb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1503 | `0x54bfaf` | **COPY** | `(stack, 0x2c, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1504 | `0x54bfb3` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1505 | `0x54bfc1` | **CALL** | `` | `(ram, 0x5428c0, 8), (stack, 0x14, 4), (unique, 0x17200, 4...` | Direct function call |
| 1506 | `0x54bfc1` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x54bfc1` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x54bfc1` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x54bfc1` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x54bfc1` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x54bfc1` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x54bfc1` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x54bfc1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x54bfc1` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x54bfc1` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x54bfc1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x54bfc1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x54bfc1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x54bfc1` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x54bfc1` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x54bfc1` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x54bfc1` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x54bfc1` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x54bfc1` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x54bfc1` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x54bfc1` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x54bfc1` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x54bfc1` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x54bfc1` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x54bfc1` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x54bfc1` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x54bfc1` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x54bfc1` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x54bfc1` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x54bfc1` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x54bfc1` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x54bfc1` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x54bfc1` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x54bfc1` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x54bfc1` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x54bfc1` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x54bfc1` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x54bfc1` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x54bfc1` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x54bfc1` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x54bfc1` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x54bfc1` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x54bfc1` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x54bfc1` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x54bfc1` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x54bfc1` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x54bfc1` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x54bfc1` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x54bfc1` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x54bfc1` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x54bfc1` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x54bfc1` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x54bfc1` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x54bfc1` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x54bfc1` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x54bfc1` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x54bfc1` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x54bfc1` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x54bfc1` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x54bfc1` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x54bfc1` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x54bfc1` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x54bfc1` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x54bfc1` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x54bfc1` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x54bfc1` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x54bfc1` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x54bfc1` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x54bfc1` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x54bfc1` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x54bfc1` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x54bfc1` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x54bfc1` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x54bfc1` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x54bfc1` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x54bfc1` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x54bfc1` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x54bfc1` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1584 | `0x54bfd4` | **CALL** | `` | `(ram, 0x5428c0, 8), (stack, 0x1c, 4), (register, 0x18, 4)...` | Direct function call |
| 1585 | `0x54bfd4` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x54bfd4` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x54bfd4` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x54bfd4` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x54bfd4` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x54bfd4` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x54bfd4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x54bfd4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x54bfd4` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x54bfd4` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x54bfd4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x54bfd4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x54bfd4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x54bfd4` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x54bfd4` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x54bfd4` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x54bfd4` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x54bfd4` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x54bfd4` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x54bfd4` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x54bfd4` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x54bfd4` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x54bfd4` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x54bfd4` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x54bfd4` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x54bfd4` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x54bfd4` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x54bfd4` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x54bfd4` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x54bfd4` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x54bfd4` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x54bfd4` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x54bfd4` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x54bfd4` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x54bfd4` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x54bfd4` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x54bfd4` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x54bfd4` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x54bfd4` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x54bfd4` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x54bfd4` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x54bfd4` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x54bfd4` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x54bfd4` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x54bfd4` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x54bfd4` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x54bfd4` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x54bfd4` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x54bfd4` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x54bfd4` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x54bfd4` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x54bfd4` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x54bfd4` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x54bfd4` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x54bfd4` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x54bfd4` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x54bfd4` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x54bfd4` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x54bfd4` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x54bfd4` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x54bfd4` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x54bfd4` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x54bfd4` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x54bfd4` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x54bfd4` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x54bfd4` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x54bfd4` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x54bfd4` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x54bfd4` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x54bfd4` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x54bfd4` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x54bfd4` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x54bfd4` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x54bfd4` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x54bfd4` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x54bfd4` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x54bfd4` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x54bfd4` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1663 | `0x54bfdf` | **CALL** | `(unique, 0x10001270, 10)` | `(ram, 0x55eb50, 8), (register, 0x14, 4)` | Direct function call |
| 1664 | `0x54bfdf` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x54bfdf` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x54bfdf` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x54bfdf` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x54bfdf` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x54bfdf` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x54bfdf` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x54bfdf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x54bfdf` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x54bfdf` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x54bfdf` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x54bfdf` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x54bfdf` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x54bfdf` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x54bfdf` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x54bfdf` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x54bfdf` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x54bfdf` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x54bfdf` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x54bfdf` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x54bfdf` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x54bfdf` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x54bfdf` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x54bfdf` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x54bfdf` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x54bfdf` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x54bfdf` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x54bfdf` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x54bfdf` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x54bfdf` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x54bfdf` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x54bfdf` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x54bfdf` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x54bfdf` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x54bfdf` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x54bfdf` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x54bfdf` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x54bfdf` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x54bfdf` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x54bfdf` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x54bfdf` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x54bfdf` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x54bfdf` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x54bfdf` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x54bfdf` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x54bfdf` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x54bfdf` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x54bfdf` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x54bfdf` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)