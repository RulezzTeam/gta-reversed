_Part 2 of 2_ | [Previous part](pcode.md)

---

| 817 | `0x7007dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 818 | `0x7007e8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 819 | `0x7007e8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007f9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 820 | `0x7007e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000099b, 4)` | Load value from memory address |
| 821 | `0x7007e8` | **FLOAT_MULT** | `(unique, 0x10000493, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 822 | `0x7007e8` | **PTRSUB** | `(unique, 0x100007f9, 4)` | `(const, 0x0, 4), (const, 0x8d5068, 4)` | Pointer subtraction or struct field offset access |
| 823 | `0x7007e8` | **CAST** | `(unique, 0x1000099b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 824 | `0x70080a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 825 | `0x70080a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007fd, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 826 | `0x70080a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000099f, 4)` | Load value from memory address |
| 827 | `0x70080a` | **FLOAT_MULT** | `(unique, 0x100004a7, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 828 | `0x70080a` | **PTRSUB** | `(unique, 0x100007fd, 4)` | `(const, 0x0, 4), (const, 0x8d5068, 4)` | Pointer subtraction or struct field offset access |
| 829 | `0x70080a` | **CAST** | `(unique, 0x1000099f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 830 | `0x700817` | **CALL** | `` | `(ram, 0x70e780, 8), (stack, 0xffffffffffffff70, 4), (stac...` | Direct function call |
| 831 | `0x700817` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x700817` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x700817` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x700817` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x700817` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x700817` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x700817` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x700817` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x700817` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x700817` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x700817` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x700817` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x700817` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x700817` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x700817` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x700817` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x700817` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x700817` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x700817` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x700817` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x700817` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x700817` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x700817` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x700817` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x700817` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x700817` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x700817` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x700817` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 859 | `0x70081f` | **BRANCH** | `` | `(ram, 0x700823, 1)` | Unconditional jump to target address |
| | | | | | |
| 860 | `0x700823` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x700823` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x700823` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x700823` | **MULTIEQUAL** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x700823` | **MULTIEQUAL** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (ram, 0xc6aa78, 4), (ram, 0xc6aa78, 4...` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x700823` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4), (ram, 0xc81300, 4...` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x700823` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x700823` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x700823` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x700823` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x700823` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x700823` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x700823` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x700823` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x700823` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x700823` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x700823` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x700823` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x700823` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x700823` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x700823` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x700823` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x700823` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x700823` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x700823` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x700823` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x700823` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x700823` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 888 | `0x700827` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 889 | `0x700830` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 890 | `0x700830` | **CBRANCH** | `` | `(ram, 0x7004f2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 891 | `0x700842` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 892 | `0x700842` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x700842` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x700842` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x700842` | **MULTIEQUAL** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x700842` | **MULTIEQUAL** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (ram, 0xc6aa78, 4)` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x700842` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x700842` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x700842` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x700842` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x700842` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x700842` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x700842` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x700842` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x700842` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x700842` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x700842` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x700842` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x700842` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x700842` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x700842` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x700842` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x700842` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x700842` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x700842` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x700842` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x700842` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x700842` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x700842` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 920 | `0x70084b` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0xc, 4), (unique, 0x6600, 4)` | Signed integer less-than-or-equal (<=) |
| 921 | `0x70084b` | **CBRANCH** | `` | `(ram, 0x7004e3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 922 | `0x700856` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 923 | `0x700858` | **CBRANCH** | `` | `(ram, 0x700866, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 924 | `0x70085a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 925 | `0x70085c` | **CBRANCH** | `` | `(ram, 0x700866, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 926 | `0x70085e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 927 | `0x700860` | **CBRANCH** | `` | `(ram, 0x700ba9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 928 | `0x700866` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 929 | `0x70086b` | **INT_ADD** | `(unique, 0x100008eb, 4)` | `(unique, 0x100008e7, 4), (register, 0x18, 4)` | Integer addition |
| 930 | `0x70086b` | **PTRSUB** | `(unique, 0x10000819, 4)` | `(const, 0x0, 4), (const, 0xc3f0e0, 4)` | Pointer subtraction or struct field offset access |
| 931 | `0x70086b` | **CAST** | `(unique, 0x100008e7, 4)` | `(unique, 0x10000819, 4)` | Type cast without changing bit representation |
| 932 | `0x70086b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 933 | `0x700876` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 934 | `0x70087c` | **INT_ADD** | `(unique, 0x100008f3, 4)` | `(unique, 0x100008ef, 4), (register, 0x18, 4)` | Integer addition |
| 935 | `0x70087c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 936 | `0x70087c` | **PTRSUB** | `(unique, 0x10000835, 4)` | `(const, 0x0, 4), (const, 0xc3f0e4, 4)` | Pointer subtraction or struct field offset access |
| 937 | `0x70087c` | **CAST** | `(unique, 0x100008ef, 4)` | `(unique, 0x10000835, 4)` | Type cast without changing bit representation |
| 938 | `0x70087c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 939 | `0x70087f` | **INT_ADD** | `(unique, 0x100008fb, 4)` | `(unique, 0x100008f7, 4), (register, 0x18, 4)` | Integer addition |
| 940 | `0x70087f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 941 | `0x70087f` | **PTRSUB** | `(unique, 0x10000841, 4)` | `(const, 0x0, 4), (const, 0xc3f0e8, 4)` | Pointer subtraction or struct field offset access |
| 942 | `0x70087f` | **CAST** | `(unique, 0x100008f7, 4)` | `(unique, 0x10000841, 4)` | Type cast without changing bit representation |
| 943 | `0x70087f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 944 | `0x700888` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6ffff0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 945 | `0x700888` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x700888` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x700888` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x700888` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x700888` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x700888` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x700888` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x700888` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x700888` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x700888` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x700888` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x700888` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x700888` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x700888` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x700888` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x700888` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x700888` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x700888` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x700888` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x700888` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x700888` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x700888` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x700888` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x700888` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x700888` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x700888` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x700888` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x700888` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 973 | `0x700890` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 974 | `0x700892` | **CBRANCH** | `` | `(ram, 0x700ba9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 975 | `0x7008c4` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 976 | `0x7008c4` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x7008c4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x7008c4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x7008c4` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x7008c4` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x7008c4` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x7008c4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x7008c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x7008c4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x7008c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x7008c4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x7008c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x7008c4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x7008c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x7008c4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x7008c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x7008c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x7008c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x7008c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x7008c4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x7008c4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x7008c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x7008c4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x7008c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x7008c4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x7008c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x7008c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x7008c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1004 | `0x7008c9` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1005 | `0x7008ce` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000001, 4)` | Bitwise AND |
| 1006 | `0x7008ce` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100008ff, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1007 | `0x7008ce` | **CAST** | `(unique, 0x100008ff, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1008 | `0x7008d4` | **CBRANCH** | `` | `(ram, 0x7008db, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1009 | `0x7008d6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1010 | `0x7008d7` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4)` | Bitwise OR |
| | | | | | |
| 1011 | `0x7008da` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1012 | `0x7008db` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1013 | `0x7008df` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 1014 | `0x7008e7` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1015 | `0x7008e7` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x7008e7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x7008e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x7008e7` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x7008e7` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x7008e7` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x7008e7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x7008e7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x7008e7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x7008e7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x7008e7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x7008e7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x7008e7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x7008e7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x7008e7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x7008e7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x7008e7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x7008e7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x7008e7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x7008e7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x7008e7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x7008e7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x7008e7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x7008e7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x7008e7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x7008e7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x7008e7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x7008e7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1043 | `0x7008ec` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1044 | `0x7008ef` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 1045 | `0x7008f8` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Signed integer less-than-or-equal (<=) |
| 1046 | `0x7008f8` | **CBRANCH** | `` | `(ram, 0x700ba9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1047 | `0x700902` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1048 | `0x700902` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x700902` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x700902` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x700902` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x700902` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x700902` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x700902` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x700902` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x700902` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x700902` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x700902` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x700902` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x700902` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x700902` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x700902` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x700902` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x700902` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x700902` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x700902` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x700902` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x700902` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x700902` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x700902` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x700902` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x700902` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x700902` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x700902` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x700902` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1076 | `0x700907` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1077 | `0x70090c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x80000001, 4)` | Bitwise AND |
| 1078 | `0x70090c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000903, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1079 | `0x70090c` | **CAST** | `(unique, 0x10000903, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1080 | `0x700912` | **CBRANCH** | `` | `(ram, 0x700919, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1081 | `0x700914` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1082 | `0x700915` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4)` | Bitwise OR |
| | | | | | |
| 1083 | `0x700918` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1084 | `0x700919` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1085 | `0x70091f` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 1086 | `0x700925` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1087 | `0x700925` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x700925` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x700925` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x700925` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x700925` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x700925` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x700925` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x700925` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x700925` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x700925` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x700925` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x700925` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x700925` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x700925` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x700925` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x700925` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x700925` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x700925` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x700925` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x700925` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x700925` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x700925` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x700925` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x700925` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x700925` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x700925` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x700925` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x700925` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1115 | `0x70092a` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1116 | `0x70092d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 1117 | `0x700934` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x700934` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x700934` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x700934` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x700934` | **MULTIEQUAL** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x700934` | **MULTIEQUAL** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (ram, 0xc6aa78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x700934` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x700934` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x700934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x700934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x700934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x700934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x700934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1130 | `0x700934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1131 | `0x700934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x700934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1133 | `0x700934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1134 | `0x700934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1135 | `0x700934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x700934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x700934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1138 | `0x700934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1139 | `0x700934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1140 | `0x700934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1141 | `0x700934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1142 | `0x700934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1143 | `0x700934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x700934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x700934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1146 | `0x70093a` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 1147 | `0x70093a` | **CBRANCH** | `` | `(ram, 0x700b96, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1148 | `0x700947` | **INT_SDIV** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 1149 | `0x70094d` | **BRANCH** | `` | `(ram, 0x700953, 1)` | Unconditional jump to target address |
| 1150 | `0x70094d` | **COPY** | `(unique, 0x100008a7, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1151 | `0x700953` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100008a7, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x700953` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x700953` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x700953` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x700953` | **MULTIEQUAL** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x700953` | **MULTIEQUAL** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (ram, 0xc6aa78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x700953` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x700953` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x700953` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x700953` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x700953` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x700953` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x700953` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x700953` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x700953` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x700953` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x700953` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x700953` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x700953` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x700953` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x700953` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x700953` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x700953` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x700953` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x700953` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x700953` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x700953` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x700953` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x700953` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1180 | `0x700958` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 1181 | `0x70095a` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x4, 1)` | Bitwise exclusive OR |
| 1182 | `0x70095a` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1183 | `0x70095a` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1184 | `0x70095c` | **INT_AND** | `(register, 0x14, 2)` | `(unique, 0x100007f5, 2), (const, 0xf, 2)` | Bitwise AND |
| | | | | | |
| 1185 | `0x70095f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100007bd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1186 | `0x70095f` | **INT_AND** | `(unique, 0x100007bd, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 1187 | `0x700965` | **CBRANCH** | `` | `(ram, 0x700b77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1188 | `0x70096b` | **INT2FLOAT** | `(unique, 0x1000058d, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 1189 | `0x700972` | **INT_SRIGHT** | `(register, 0x14, 2)` | `(unique, 0x10000907, 2), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 1190 | `0x700972` | **INT_ZEXT** | `(unique, 0x100007f5, 2)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 1191 | `0x700972` | **CAST** | `(unique, 0x10000907, 2)` | `(register, 0x14, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1192 | `0x700977` | **INT_ADD** | `(unique, 0x1000090d, 4)` | `(unique, 0x10000909, 4), (register, 0x18, 4)` | Integer addition |
| 1193 | `0x700977` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1194 | `0x700977` | **FLOAT_SUB** | `(unique, 0x10000531, 4)` | `(unique, 0x1000058d, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1195 | `0x700977` | **PTRSUB** | `(unique, 0x10000831, 4)` | `(const, 0x0, 4), (const, 0xc3f0e4, 4)` | Pointer subtraction or struct field offset access |
| 1196 | `0x700977` | **CAST** | `(unique, 0x10000909, 4)` | `(unique, 0x10000831, 4)` | Type cast without changing bit representation |
| 1197 | `0x700977` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000090d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1198 | `0x70097d` | **INT2FLOAT** | `(unique, 0x1000057d, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 1199 | `0x700985` | **INT_ADD** | `(unique, 0x10000915, 4)` | `(unique, 0x10000911, 4), (register, 0x18, 4)` | Integer addition |
| 1200 | `0x700985` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1201 | `0x700985` | **FLOAT_SUB** | `(unique, 0x10000571, 4)` | `(unique, 0x1000057d, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1202 | `0x700985` | **PTRSUB** | `(unique, 0x1000081d, 4)` | `(const, 0x0, 4), (const, 0xc3f0e0, 4)` | Pointer subtraction or struct field offset access |
| 1203 | `0x700985` | **CAST** | `(unique, 0x10000911, 4)` | `(unique, 0x1000081d, 4)` | Type cast without changing bit representation |
| 1204 | `0x700985` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000915, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1205 | `0x70098d` | **FLOAT_MULT** | `(unique, 0x10000569, 4)` | `(unique, 0x10000571, 4), (unique, 0x10000571, 4)` | Floating-point multiplication |
| | | | | | |
| 1206 | `0x700991` | **FLOAT_MULT** | `(unique, 0x10000545, 4)` | `(unique, 0x10000531, 4), (unique, 0x10000531, 4)` | Floating-point multiplication |
| | | | | | |
| 1207 | `0x700993` | **FLOAT_ADD** | `(unique, 0x10000549, 4)` | `(unique, 0x10000545, 4), (unique, 0x10000569, 4)` | Floating-point addition |
| | | | | | |
| 1208 | `0x700995` | **FLOAT_SQRT** | `(unique, 0x10000551, 4)` | `(unique, 0x10000549, 4)` | Floating-point square root |
| | | | | | |
| 1209 | `0x70099f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000551, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point less-than |
| | | | | | |
| 1210 | `0x7009a8` | **CBRANCH** | `` | `(ram, 0x700b75, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1211 | `0x7009b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1212 | `0x7009b5` | **CBRANCH** | `` | `(ram, 0x7009c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1213 | `0x7009b7` | **INT_ADD** | `(unique, 0x1000091d, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 1214 | `0x7009b7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000091d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1215 | `0x7009c0` | **BRANCH** | `` | `(ram, 0x7009cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 1216 | `0x7009c7` | **PTRSUB** | `(unique, 0x10000919, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 1217 | `0x7009c7` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000919, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1218 | `0x7009cd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1219 | `0x7009cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1220 | `0x7009cf` | **FLOAT_SUB** | `(unique, 0x10000659, 4)` | `(unique, 0x1000058d, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1221 | `0x7009cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1222 | `0x7009d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1223 | `0x7009d4` | **FLOAT_SUB** | `(unique, 0x10000609, 4)` | `(unique, 0x1000058d, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1224 | `0x7009d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1225 | `0x7009d7` | **FLOAT_MULT** | `(unique, 0x1000060d, 4)` | `(unique, 0x10000609, 4), (unique, 0x10000659, 4)` | Floating-point multiplication |
| | | | | | |
| 1226 | `0x7009dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1227 | `0x7009dd` | **FLOAT_SUB** | `(unique, 0x1000063d, 4)` | `(unique, 0x1000057d, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1228 | `0x7009e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1229 | `0x7009e3` | **FLOAT_SUB** | `(unique, 0x10000649, 4)` | `(unique, 0x1000057d, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1230 | `0x7009e5` | **FLOAT_MULT** | `(unique, 0x10000635, 4)` | `(unique, 0x10000649, 4), (unique, 0x1000063d, 4)` | Floating-point multiplication |
| | | | | | |
| 1231 | `0x7009e7` | **FLOAT_ADD** | `(unique, 0x10000621, 4)` | `(unique, 0x10000635, 4), (unique, 0x1000060d, 4)` | Floating-point addition |
| | | | | | |
| 1232 | `0x7009e9` | **FLOAT_SQRT** | `(unique, 0x10000629, 4)` | `(unique, 0x10000621, 4)` | Floating-point square root |
| | | | | | |
| 1233 | `0x7009ef` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000629, 4), (const, 0x41700000, 4)` | Floating-point less-than |
| | | | | | |
| 1234 | `0x7009fa` | **CBRANCH** | `` | `(ram, 0x700b75, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1235 | `0x700a41` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1236 | `0x700a46` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1237 | `0x700a52` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1238 | `0x700a57` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1239 | `0x700a8f` | **FLOAT_ADD** | `(unique, 0x100006f9, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3fcccccd, 4)` | Floating-point addition |
| | | | | | |
| 1240 | `0x700a9c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x70ce30, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 1241 | `0x700a9c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x700a9c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x700a9c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x700a9c` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x700a9c` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x700a9c` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x700a9c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x700a9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x700a9c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x700a9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x700a9c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x700a9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x700a9c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x700a9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x700a9c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x700a9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x700a9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x700a9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x700a9c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x700a9c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x700a9c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100008b7, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x700a9c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100008bb, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x700a9c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100006f9, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x700a9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x700a9c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x700a9c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x700a9c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x700a9c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x700a9c` | **COPY** | `(unique, 0x100008b7, 4)` | `(unique, 0x1000057d, 4)` | Direct copy/assignment of a value |
| 1270 | `0x700a9c` | **COPY** | `(unique, 0x100008bb, 4)` | `(unique, 0x1000058d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1271 | `0x700aa4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1272 | `0x700aa6` | **CBRANCH** | `` | `(ram, 0x700b77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1273 | `0x700ab2` | **INT_SEXT** | `(register, 0x1c, 4)` | `(register, 0x14, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1274 | `0x700ab7` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (const, 0x8fc, 4)` | Integer multiplication |
| | | | | | |
| 1275 | `0x700abd` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 1276 | `0x700abf` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7fff, 4)` | Bitwise AND |
| | | | | | |
| 1277 | `0x700ad0` | **INT2FLOAT** | `(unique, 0x10000729, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1278 | `0x700adc` | **FLOAT_MULT** | `(unique, 0x10000715, 4)` | `(unique, 0x10000729, 4), (const, 0x3948f5c3, 4)` | Floating-point multiplication |
| | | | | | |
| 1279 | `0x700aef` | **FLOAT_DIV** | `(unique, 0x10000731, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point division |
| | | | | | |
| 1280 | `0x700afa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (unique, 0x10000731, 4), (unique, 0x1...` | Direct function call |
| 1281 | `0x700afa` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x700afa` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x700afa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x700afa` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x700afa` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x700afa` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x700afa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x700afa` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x700afa` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x700afa` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x700afa` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x700afa` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x700afa` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x700afa` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x700afa` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x700afa` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x700afa` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x700afa` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x700afa` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x700afa` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x700afa` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x700afa` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x700afa` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x700afa` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x700afa` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x700afa` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x700afa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x700afa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1309 | `0x700b0a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 1310 | `0x700b0a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x700b0a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x700b0a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x700b0a` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x700b0a` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x700b0a` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x700b0a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x700b0a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x700b0a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x700b0a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x700b0a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x700b0a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x700b0a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x700b0a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x700b0a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x700b0a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x700b0a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x700b0a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x700b0a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x700b0a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x700b0a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x700b0a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x700b0a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x700b0a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x700b0a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x700b0a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x700b0a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x700b0a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1338 | `0x700b1a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 1339 | `0x700b1a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x700b1a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x700b1a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x700b1a` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x700b1a` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x700b1a` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x700b1a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x700b1a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x700b1a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x700b1a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x700b1a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x700b1a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x700b1a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x700b1a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x700b1a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x700b1a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x700b1a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x700b1a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x700b1a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x700b1a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x700b1a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x700b1a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x700b1a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x700b1a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x700b1a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x700b1a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x700b1a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x700b1a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1367 | `0x700b2a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 1368 | `0x700b2a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x700b2a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x700b2a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x700b2a` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x700b2a` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x700b2a` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x700b2a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x700b2a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x700b2a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x700b2a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x700b2a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x700b2a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x700b2a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x700b2a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x700b2a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x700b2a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x700b2a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x700b2a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x700b2a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x700b2a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x700b2a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x700b2a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x700b2a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x700b2a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x700b2a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x700b2a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x700b2a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x700b2a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1396 | `0x700b36` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 1397 | `0x700b36` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000801, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1398 | `0x700b36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000921, 4)` | Load value from memory address |
| 1399 | `0x700b36` | **FLOAT_MULT** | `(unique, 0x10000759, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1400 | `0x700b36` | **PTRSUB** | `(unique, 0x10000801, 4)` | `(const, 0x0, 4), (const, 0x8d5068, 4)` | Pointer subtraction or struct field offset access |
| 1401 | `0x700b36` | **CAST** | `(unique, 0x10000921, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1402 | `0x700b45` | **FLOAT_MULT** | `(unique, 0x1000075d, 4)` | `(unique, 0x10000759, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 1403 | `0x700b5e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 1404 | `0x700b5e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000805, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1405 | `0x700b5e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000925, 4)` | Load value from memory address |
| 1406 | `0x700b5e` | **FLOAT_MULT** | `(unique, 0x10000775, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1407 | `0x700b5e` | **PTRSUB** | `(unique, 0x10000805, 4)` | `(const, 0x0, 4), (const, 0x8d5068, 4)` | Pointer subtraction or struct field offset access |
| 1408 | `0x700b5e` | **CAST** | `(unique, 0x10000925, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1409 | `0x700b6b` | **CALL** | `` | `(ram, 0x70e780, 8), (stack, 0xffffffffffffff70, 4), (stac...` | Direct function call |
| 1410 | `0x700b6b` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x700b6b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x700b6b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x700b6b` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x700b6b` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x700b6b` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x700b6b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x700b6b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x700b6b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x700b6b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x700b6b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x700b6b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x700b6b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x700b6b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x700b6b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x700b6b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x700b6b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x700b6b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x700b6b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x700b6b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x700b6b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x700b6b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x700b6b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x700b6b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x700b6b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x700b6b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x700b6b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x700b6b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1438 | `0x700b73` | **BRANCH** | `` | `(ram, 0x700b77, 1)` | Unconditional jump to target address |
| | | | | | |
| 1439 | `0x700b77` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 1440 | `0x700b77` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x700b77` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x700b77` | **MULTIEQUAL** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1443 | `0x700b77` | **MULTIEQUAL** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (ram, 0xc6aa78, 4), (ram, 0xc6aa78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1444 | `0x700b77` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4), (ram, 0xc81300, 4...` | SSA phi-node: merge values from multiple contro... |
| 1445 | `0x700b77` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 1446 | `0x700b77` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1447 | `0x700b77` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1448 | `0x700b77` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x700b77` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x700b77` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1451 | `0x700b77` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x700b77` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x700b77` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x700b77` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x700b77` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x700b77` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x700b77` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x700b77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x700b77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x700b77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x700b77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x700b77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x700b77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x700b77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x700b77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x700b77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1467 | `0x700b7b` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 1468 | `0x700b84` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 1469 | `0x700b84` | **CBRANCH** | `` | `(ram, 0x70094f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1470 | `0x700b96` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer addition |
| 1471 | `0x700b96` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 1472 | `0x700b96` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x700b96` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1474 | `0x700b96` | **MULTIEQUAL** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1475 | `0x700b96` | **MULTIEQUAL** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (ram, 0xc6aa78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1476 | `0x700b96` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1477 | `0x700b96` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1478 | `0x700b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x700b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1480 | `0x700b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x700b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x700b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0x700b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1484 | `0x700b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1485 | `0x700b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1486 | `0x700b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0x700b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1488 | `0x700b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1489 | `0x700b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1490 | `0x700b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1491 | `0x700b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1492 | `0x700b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1493 | `0x700b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1494 | `0x700b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1495 | `0x700b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1496 | `0x700b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1497 | `0x700b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1498 | `0x700b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1499 | `0x700b9f` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | Signed integer less-than-or-equal (<=) |
| 1500 | `0x700b9f` | **CBRANCH** | `` | `(ram, 0x700934, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1501 | `0x700ba9` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 1502 | `0x700ba9` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1503 | `0x700ba9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1504 | `0x700ba9` | **MULTIEQUAL** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1505 | `0x700ba9` | **MULTIEQUAL** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (ram, 0xc6aa78, 4), (ram, 0xc6aa78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1506 | `0x700ba9` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4), (ram, 0xc81300, 4...` | SSA phi-node: merge values from multiple contro... |
| 1507 | `0x700ba9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 1508 | `0x700ba9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1509 | `0x700ba9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1510 | `0x700ba9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1511 | `0x700ba9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1512 | `0x700ba9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1513 | `0x700ba9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1514 | `0x700ba9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1515 | `0x700ba9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1516 | `0x700ba9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1517 | `0x700ba9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1518 | `0x700ba9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1519 | `0x700ba9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1520 | `0x700ba9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1521 | `0x700ba9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1522 | `0x700ba9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1523 | `0x700ba9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1524 | `0x700ba9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1525 | `0x700ba9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1526 | `0x700ba9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1527 | `0x700ba9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1528 | `0x700ba9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1529 | `0x700bb3` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1530 | `0x700bb4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1531 | `0x700bbd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (ram, 0xc3f0d0, 4)` | Signed integer less-than (<) |
| 1532 | `0x700bbd` | **CBRANCH** | `` | `(ram, 0x700360, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1533 | `0x700bc3` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 1534 | `0x700bc3` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1535 | `0x700bc3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1536 | `0x700bc3` | **MULTIEQUAL** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1537 | `0x700bc3` | **MULTIEQUAL** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (ram, 0xc6aa78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1538 | `0x700bc3` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1539 | `0x700bc3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1540 | `0x700bc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1541 | `0x700bc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1542 | `0x700bc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1543 | `0x700bc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1544 | `0x700bc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1545 | `0x700bc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1546 | `0x700bc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1547 | `0x700bc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1548 | `0x700bc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1549 | `0x700bc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x700bc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x700bc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1552 | `0x700bcd` | **CALL** | `` | `(ram, 0x70cf20, 8)` | Direct function call |
| 1553 | `0x700bcd` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1554 | `0x700bcd` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x700bcd` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 1556 | `0x700bcd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x700bcd` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1558 | `0x700bcd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x700bcd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1560 | `0x700bcd` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x700bcd` | **COPY** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4)` | Direct copy/assignment of a value |
| 1562 | `0x700bcd` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x700bcd` | **COPY** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4)` | Direct copy/assignment of a value |
| 1564 | `0x700bcd` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x700bcd` | **COPY** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4)` | Direct copy/assignment of a value |
| 1566 | `0x700bcd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x700bcd` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 1568 | `0x700bcd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x700bcd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x700bcd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x700bcd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x700bcd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x700bcd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x700bcd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x700bcd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x700bcd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x700bcd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x700bcd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x700bcd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1580 | `0x700bdc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1581 | `0x700bdc` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 1582 | `0x700bdc` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1583 | `0x700bdc` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1584 | `0x700bdc` | **COPY** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4)` | Direct copy/assignment of a value |
| 1585 | `0x700bdc` | **COPY** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4)` | Direct copy/assignment of a value |
| 1586 | `0x700bdc` | **COPY** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4)` | Direct copy/assignment of a value |
| 1587 | `0x700bdc` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_DIV** | Floating-point division |
| **INT_MULT** | Integer multiplication |
| **INT_SDIV** | Signed integer division |
| **FLOAT_SQRT** | Floating-point square root |
| **RETURN** | Return from current function |