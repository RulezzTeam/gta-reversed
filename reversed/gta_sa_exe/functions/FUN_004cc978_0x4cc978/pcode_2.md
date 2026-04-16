_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 813 | `0x4ccc49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 814 | `0x4ccc4b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 815 | `0x4ccc50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 816 | `0x4ccc52` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 817 | `0x4ccc55` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 818 | `0x4ccc59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 819 | `0x4ccc59` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x4ccc59` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x4ccc59` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x4ccc59` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x4ccc59` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x4ccc59` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x4ccc59` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x4ccc59` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x4ccc59` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x4ccc59` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x4ccc59` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x4ccc59` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x4ccc59` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 832 | `0x4ccc63` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 833 | `0x4ccc71` | **COPY** | `(stack, 0x4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 834 | `0x4ccc79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 835 | `0x4ccc7c` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 836 | `0x4ccc7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 837 | `0x4ccc7c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x7600...` | Indirect (virtual/computed) function call |
| 838 | `0x4ccc7c` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x4ccc7c` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x4ccc7c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x4ccc7c` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x4ccc7c` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x4ccc7c` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x4ccc7c` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x4ccc7c` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x4ccc7c` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x4ccc7c` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x4ccc7c` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x4ccc7c` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x4ccc7c` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x4ccc7c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x4ccc7c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x4ccc7c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x4ccc7c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x4ccc7c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x4ccc7c` | **INDIRECT** | `(stack, 0x28, 4)` | `(register, 0x8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x4ccc7c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(register, 0x0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x4ccc7c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x4ccc7c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x4ccc7c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x4ccc7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 862 | `0x4ccc7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 863 | `0x4ccc81` | **CBRANCH** | `` | `(ram, 0x4ccd23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 864 | `0x4ccc87` | **LOAD** | `(unique, 0x10000411, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 865 | `0x4ccc87` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 866 | `0x4ccc89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 867 | `0x4ccc91` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 868 | `0x4ccc91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 869 | `0x4ccc91` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 870 | `0x4ccc91` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x4ccc91` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x4ccc91` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x4ccc91` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x4ccc91` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x4ccc91` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x4ccc91` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x4ccc91` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x4ccc91` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x4ccc91` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x4ccc91` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x4ccc91` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x4ccc91` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x4ccc91` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x4ccc91` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x4ccc91` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x4ccc91` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x4ccc91` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x4ccc91` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x4ccc91` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x4ccc91` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x4ccc91` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x4ccc91` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x4ccc91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 894 | `0x4ccc96` | **LOAD** | `(unique, 0x10000419, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 895 | `0x4ccc96` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 896 | `0x4ccc99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 897 | `0x4ccc9c` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 898 | `0x4ccc9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 899 | `0x4ccc9c` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 900 | `0x4ccc9c` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x4ccc9c` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x4ccc9c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x4ccc9c` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x4ccc9c` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x4ccc9c` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x4ccc9c` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x4ccc9c` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x4ccc9c` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x4ccc9c` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x4ccc9c` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x4ccc9c` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x4ccc9c` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x4ccc9c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x4ccc9c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x4ccc9c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x4ccc9c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x4ccc9c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x4ccc9c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x4ccc9c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x4ccc9c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x4ccc9c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x4ccc9c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x4ccc9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 924 | `0x4ccca3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x30, 4)` | Store value to memory address |
| 925 | `0x4ccca3` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x4ccca3` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x4ccca3` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x4ccca3` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x4ccca3` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x4ccca3` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x4ccca3` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x4ccca3` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x4ccca3` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x4ccca3` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x4ccca3` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x4ccca3` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x4ccca3` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x4ccca3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 939 | `0x4ccca6` | **BRANCH** | `` | `(ram, 0x4ccd23, 1)` | Unconditional jump to target address |
| | | | | | |
| 940 | `0x4cccae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9bee4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 941 | `0x4cccb0` | **CBRANCH** | `` | `(ram, 0x4cccc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 942 | `0x4cccb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 943 | `0x4cccb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 944 | `0x4cccbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0xc9c040, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 945 | `0x4cccbd` | **CBRANCH** | `` | `(ram, 0x4cccc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 946 | `0x4cccbf` | **INT_MULT** | `(unique, 0x79200, 4)` | `(unique, 0x17200, 4), (ram, 0xc9c040, 4)` | Integer multiplication |
| | | | | | |
| 947 | `0x4cccc4` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x100003dd, 4), (ram, 0xc9bee4, 4)` | Unsigned integer division |
| 948 | `0x4cccc4` | **CAST** | `(unique, 0x100003dd, 4)` | `(unique, 0x79200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 949 | `0x4cccc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 950 | `0x4cccc6` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x4cccc6` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x4cccc6` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x4cccc6` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x4cccc6` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x4cccc6` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x4cccc6` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x4cccc6` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x4cccc6` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x4cccc6` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x4cccc6` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x4cccc6` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x4cccc6` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x4cccc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 964 | `0x4cccc9` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x4cccc9` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x4cccc9` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x4cccc9` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x4cccc9` | **MULTIEQUAL** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x4cccc9` | **MULTIEQUAL** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x4cccc9` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x4cccc9` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x4cccc9` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x4cccc9` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x4cccc9` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4), (ram, 0xc9c050, 4)` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x4cccc9` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4), (ram, 0xc9c054, 4)` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x4cccc9` | **MULTIEQUAL** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (ram, 0xc9c068, 4), (ram, 0xc9c068, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 977 | `0x4ccccf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9bee8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 978 | `0x4cccd1` | **CBRANCH** | `` | `(ram, 0x4cccea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 979 | `0x4cccd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 980 | `0x4cccd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 981 | `0x4cccdc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0xc9c044, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 982 | `0x4cccde` | **CBRANCH** | `` | `(ram, 0x4cccea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 983 | `0x4ccce0` | **INT_MULT** | `(unique, 0x79200, 4)` | `(unique, 0x17200, 4), (ram, 0xc9c044, 4)` | Integer multiplication |
| | | | | | |
| 984 | `0x4ccce5` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x100003e1, 4), (ram, 0xc9bee8, 4)` | Unsigned integer division |
| 985 | `0x4ccce5` | **CAST** | `(unique, 0x100003e1, 4)` | `(unique, 0x79200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 986 | `0x4ccce7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 987 | `0x4ccce7` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x4ccce7` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x4ccce7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x4ccce7` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x4ccce7` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x4ccce7` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x4ccce7` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x4ccce7` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x4ccce7` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x4ccce7` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x4ccce7` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x4ccce7` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x4ccce7` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x4ccce7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1001 | `0x4cccea` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x4cccea` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x4cccea` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x4cccea` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x4cccea` | **MULTIEQUAL** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x4cccea` | **MULTIEQUAL** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x4cccea` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x4cccea` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x4cccea` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x4cccea` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x4cccea` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4), (ram, 0xc9c050, 4)` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x4cccea` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4), (ram, 0xc9c054, 4)` | SSA phi-node: merge values from multiple contro... |
| 1013 | `0x4cccea` | **MULTIEQUAL** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (ram, 0xc9c068, 4), (ram, 0xc9c068, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1014 | `0x4cccef` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc9c048, 4), (const, 0x4, 4)` | Integer multiplication |
| 1015 | `0x4cccef` | **INT_ADD** | `(unique, 0x100003e9, 4)` | `(unique, 0x100003e5, 4), (unique, 0x10000335, 4)` | Integer addition |
| 1016 | `0x4cccef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1017 | `0x4cccef` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1018 | `0x4cccef` | **PTRSUB** | `(unique, 0x10000281, 4)` | `(const, 0x0, 4), (const, 0xb4e7e0, 4)` | Pointer subtraction or struct field offset access |
| 1019 | `0x4cccef` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x6d00, 4), (const, 0x1, 4)` | Integer addition |
| 1020 | `0x4cccef` | **CAST** | `(unique, 0x100003e5, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| 1021 | `0x4cccef` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1022 | `0x4cccf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 1023 | `0x4cccf7` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x4cccf7` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x4cccf7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x4cccf7` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x4cccf7` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x4cccf7` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x4cccf7` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x4cccf7` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x4cccf7` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x4cccf7` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x4cccf7` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x4cccf7` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x4cccf7` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x4cccf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1037 | `0x4ccd00` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc9c048, 4), (const, 0x4, 4)` | Integer multiplication |
| 1038 | `0x4ccd00` | **INT_ADD** | `(unique, 0x100003f1, 4)` | `(unique, 0x100003ed, 4), (unique, 0x1000033d, 4)` | Integer addition |
| 1039 | `0x4ccd00` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1040 | `0x4ccd00` | **PTRSUB** | `(unique, 0x10000291, 4)` | `(const, 0x0, 4), (const, 0xb4e7e0, 4)` | Pointer subtraction or struct field offset access |
| 1041 | `0x4ccd00` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(unique, 0x6d00, 4), (const, 0x3, 4)` | Integer addition |
| 1042 | `0x4ccd00` | **CAST** | `(unique, 0x100003ed, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| 1043 | `0x4ccd00` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1044 | `0x4ccd07` | **INT_ADD** | `(unique, 0x100003f9, 4)` | `(unique, 0x100003f5, 4), (const, 0x23, 4)` | Integer addition |
| 1045 | `0x4ccd07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 1046 | `0x4ccd07` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x4ccd07` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x4ccd07` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x4ccd07` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x4ccd07` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x4ccd07` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x4ccd07` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x4ccd07` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x4ccd07` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x4ccd07` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x4ccd07` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x4ccd07` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x4ccd07` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x4ccd07` | **CAST** | `(unique, 0x100003f5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1060 | `0x4ccd07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1061 | `0x4ccd0a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1062 | `0x4ccd0a` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x4ccd0a` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0x4ccd0a` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0x4ccd0a` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x4ccd0a` | **MULTIEQUAL** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x4ccd0a` | **MULTIEQUAL** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x4ccd0a` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x4ccd0a` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x4ccd0a` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x4ccd0a` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x4ccd0a` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4)` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x4ccd0a` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4)` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x4ccd0a` | **MULTIEQUAL** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (ram, 0xc9c068, 4)` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x4ccd0a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x4ccd0a` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x4ccd0a` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x4ccd0a` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x4ccd0a` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x4ccd0a` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x4ccd0a` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x4ccd0a` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x4ccd0a` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x4ccd0a` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1085 | `0x4ccd10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc9c048, 4)` | Store value to memory address |
| 1086 | `0x4ccd10` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x4ccd10` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x4ccd10` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x4ccd10` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x4ccd10` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x4ccd10` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x4ccd10` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x4ccd10` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x4ccd10` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x4ccd10` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x4ccd10` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x4ccd10` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x4ccd10` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x4ccd10` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1100 | `0x4ccd19` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003fd, 4)` | Load value from memory address |
| 1101 | `0x4ccd19` | **PTRSUB** | `(unique, 0x10000275, 4)` | `(const, 0x0, 4), (const, 0xb4e7e0, 4)` | Pointer subtraction or struct field offset access |
| 1102 | `0x4ccd19` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000275, 4), (ram, 0xc9c048, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1103 | `0x4ccd19` | **CAST** | `(unique, 0x100003fd, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1104 | `0x4ccd20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000401, 4), (unique, 0x17...` | Store value to memory address |
| 1105 | `0x4ccd20` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x4ccd20` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x4ccd20` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x4ccd20` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x4ccd20` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x4ccd20` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x4ccd20` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x4ccd20` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x4ccd20` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x4ccd20` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x4ccd20` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x4ccd20` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x4ccd20` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x4ccd20` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1119 | `0x4ccd20` | **CAST** | `(unique, 0x10000401, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1120 | `0x4ccd23` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1121 | `0x4ccd23` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x4ccd23` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x4ccd23` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x4ccd23` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x4ccd23` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x4ccd23` | **MULTIEQUAL** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x4ccd23` | **MULTIEQUAL** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x4ccd23` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4), (ram, 0xc9befc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x4ccd23` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4), (ram, 0xc9c040, 4...` | SSA phi-node: merge values from multiple contro... |
| 1130 | `0x4ccd23` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4), (ram, 0xc9c044, 4...` | SSA phi-node: merge values from multiple contro... |
| 1131 | `0x4ccd23` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4), (ram, 0xc9c048, 4...` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x4ccd23` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4), (ram, 0xc9c050, 4...` | SSA phi-node: merge values from multiple contro... |
| 1133 | `0x4ccd23` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4), (ram, 0xc9c054, 4...` | SSA phi-node: merge values from multiple contro... |
| 1134 | `0x4ccd23` | **MULTIEQUAL** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (ram, 0xc9c068, 4), (ram, 0xc9c068, 4...` | SSA phi-node: merge values from multiple contro... |
| 1135 | `0x4ccd23` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x4ccd23` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x4ccd23` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1138 | `0x4ccd23` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1139 | `0x4ccd23` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1140 | `0x4ccd23` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1141 | `0x4ccd23` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1142 | `0x4ccd23` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1143 | `0x4ccd23` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x4ccd23` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1145 | `0x4ccd25` | **CBRANCH** | `` | `(ram, 0x4ccd2f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1146 | `0x4ccd27` | **COPY** | `(stack, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1147 | `0x4ccd2f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x4ccd2f` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x4ccd2f` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x4ccd2f` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x4ccd2f` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x4ccd2f` | **MULTIEQUAL** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x4ccd2f` | **MULTIEQUAL** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x4ccd2f` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x4ccd2f` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x4ccd2f` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x4ccd2f` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x4ccd2f` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4), (ram, 0xc9c050, 4)` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x4ccd2f` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4), (ram, 0xc9c054, 4)` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x4ccd2f` | **MULTIEQUAL** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (ram, 0xc9c068, 4), (ram, 0xc9c068, 4)` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x4ccd2f` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(stack, 0x0, 4), (stack, 0x0, 4), (stack, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x4ccd2f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x4ccd2f` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x4ccd2f` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x4ccd2f` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x4ccd2f` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x4ccd2f` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x4ccd2f` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x4ccd2f` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x4ccd2f` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x4ccd2f` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1172 | `0x4ccd33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1173 | `0x4ccd35` | **CBRANCH** | `` | `(ram, 0x4cc990, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1174 | `0x4ccd3b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1175 | `0x4ccd46` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1176 | `0x4ccd46` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 1177 | `0x4ccd46` | **COPY** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4)` | Direct copy/assignment of a value |
| 1178 | `0x4ccd46` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 1179 | `0x4ccd46` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 1180 | `0x4ccd46` | **COPY** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4)` | Direct copy/assignment of a value |
| 1181 | `0x4ccd46` | **COPY** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4)` | Direct copy/assignment of a value |
| 1182 | `0x4ccd46` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 1183 | `0x4ccd46` | **COPY** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4)` | Direct copy/assignment of a value |
| 1184 | `0x4ccd46` | **COPY** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4)` | Direct copy/assignment of a value |
| 1185 | `0x4ccd46` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 1186 | `0x4ccd46` | **COPY** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4)` | Direct copy/assignment of a value |
| 1187 | `0x4ccd46` | **COPY** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4)` | Direct copy/assignment of a value |
| 1188 | `0x4ccd46` | **COPY** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1189 | `0x4ccd47` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1190 | `0x4ccd4d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1191 | `0x4ccd4d` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 1192 | `0x4ccd4d` | **COPY** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4)` | Direct copy/assignment of a value |
| 1193 | `0x4ccd4d` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 1194 | `0x4ccd4d` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 1195 | `0x4ccd4d` | **COPY** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4)` | Direct copy/assignment of a value |
| 1196 | `0x4ccd4d` | **COPY** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4)` | Direct copy/assignment of a value |
| 1197 | `0x4ccd4d` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 1198 | `0x4ccd4d` | **COPY** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4)` | Direct copy/assignment of a value |
| 1199 | `0x4ccd4d` | **COPY** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4)` | Direct copy/assignment of a value |
| 1200 | `0x4ccd4d` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 1201 | `0x4ccd4d` | **COPY** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4)` | Direct copy/assignment of a value |
| 1202 | `0x4ccd4d` | **COPY** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4)` | Direct copy/assignment of a value |
| 1203 | `0x4ccd4d` | **COPY** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INT_DIV** | Unsigned integer division |
| **RETURN** | Return from current function |