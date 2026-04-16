_Part 2 of 2_ | [Previous part](pcode.md)

---

| 815 | `0x71b9e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x71b9ee` | **FLOAT_MULT** | `(unique, 0x10000395, 4)` | `(unique, 0x100003ad, 4), (const, 0x3ac49ba6, 4)` | Floating-point multiplication |
| | | | | | |
| 817 | `0x71b9fb` | **FLOAT_ADD** | `(unique, 0x100003b5, 4)` | `(stack, 0xd0, 4), (stack, 0x80, 4)` | Floating-point addition |
| | | | | | |
| 818 | `0x71ba17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 819 | `0x71ba17` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x71ba17` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 821 | `0x71ba19` | **FLOAT_ADD** | `(unique, 0x100003a5, 4)` | `(stack, 0xd4, 4), (unique, 0x10000395, 4)` | Floating-point addition |
| | | | | | |
| 822 | `0x71ba2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 823 | `0x71ba2b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x71ba2b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x71ba2b` | **PTRSUB** | `(unique, 0x1000051f, 4)` | `(const, 0x0, 4), (const, 0xc71c44, 4)` | Pointer subtraction or struct field offset access |
| 826 | `0x71ba2b` | **INT_MULT** | `(unique, 0x100005df, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 827 | `0x71ba2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000051f, 4), (unique, 0x100005df, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 828 | `0x71ba35` | **COPY** | `(stack, 0x7c, 4)` | `(stack, 0xd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 829 | `0x71ba4a` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xe8, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 830 | `0x71ba50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xd8, 4)` | Store value to memory address |
| 831 | `0x71ba50` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x71ba50` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x71ba50` | **PTRSUB** | `(unique, 0x1000052b, 4)` | `(const, 0x0, 4), (const, 0xc71c48, 4)` | Pointer subtraction or struct field offset access |
| 834 | `0x71ba50` | **INT_MULT** | `(unique, 0x100005e7, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 835 | `0x71ba50` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000052b, 4), (unique, 0x100005e7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 836 | `0x71ba58` | **CBRANCH** | `` | `(ram, 0x71baf0, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 837 | `0x71ba5e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 838 | `0x71ba5e` | **PTRSUB** | `(unique, 0x10000507, 4)` | `(const, 0x0, 4), (const, 0xc71c28, 4)` | Pointer subtraction or struct field offset access |
| 839 | `0x71ba5e` | **INT_MULT** | `(unique, 0x100005ef, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 840 | `0x71ba5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000507, 4), (unique, 0x100005ef, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 841 | `0x71ba61` | **FLOAT_SUB** | `(unique, 0x100003cd, 4)` | `(unique, 0x100006e1, 4), (stack, 0xdc, 4)` | Floating-point subtraction |
| 842 | `0x71ba61` | **CAST** | `(unique, 0x100006e1, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 843 | `0x71ba70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 844 | `0x71ba70` | **PTRSUB** | `(unique, 0x1000050f, 4)` | `(const, 0x0, 4), (const, 0xc71c2c, 4)` | Pointer subtraction or struct field offset access |
| 845 | `0x71ba70` | **INT_MULT** | `(unique, 0x100005f7, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 846 | `0x71ba70` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000050f, 4), (unique, 0x100005f7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 847 | `0x71ba77` | **FLOAT_SUB** | `(unique, 0x100003d9, 4)` | `(unique, 0x100006e5, 4), (stack, 0xe0, 4)` | Floating-point subtraction |
| 848 | `0x71ba77` | **CAST** | `(unique, 0x100006e5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 849 | `0x71ba82` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 850 | `0x71ba82` | **PTRSUB** | `(unique, 0x10000517, 4)` | `(const, 0x0, 4), (const, 0xc71c30, 4)` | Pointer subtraction or struct field offset access |
| 851 | `0x71ba82` | **INT_MULT** | `(unique, 0x100005ff, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 852 | `0x71ba82` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000517, 4), (unique, 0x100005ff, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 853 | `0x71ba89` | **FLOAT_SUB** | `(unique, 0x100003e5, 4)` | `(unique, 0x100006e9, 4), (stack, 0xe4, 4)` | Floating-point subtraction |
| 854 | `0x71ba89` | **CAST** | `(unique, 0x100006e9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 855 | `0x71baaa` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 856 | `0x71baaa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x71baaa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x71baaa` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x71baaa` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x71baaa` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x71baaa` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x71baaa` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x71baaa` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x71baaa` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x71baaa` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x71baaa` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x71baaa` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x71baaa` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x71baaa` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x71baaa` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x71baaa` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x71baaa` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x71baaa` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x71baaa` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x71baaa` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x71baaa` | **INDIRECT** | `(stack, 0x50, 4)` | `(unique, 0x100003cd, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x71baaa` | **INDIRECT** | `(stack, 0x54, 4)` | `(unique, 0x100003d9, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x71baaa` | **INDIRECT** | `(stack, 0x58, 4)` | `(unique, 0x100003e5, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x71baaa` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x71baaa` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x71baaa` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x71baaa` | **INDIRECT** | `(stack, 0x68, 4)` | `(unique, 0x10000687, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x71baaa` | **INDIRECT** | `(stack, 0x6c, 4)` | `(unique, 0x1000068b, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x71baaa` | **INDIRECT** | `(stack, 0x70, 4)` | `(unique, 0x1000068f, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x71baaa` | **INDIRECT** | `(stack, 0x74, 4)` | `(unique, 0x100003b5, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x71baaa` | **INDIRECT** | `(stack, 0x78, 4)` | `(unique, 0x100003a5, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x71baaa` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x71baaa` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x71baaa` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x71baaa` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x71baaa` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x71baaa` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x71baaa` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x71baaa` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x71baaa` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x71baaa` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x71baaa` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x71baaa` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x71baaa` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x71baaa` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x71baaa` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x71baaa` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x71baaa` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x71baaa` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x71baaa` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x71baaa` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x71baaa` | **INDIRECT** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x71baaa` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x71baaa` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x71baaa` | **INDIRECT** | `(stack, 0xf8, 1)` | `(stack, 0xf8, 1), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x71baaa` | **COPY** | `(unique, 0x10000687, 4)` | `(unique, 0x100003cd, 4)` | Direct copy/assignment of a value |
| 912 | `0x71baaa` | **COPY** | `(unique, 0x1000068b, 4)` | `(unique, 0x100003d9, 4)` | Direct copy/assignment of a value |
| 913 | `0x71baaa` | **COPY** | `(unique, 0x1000068f, 4)` | `(unique, 0x100003e5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 914 | `0x71bab3` | **FLOAT_MULT** | `(unique, 0x100003f5, 4)` | `(stack, 0x50, 4), (stack, 0xe8, 4)` | Floating-point multiplication |
| | | | | | |
| 915 | `0x71babe` | **FLOAT_MULT** | `(unique, 0x10000419, 4)` | `(stack, 0x54, 4), (stack, 0xe8, 4)` | Floating-point multiplication |
| | | | | | |
| 916 | `0x71bac9` | **FLOAT_MULT** | `(unique, 0x10000441, 4)` | `(stack, 0x58, 4), (stack, 0xe8, 4)` | Floating-point multiplication |
| | | | | | |
| 917 | `0x71bad9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 918 | `0x71bad9` | **FLOAT_ADD** | `(unique, 0x10000409, 4)` | `(unique, 0x100003f5, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 919 | `0x71badb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 920 | `0x71badb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x71badb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 922 | `0x71badd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 923 | `0x71badd` | **FLOAT_ADD** | `(unique, 0x10000431, 4)` | `(unique, 0x10000419, 4), (unique, 0x100006ed, 4)` | Floating-point addition |
| 924 | `0x71badd` | **PTRSUB** | `(unique, 0x10000523, 4)` | `(const, 0x0, 4), (const, 0xc71c44, 4)` | Pointer subtraction or struct field offset access |
| 925 | `0x71badd` | **INT_MULT** | `(unique, 0x10000607, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 926 | `0x71badd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000523, 4), (unique, 0x10000607, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 927 | `0x71badd` | **CAST** | `(unique, 0x100006ed, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 928 | `0x71bae0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 929 | `0x71bae0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x71bae0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x71bae0` | **PTRSUB** | `(unique, 0x10000527, 4)` | `(const, 0x0, 4), (const, 0xc71c44, 4)` | Pointer subtraction or struct field offset access |
| 932 | `0x71bae0` | **INT_MULT** | `(unique, 0x1000060f, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 933 | `0x71bae0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000527, 4), (unique, 0x1000060f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 934 | `0x71baea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 935 | `0x71baea` | **FLOAT_ADD** | `(unique, 0x1000044d, 4)` | `(unique, 0x10000441, 4), (unique, 0x100006f1, 4)` | Floating-point addition |
| 936 | `0x71baea` | **PTRSUB** | `(unique, 0x1000052f, 4)` | `(const, 0x0, 4), (const, 0xc71c48, 4)` | Pointer subtraction or struct field offset access |
| 937 | `0x71baea` | **INT_MULT** | `(unique, 0x10000617, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 938 | `0x71baea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000052f, 4), (unique, 0x10000617, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 939 | `0x71baea` | **CAST** | `(unique, 0x100006f1, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 940 | `0x71baed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 941 | `0x71baed` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x71baed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x71baed` | **PTRSUB** | `(unique, 0x10000533, 4)` | `(const, 0x0, 4), (const, 0xc71c48, 4)` | Pointer subtraction or struct field offset access |
| 944 | `0x71baed` | **INT_MULT** | `(unique, 0x1000061f, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 945 | `0x71baed` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (unique, 0x1000061f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 946 | `0x71baf0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 947 | `0x71baf0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x71baf0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x71baf0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x71baf0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x71baf0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x71baf0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x71baf0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x71baf0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x71baf0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x71baf0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x71baf0` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x71baf0` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x71baf0` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x71baf0` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x71baf0` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x71baf0` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x71baf0` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x71baf0` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x71baf0` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x71baf0` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x71baf0` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x71baf0` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x71baf0` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x71baf0` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x71baf0` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x71baf0` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x71baf0` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x71baf0` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x71baf0` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x71baf0` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x71baf0` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x71baf0` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(unique, 0x100003b5, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x71baf0` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(unique, 0x100003a5, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x71baf0` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x71baf0` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 1013 | `0x71baf0` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (unique, 0x10000441, 4)` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x71baf0` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x71baf0` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x71baf0` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x71baf0` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x71baf0` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x71baf0` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x71baf0` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x71baf0` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x71baf0` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x71baf0` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x71baf0` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x71baf0` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x71baf0` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x71baf0` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x71baf0` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x71baf0` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x71baf0` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (stack, 0xe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x71baf0` | **INDIRECT** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (stack, 0xec, 1)` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x71baf0` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x71baf0` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x71baf0` | **INDIRECT** | `(stack, 0xf8, 1)` | `(stack, 0xf8, 1), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x71baf0` | **MULTIEQUAL** | `(stack, 0xf8, 1)` | `(stack, 0xf8, 1), (stack, 0xf8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1057 | `0x71baf7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1058 | `0x71baf7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x71baf7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x71baf7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x71baf7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x71baf7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x71baf7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x71baf7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x71baf7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x71baf7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x71baf7` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x71baf7` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x71baf7` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x71baf7` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x71baf7` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x71baf7` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x71baf7` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x71baf7` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x71baf7` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x71baf7` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x71baf7` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x71baf7` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x71baf7` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x71baf7` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x71baf7` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x71baf7` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x71baf7` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x71baf7` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x71baf7` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x71baf7` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x71baf7` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x71baf7` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x71baf7` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x71baf7` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x71baf7` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x71baf7` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x71baf7` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x71baf7` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x71baf7` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x71baf7` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x71baf7` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x71baf7` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x71baf7` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x71baf7` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x71baf7` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x71baf7` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x71baf7` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x71baf7` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x71baf7` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x71baf7` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x71baf7` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x71baf7` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x71baf7` | **INDIRECT** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x71baf7` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x71baf7` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x71baf7` | **INDIRECT** | `(stack, 0xf8, 1)` | `(stack, 0xf8, 1), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1113 | `0x71bafc` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7f, 4)` | Bitwise AND |
| | | | | | |
| 1114 | `0x71baff` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer subtraction |
| | | | | | |
| 1115 | `0x71bb06` | **INT2FLOAT** | `(unique, 0x1000046d, 4)` | `(unique, 0x100006f5, 4)` | P-code operation |
| 1116 | `0x71bb06` | **CAST** | `(unique, 0x100006f5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1117 | `0x71bb0a` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x7f, 4)` | Bitwise AND |
| | | | | | |
| 1118 | `0x71bb0d` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x40, 4)` | Integer subtraction |
| | | | | | |
| 1119 | `0x71bb14` | **FLOAT_MULT** | `(unique, 0x10000469, 4)` | `(unique, 0x1000046d, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 1120 | `0x71bb1e` | **INT2FLOAT** | `(unique, 0x10000479, 4)` | `(unique, 0x100006f9, 4)` | P-code operation |
| 1121 | `0x71bb1e` | **CAST** | `(unique, 0x100006f9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1122 | `0x71bb22` | **FLOAT_MULT** | `(unique, 0x10000475, 4)` | `(unique, 0x10000479, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 1123 | `0x71bb2c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1124 | `0x71bb2c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x71bb2c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x71bb2c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x71bb2c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x71bb2c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x71bb2c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x71bb2c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x71bb2c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x71bb2c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x71bb2c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x71bb2c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x71bb2c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x71bb2c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x71bb2c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x71bb2c` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x71bb2c` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x71bb2c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x71bb2c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x71bb2c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x71bb2c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x71bb2c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x71bb2c` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x71bb2c` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x71bb2c` | **INDIRECT** | `(stack, 0x5c, 4)` | `(unique, 0x10000469, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x71bb2c` | **INDIRECT** | `(stack, 0x60, 4)` | `(unique, 0x10000475, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x71bb2c` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x71bb2c` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x71bb2c` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x71bb2c` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x71bb2c` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x71bb2c` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x71bb2c` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x71bb2c` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x71bb2c` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x71bb2c` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x71bb2c` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x71bb2c` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x71bb2c` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x71bb2c` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x71bb2c` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x71bb2c` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x71bb2c` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x71bb2c` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x71bb2c` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x71bb2c` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x71bb2c` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x71bb2c` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x71bb2c` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x71bb2c` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x71bb2c` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x71bb2c` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x71bb2c` | **INDIRECT** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x71bb2c` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x71bb2c` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x71bb2c` | **INDIRECT** | `(stack, 0xf8, 1)` | `(stack, 0xf8, 1), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1179 | `0x71bb35` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7f, 4)` | Bitwise AND |
| | | | | | |
| 1180 | `0x71bb38` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer subtraction |
| | | | | | |
| 1181 | `0x71bb3f` | **INT2FLOAT** | `(unique, 0x1000048d, 4)` | `(unique, 0x100006fd, 4)` | P-code operation |
| 1182 | `0x71bb3f` | **CAST** | `(unique, 0x100006fd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1183 | `0x71bb47` | **PTRSUB** | `(unique, 0x10000537, 4)` | `(const, 0x0, 4), (const, 0xc71c4c, 4)` | Pointer subtraction or struct field offset access |
| 1184 | `0x71bb47` | **INT_MULT** | `(unique, 0x10000627, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 1185 | `0x71bb47` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000537, 4), (unique, 0x10000627, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1186 | `0x71bb4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x5c, 4)` | Store value to memory address |
| 1187 | `0x71bb4a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x71bb4a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1189 | `0x71bb4c` | **FLOAT_MULT** | `(unique, 0x10000489, 4)` | `(unique, 0x1000048d, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 1190 | `0x71bb52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x60, 4)` | Store value to memory address |
| 1191 | `0x71bb52` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x71bb52` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x71bb52` | **PTRSUB** | `(unique, 0x1000053b, 4)` | `(const, 0x0, 4), (const, 0xc71c50, 4)` | Pointer subtraction or struct field offset access |
| 1194 | `0x71bb52` | **INT_MULT** | `(unique, 0x1000062f, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 1195 | `0x71bb52` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000053b, 4), (unique, 0x1000062f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1196 | `0x71bb5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1197 | `0x71bb5d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x71bb5d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x71bb5d` | **PTRSUB** | `(unique, 0x1000053f, 4)` | `(const, 0x0, 4), (const, 0xc71c54, 4)` | Pointer subtraction or struct field offset access |
| 1200 | `0x71bb5d` | **INT_MULT** | `(unique, 0x10000637, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 1201 | `0x71bb5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000053f, 4), (unique, 0x10000637, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1202 | `0x71bb62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000663, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1203 | `0x71bb65` | **CBRANCH** | `` | `(ram, 0x71bb6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1204 | `0x71bb67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000663, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1205 | `0x71bb68` | **CBRANCH** | `` | `(ram, 0x71bbdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1206 | `0x71bb6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000663, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1207 | `0x71bb6b` | **CBRANCH** | `` | `(ram, 0x71bb76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1208 | `0x71bb73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 1209 | `0x71bb73` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x71bb73` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x71bb73` | **PTRSUB** | `(unique, 0x10000543, 4)` | `(const, 0x0, 4), (const, 0xc71c58, 4)` | Pointer subtraction or struct field offset access |
| 1212 | `0x71bb73` | **INT_MULT** | `(unique, 0x1000063f, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 1213 | `0x71bb73` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000543, 4), (unique, 0x1000063f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1214 | `0x71bb76` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x71bb76` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1217 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1218 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1220 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1221 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1222 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1223 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1224 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1225 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1226 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1227 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1228 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1229 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1230 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1231 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1232 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1233 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1234 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1235 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1236 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 1238 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(unique, 0x10000489, 4), (unique, 0x10000489, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4), (stack, 0xb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4), (stack, 0xb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4), (stack, 0xbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4), (stack, 0xe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (stack, 0xe8, 4), (stack, 0xe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (stack, 0xec, 1), (stack, 0xec, 1)` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1), (stack, 0xf0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4), (stack, 0xf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x71bb76` | **MULTIEQUAL** | `(stack, 0xf8, 1)` | `(stack, 0xf8, 1), (stack, 0xf8, 1), (stack, 0xf8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1268 | `0x71bb89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x3c, 4)` | Store value to memory address |
| 1269 | `0x71bb89` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x71bb89` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x71bb89` | **PTRSUB** | `(unique, 0x1000054b, 4)` | `(const, 0x0, 4), (const, 0xc71c5c, 4)` | Pointer subtraction or struct field offset access |
| 1272 | `0x71bb89` | **INT_MULT** | `(unique, 0x10000647, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 1273 | `0x71bb89` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000054b, 4), (unique, 0x10000647, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1274 | `0x71bb93` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000055b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1275 | `0x71bb93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xec, 1)` | Store value to memory address |
| 1276 | `0x71bb93` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x71bb93` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x71bb93` | **PTRSUB** | `(unique, 0x1000055b, 4)` | `(const, 0x0, 4), (const, 0xc71c66, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1279 | `0x71bb96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x40, 4)` | Store value to memory address |
| 1280 | `0x71bb96` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x71bb96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x71bb96` | **PTRSUB** | `(unique, 0x1000054f, 4)` | `(const, 0x0, 4), (const, 0xc71c60, 4)` | Pointer subtraction or struct field offset access |
| 1283 | `0x71bb96` | **INT_MULT** | `(unique, 0x1000064f, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 1284 | `0x71bb96` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000054f, 4), (unique, 0x1000064f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1285 | `0x71bb99` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000055f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1286 | `0x71bb99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xf8, 1)` | Store value to memory address |
| 1287 | `0x71bb99` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x71bb99` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x71bb99` | **PTRSUB** | `(unique, 0x1000055f, 4)` | `(const, 0x0, 4), (const, 0xc71c67, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1290 | `0x71bb9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000557, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1291 | `0x71bb9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 1292 | `0x71bb9c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x71bb9c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x71bb9c` | **PTRSUB** | `(unique, 0x10000557, 4)` | `(const, 0x0, 4), (const, 0xc71c65, 4)` | Pointer subtraction or struct field offset access |
| 1295 | `0x71bb9c` | **COPY** | `(unique, 0x10000677, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1296 | `0x71bba0` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 1297 | `0x71bba0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000673, 4), (unique, 0x10000677, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x71bba0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x71bba0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1303 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1305 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1306 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1307 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1310 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1311 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1313 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1315 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1317 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1318 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1319 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4), (stack, 0xb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4), (stack, 0xb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4), (stack, 0xbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4), (stack, 0xe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (stack, 0xe8, 4), (stack, 0xe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (stack, 0xec, 1), (stack, 0xec, 1)` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1), (stack, 0xf0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4), (stack, 0xf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x71bba0` | **MULTIEQUAL** | `(stack, 0xf8, 1)` | `(stack, 0xf8, 1), (stack, 0xf8, 1), (stack, 0xf8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1352 | `0x71bba1` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1353 | `0x71bba4` | **CBRANCH** | `` | `(ram, 0x71b823, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1354 | `0x71bbae` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x28, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1355 | `0x71bbaf` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1356 | `0x71bbb5` | **CBRANCH** | `` | `(ram, 0x71b803, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 1357 | `0x71bbb5` | **COPY** | `(unique, 0x1000066f, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1358 | `0x71bbc3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 1359 | `0x71bbc3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x71bbc3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000066b, 4), (unique, 0x1000066f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x71bbc3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x71bbc3` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1363 | `0x71bbc3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1364 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1367 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1378 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1379 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1380 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1381 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 1382 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 1383 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1384 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 1386 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1387 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1388 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1389 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 1390 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 1391 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1392 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1393 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1394 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1396 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1397 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1398 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (stack, 0xe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (stack, 0xec, 1)` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x71bbc3` | **MULTIEQUAL** | `(stack, 0xf8, 1)` | `(stack, 0xf8, 1), (stack, 0xf8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1412 | `0x71bbc4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1413 | `0x71bbca` | **CBRANCH** | `` | `(ram, 0x71b7d7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1414 | `0x71bbd1` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x71bbd1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1416 | `0x71bbda` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1417 | `0x71bbda` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1418 | `0x71bbda` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1419 | `0x71bc2f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1420 | `0x71bc2f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x71bc2f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x71bc2f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x71bc2f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x71bc2f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x71bc2f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x71bc2f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x71bc2f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x71bc2f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x71bc2f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x71bc2f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x71bc2f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x71bc2f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x71bc2f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x71bc2f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x71bc2f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x71bc2f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x71bc2f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x71bc2f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x71bc2f` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x71bc2f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x71bc2f` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x71bc2f` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x71bc2f` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x71bc2f` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x71bc2f` | **INDIRECT** | `(stack, 0x64, 4)` | `(unique, 0x10000489, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x71bc2f` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x71bc2f` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x71bc2f` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x71bc2f` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x71bc2f` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x71bc2f` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x71bc2f` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x71bc2f` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x71bc2f` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x71bc2f` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x71bc2f` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x71bc2f` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x71bc2f` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x71bc2f` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x71bc2f` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x71bc2f` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x71bc2f` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x71bc2f` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x71bc2f` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x71bc2f` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x71bc2f` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x71bc2f` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x71bc2f` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x71bc2f` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x71bc2f` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x71bc2f` | **INDIRECT** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x71bc2f` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x71bc2f` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x71bc2f` | **INDIRECT** | `(stack, 0xf8, 1)` | `(stack, 0xf8, 1), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1475 | `0x71bc34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1476 | `0x71bc34` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x71bc34` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x71bc34` | **PTRSUB** | `(unique, 0x10000547, 4)` | `(const, 0x0, 4), (const, 0xc71c58, 4)` | Pointer subtraction or struct field offset access |
| 1479 | `0x71bc34` | **INT_MULT** | `(unique, 0x10000657, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| 1480 | `0x71bc34` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000547, 4), (unique, 0x10000657, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1481 | `0x71bc37` | **BRANCH** | `` | `(ram, 0x71bb76, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **FLOAT2FLOAT** | P-code operation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |