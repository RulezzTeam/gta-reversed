_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 782 | `0x514493` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 783 | `0x514493` | **FLOAT_SUB** | `(unique, 0x100007d9, 4)` | `(ram, 0xb9b250, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 784 | `0x51449b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 785 | `0x51449b` | **FLOAT_SUB** | `(unique, 0x10000801, 4)` | `(ram, 0xb9b254, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 786 | `0x51449b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 787 | `0x5144a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 788 | `0x5144a4` | **FLOAT_SUB** | `(unique, 0x10000815, 4)` | `(ram, 0xb9b258, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 789 | `0x5144a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 790 | `0x5144a9` | **FLOAT_MULT** | `(unique, 0x100007dd, 4)` | `(unique, 0x100007d9, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point multiplication |
| | | | | | |
| 791 | `0x5144af` | **FLOAT_MULT** | `(unique, 0x1000080d, 4)` | `(unique, 0x10000815, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| | | | | | |
| 792 | `0x5144b3` | **FLOAT_ADD** | `(unique, 0x100007e1, 4)` | `(unique, 0x1000080d, 4), (unique, 0x100007dd, 4)` | Floating-point addition |
| | | | | | |
| 793 | `0x5144b5` | **FLOAT_MULT** | `(unique, 0x100007f9, 4)` | `(unique, 0x10000801, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| | | | | | |
| 794 | `0x5144b9` | **FLOAT_ADD** | `(unique, 0x100007e5, 4)` | `(unique, 0x100007f9, 4), (unique, 0x100007e1, 4)` | Floating-point addition |
| | | | | | |
| 795 | `0x5144c7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8cc390, 4), (unique, 0x100007e5, 4)` | Floating-point less-than |
| | | | | | |
| 796 | `0x5144ca` | **CBRANCH** | `` | `(ram, 0x5144f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 797 | `0x5144ca` | **COPY** | `(unique, 0x1000092e, 4)` | `(ram, 0x8cc390, 4)` | Direct copy/assignment of a value |
| 798 | `0x5144ca` | **COPY** | `(unique, 0x1000093e, 4)` | `(ram, 0x8cc390, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 799 | `0x5144cc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100007e5, 4), (const, 0x3f666666, 4)` | Floating-point less-than |
| | | | | | |
| 800 | `0x5144d7` | **CBRANCH** | `` | `(ram, 0x5144f7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 801 | `0x5144df` | **INT_ADD** | `(unique, 0x100009b4, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 802 | `0x5144df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 803 | `0x5144df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x5144ee` | **COPY** | `(unique, 0x10000936, 4)` | `(unique, 0x100007e5, 4)` | Direct copy/assignment of a value |
| 805 | `0x5144ee` | **COPY** | `(unique, 0x1000093a, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 806 | `0x5144f7` | **FLOAT_LESS** | `(unique, 0x10000908, 1)` | `(unique, 0x100007e5, 4), (unique, 0x10000910, 4)` | Floating-point less-than |
| | | | | | |
| 807 | `0x514502` | **CBRANCH** | `` | `(ram, 0x514519, 1), (unique, 0x10000908, 1)` | Conditional branch based on boolean condition |
| 808 | `0x514502` | **MULTIEQUAL** | `(unique, 0x10000909, 4)` | `(unique, 0x10000936, 4), (unique, 0x1000092e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x514502` | **MULTIEQUAL** | `(unique, 0x10000910, 4)` | `(unique, 0x1000093a, 4), (unique, 0x1000093e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 810 | `0x514511` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (unique, 0x100009...` | Direct function call |
| 811 | `0x514511` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x514511` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x514511` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x514511` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x514511` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x514511` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x514511` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x514511` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x514511` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x514511` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x514511` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x514511` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x514511` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x514511` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x514511` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x514511` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x514511` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100007e5, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x514511` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x514511` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x514511` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x514511` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100007b5, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x514511` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100007c1, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x514511` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100007cd, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x514511` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x514511` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x514511` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x514511` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x514511` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x514511` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 840 | `0x514519` | **MULTIEQUAL** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (ram, 0x8cc38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x514519` | **MULTIEQUAL** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (ram, 0x8cc390, 4)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x514519` | **MULTIEQUAL** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (ram, 0x8cc820, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x514519` | **MULTIEQUAL** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (ram, 0xb6ec38, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x514519` | **MULTIEQUAL** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (ram, 0xb6ec65, 1)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x514519` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x514519` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x514519` | **MULTIEQUAL** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (ram, 0xb9b250, 4)` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x514519` | **MULTIEQUAL** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (ram, 0xb9b254, 4)` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x514519` | **MULTIEQUAL** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (ram, 0xb9b258, 4)` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x514519` | **MULTIEQUAL** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (ram, 0xb9b260, 4)` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x514519` | **MULTIEQUAL** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (ram, 0xb9b264, 4)` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x514519` | **MULTIEQUAL** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (ram, 0xb9b268, 4)` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x514519` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x514519` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x514519` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x514519` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100007e5, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x514519` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x514519` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x514519` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x514519` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100007b5, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x514519` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100007c1, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x514519` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100007cd, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x514519` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x514519` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x514519` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x514519` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x514519` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x514519` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 869 | `0x514521` | **FLOAT_MULT** | `(unique, 0x1000040f, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | Floating-point multiplication |
| | | | | | |
| 870 | `0x514529` | **FLOAT_MULT** | `(unique, 0x10000443, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | Floating-point multiplication |
| | | | | | |
| 871 | `0x51452d` | **FLOAT_ADD** | `(unique, 0x10000417, 4)` | `(unique, 0x10000443, 4), (unique, 0x1000040f, 4)` | Floating-point addition |
| | | | | | |
| 872 | `0x514533` | **FLOAT_MULT** | `(unique, 0x10000437, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | Floating-point multiplication |
| | | | | | |
| 873 | `0x514537` | **FLOAT_ADD** | `(unique, 0x10000423, 4)` | `(unique, 0x10000437, 4), (unique, 0x10000417, 4)` | Floating-point addition |
| | | | | | |
| 874 | `0x514539` | **FLOAT_SQRT** | `(unique, 0x1000042b, 4)` | `(unique, 0x10000423, 4)` | Floating-point square root |
| | | | | | |
| 875 | `0x51453b` | **FLOAT_SUB** | `(unique, 0x1000042f, 4)` | `(unique, 0xa900, 4), (unique, 0x1000042b, 4)` | Floating-point subtraction |
| | | | | | |
| 876 | `0x514543` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 877 | `0x514543` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x514543` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x514543` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x514543` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x514543` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x514543` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x514543` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x514543` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x514543` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x514543` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x514543` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x514543` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x514543` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x514543` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x514543` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x514543` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x514543` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x514543` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x514543` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x514543` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x514543` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x514543` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x514543` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x514543` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x514543` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x514543` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x514543` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x514543` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x514543` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 906 | `0x514559` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(ram, 0xb9b268, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 907 | `0x514561` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(ram, 0xb9b260, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 908 | `0x514565` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(ram, 0xb9b264, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 909 | `0x514569` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 910 | `0x514569` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x514569` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x514569` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x514569` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x514569` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x514569` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x514569` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x514569` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x514569` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x514569` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x514569` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x514569` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x514569` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x514569` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x514569` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x514569` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x514569` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x514569` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x514569` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x514569` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x514569` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x514569` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x514569` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x514569` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x514569` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x514569` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x514569` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x514569` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x514569` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 939 | `0x514572` | **FLOAT_MULT** | `(unique, 0x1000045f, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x1000042f, 4)` | Floating-point multiplication |
| | | | | | |
| 940 | `0x51457a` | **FLOAT_MULT** | `(unique, 0x1000056b, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x1000042f, 4)` | Floating-point multiplication |
| | | | | | |
| 941 | `0x514586` | **FLOAT_MULT** | `(unique, 0x10000577, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x1000042f, 4)` | Floating-point multiplication |
| | | | | | |
| 942 | `0x514592` | **FLOAT_NEG** | `(unique, 0x10000583, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 943 | `0x514598` | **FLOAT_NEG** | `(unique, 0x100005c7, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 944 | `0x51459e` | **FLOAT_NEG** | `(unique, 0x100005e3, 4)` | `(stack, 0xffffffffffffffac, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 945 | `0x5145a2` | **FLOAT_MULT** | `(unique, 0x10000593, 4)` | `(unique, 0x10000583, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| | | | | | |
| 946 | `0x5145aa` | **FLOAT_MULT** | `(unique, 0x100005d3, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x100005e3, 4)` | Floating-point multiplication |
| | | | | | |
| 947 | `0x5145ac` | **FLOAT_ADD** | `(unique, 0x1000059b, 4)` | `(unique, 0x100005d3, 4), (unique, 0x10000593, 4)` | Floating-point addition |
| | | | | | |
| 948 | `0x5145b2` | **FLOAT_MULT** | `(unique, 0x100005b3, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x100005c7, 4)` | Floating-point multiplication |
| | | | | | |
| 949 | `0x5145b4` | **FLOAT_ADD** | `(unique, 0x100005a7, 4)` | `(unique, 0x100005b3, 4), (unique, 0x1000059b, 4)` | Floating-point addition |
| | | | | | |
| 950 | `0x5145b6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100005a7, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 951 | `0x5145c5` | **CBRANCH** | `` | `(ram, 0x5145fd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 952 | `0x5145cb` | **FLOAT_NEG** | `(unique, 0x100005f7, 4)` | `(stack, 0xffffffffffffff98, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 953 | `0x5145dd` | **FLOAT_NEG** | `(unique, 0x100005ff, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 954 | `0x5145eb` | **FLOAT_NEG** | `(unique, 0x10000607, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 955 | `0x5145fd` | **FLOAT_NEG** | `(unique, 0x100004b7, 4)` | `(unique, 0x1000045f, 4)` | Floating-point negation (unary minus) |
| 956 | `0x5145fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x100005f7, 4)` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x5145fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x100005ff, 4)` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x5145fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x10000607, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 959 | `0x5145ff` | **INT_ADD** | `(unique, 0x100009b8, 4)` | `(register, 0x4, 4), (const, 0x8fc, 4)` | Integer addition |
| 960 | `0x5145ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 961 | `0x514609` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 962 | `0x514611` | **FLOAT_NEG** | `(unique, 0x10000537, 4)` | `(unique, 0x1000056b, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 963 | `0x514617` | **FLOAT_NEG** | `(unique, 0x10000557, 4)` | `(unique, 0x10000577, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 964 | `0x51461b` | **FLOAT_MULT** | `(unique, 0x100004c7, 4)` | `(unique, 0x100004b7, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| | | | | | |
| 965 | `0x514621` | **FLOAT_MULT** | `(unique, 0x1000053f, 4)` | `(unique, 0x10000557, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| | | | | | |
| 966 | `0x514625` | **FLOAT_ADD** | `(unique, 0x100004cf, 4)` | `(unique, 0x1000053f, 4), (unique, 0x100004c7, 4)` | Floating-point addition |
| | | | | | |
| 967 | `0x514629` | **FLOAT_MULT** | `(unique, 0x1000051f, 4)` | `(unique, 0x10000537, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point multiplication |
| | | | | | |
| 968 | `0x51462d` | **FLOAT_ADD** | `(unique, 0x100004df, 4)` | `(unique, 0x1000051f, 4), (unique, 0x100004cf, 4)` | Floating-point addition |
| | | | | | |
| 969 | `0x514637` | **FLOAT_MULT** | `(unique, 0x100004f7, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x100004df, 4)` | Floating-point multiplication |
| | | | | | |
| 970 | `0x514645` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 971 | `0x514645` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x514645` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x514645` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x514645` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x514645` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x514645` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x514645` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x514645` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x514645` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x514645` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x514645` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x514645` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x514645` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x514645` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x514645` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 986 | `0x514647` | **FLOAT_MULT** | `(unique, 0x10000503, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x100004df, 4)` | Floating-point multiplication |
| | | | | | |
| 987 | `0x514655` | **FLOAT_MULT** | `(unique, 0x1000050f, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x100004df, 4)` | Floating-point multiplication |
| | | | | | |
| 988 | `0x514657` | **INT_ADD** | `(unique, 0x100009bc, 4)` | `(register, 0x4, 4), (const, 0x900, 4)` | Integer addition |
| 989 | `0x514657` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 990 | `0x514657` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x514657` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x514657` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x514657` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x514657` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x514657` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x514657` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x514657` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x514657` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x514657` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x514657` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x514657` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x514657` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x514657` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x514657` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x514657` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1006 | `0x51465a` | **INT_ADD** | `(unique, 0x100009c0, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 1007 | `0x51465a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1008 | `0x51465a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1009 | `0x514660` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1010 | `0x51466c` | **INT_ADD** | `(unique, 0x100009c4, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 1011 | `0x51466c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 1012 | `0x51466c` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x51466c` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x51466c` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x51466c` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x51466c` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x51466c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x51466c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x51466c` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x51466c` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x51466c` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x51466c` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x51466c` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x51466c` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x51466c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x51466c` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x51466c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1028 | `0x51466f` | **CBRANCH** | `` | `(ram, 0x5147b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1029 | `0x514675` | **INT_ADD** | `(unique, 0x100009c8, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 1030 | `0x514675` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1031 | `0x514675` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1032 | `0x514678` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1033 | `0x51467a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1034 | `0x51467c` | **CBRANCH** | `` | `(ram, 0x5147b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1035 | `0x514688` | **INT_ADD** | `(unique, 0x100009cc, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 1036 | `0x514688` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1037 | `0x514688` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1038 | `0x514694` | **FLOAT_ADD** | `(unique, 0x10000830, 4)` | `(ram, 0x8cc390, 4), (ram, 0x8cc390, 4)` | Floating-point addition |
| | | | | | |
| 1039 | `0x51469a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000830, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1040 | `0x51469d` | **CBRANCH** | `` | `(ram, 0x5147b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1041 | `0x5146a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8)` | Direct function call |
| 1042 | `0x5146a3` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x5146a3` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x5146a3` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x5146a3` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x5146a3` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x5146a3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x5146a3` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x5146a3` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x5146a3` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x5146a3` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x5146a3` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x5146a3` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x5146a3` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x5146a3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x5146a3` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x5146a3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x5146a3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x5146a3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x5146a3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x5146a3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x5146a3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x5146a3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x5146a3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x5146a3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x5146a3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x5146a3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x5146a3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100004f7, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x5146a3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000503, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x5146a3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000050f, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x5146a3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000056b, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x5146a3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000577, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1073 | `0x5146ac` | **INT_ADD** | `(unique, 0x100009d0, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 1074 | `0x5146ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1075 | `0x5146ac` | **FLOAT_MULT** | `(unique, 0x1000061c, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1076 | `0x5146ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1077 | `0x5146af` | **INT_ADD** | `(unique, 0x100009d4, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 1078 | `0x5146af` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1079 | `0x5146b6` | **INT_ADD** | `(unique, 0x100009d8, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 1080 | `0x5146b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1081 | `0x5146b6` | **FLOAT_MULT** | `(unique, 0x10000648, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1082 | `0x5146b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1083 | `0x5146b9` | **FLOAT_ADD** | `(unique, 0x10000624, 4)` | `(unique, 0x10000648, 4), (unique, 0x1000061c, 4)` | Floating-point addition |
| | | | | | |
| 1084 | `0x5146bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1085 | `0x5146bf` | **FLOAT_MULT** | `(unique, 0x1000063c, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1086 | `0x5146c1` | **FLOAT_ADD** | `(unique, 0x10000630, 4)` | `(unique, 0x1000063c, 4), (unique, 0x10000624, 4)` | Floating-point addition |
| | | | | | |
| 1087 | `0x5146c3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000630, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1088 | `0x5146ce` | **CBRANCH** | `` | `(ram, 0x5146f7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1089 | `0x5146d0` | **INT_ADD** | `(unique, 0x100009f4, 4)` | `(register, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 1090 | `0x5146d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1091 | `0x5146d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1092 | `0x5146d6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1093 | `0x5146e1` | **CBRANCH** | `` | `(ram, 0x5146e9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1094 | `0x5146e3` | **INT_ADD** | `(unique, 0x100009f8, 4)` | `(register, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 1095 | `0x5146e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1096 | `0x5146e3` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x5146e3` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x5146e3` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x5146e3` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x5146e3` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x5146e3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x5146e3` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x5146e3` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x5146e3` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x5146e3` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x5146e3` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x5146e3` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x5146e3` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x5146e3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x5146e3` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x5146e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1112 | `0x5146e9` | **MULTIEQUAL** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (ram, 0x8cc38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x5146e9` | **MULTIEQUAL** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (ram, 0x8cc390, 4)` | SSA phi-node: merge values from multiple contro... |
| 1114 | `0x5146e9` | **MULTIEQUAL** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (ram, 0x8cc820, 4)` | SSA phi-node: merge values from multiple contro... |
| 1115 | `0x5146e9` | **MULTIEQUAL** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (ram, 0xb6ec38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1116 | `0x5146e9` | **MULTIEQUAL** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (ram, 0xb6ec65, 1)` | SSA phi-node: merge values from multiple contro... |
| 1117 | `0x5146e9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x5146e9` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x5146e9` | **MULTIEQUAL** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (ram, 0xb9b250, 4)` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x5146e9` | **MULTIEQUAL** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (ram, 0xb9b254, 4)` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x5146e9` | **MULTIEQUAL** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (ram, 0xb9b258, 4)` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x5146e9` | **MULTIEQUAL** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (ram, 0xb9b260, 4)` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x5146e9` | **MULTIEQUAL** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (ram, 0xb9b264, 4)` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x5146e9` | **MULTIEQUAL** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (ram, 0xb9b268, 4)` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x5146e9` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x5146e9` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1127 | `0x5146ef` | **INT_ADD** | `(unique, 0x100009fc, 4)` | `(register, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 1128 | `0x5146ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1129 | `0x5146ef` | **FLOAT_ADD** | `(unique, 0x1000083d, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1130 | `0x5146ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1131 | `0x5146f5` | **BRANCH** | `` | `(ram, 0x51474f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1132 | `0x5146fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8)` | Direct function call |
| 1133 | `0x5146fd` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x5146fd` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x5146fd` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x5146fd` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x5146fd` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x5146fd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x5146fd` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x5146fd` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x5146fd` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x5146fd` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x5146fd` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x5146fd` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x5146fd` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x5146fd` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x5146fd` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x5146fd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x5146fd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x5146fd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x5146fd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x5146fd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x5146fd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x5146fd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x5146fd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x5146fd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x5146fd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x5146fd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x5146fd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x5146fd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x5146fd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x5146fd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x5146fd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1164 | `0x514706` | **INT_ADD** | `(unique, 0x100009dc, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 1165 | `0x514706` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1166 | `0x514706` | **FLOAT_MULT** | `(unique, 0x10000668, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1167 | `0x514706` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1168 | `0x514709` | **INT_ADD** | `(unique, 0x100009e0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 1169 | `0x514709` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1170 | `0x514710` | **INT_ADD** | `(unique, 0x100009e4, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 1171 | `0x514710` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1172 | `0x514710` | **FLOAT_MULT** | `(unique, 0x10000694, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1173 | `0x514710` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1174 | `0x514713` | **FLOAT_ADD** | `(unique, 0x10000670, 4)` | `(unique, 0x10000694, 4), (unique, 0x10000668, 4)` | Floating-point addition |
| | | | | | |
| 1175 | `0x514719` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1176 | `0x514719` | **FLOAT_MULT** | `(unique, 0x10000688, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1177 | `0x51471b` | **FLOAT_ADD** | `(unique, 0x1000067c, 4)` | `(unique, 0x10000688, 4), (unique, 0x10000670, 4)` | Floating-point addition |
| | | | | | |
| 1178 | `0x514725` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f000000, 4), (unique, 0x1000067c, 4)` | Floating-point less-than |
| | | | | | |
| 1179 | `0x514728` | **CBRANCH** | `` | `(ram, 0x514755, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1180 | `0x51472a` | **INT_ADD** | `(unique, 0x100009e8, 4)` | `(register, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 1181 | `0x51472a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1182 | `0x51472a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1183 | `0x514738` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1184 | `0x51473b` | **CBRANCH** | `` | `(ram, 0x514743, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1185 | `0x51473d` | **INT_ADD** | `(unique, 0x100009ec, 4)` | `(register, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 1186 | `0x51473d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1187 | `0x51473d` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x51473d` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x51473d` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x51473d` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x51473d` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x51473d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x51473d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x51473d` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x51473d` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x51473d` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x51473d` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x51473d` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x51473d` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x51473d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x51473d` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x51473d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1203 | `0x514743` | **INT_ADD** | `(unique, 0x100009f0, 4)` | `(register, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 1204 | `0x514743` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1205 | `0x514743` | **MULTIEQUAL** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (ram, 0x8cc38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1206 | `0x514743` | **MULTIEQUAL** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (ram, 0x8cc390, 4)` | SSA phi-node: merge values from multiple contro... |
| 1207 | `0x514743` | **MULTIEQUAL** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (ram, 0x8cc820, 4)` | SSA phi-node: merge values from multiple contro... |
| 1208 | `0x514743` | **MULTIEQUAL** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (ram, 0xb6ec38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1209 | `0x514743` | **MULTIEQUAL** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (ram, 0xb6ec65, 1)` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0x514743` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x514743` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1212 | `0x514743` | **MULTIEQUAL** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (ram, 0xb9b250, 4)` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0x514743` | **MULTIEQUAL** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (ram, 0xb9b254, 4)` | SSA phi-node: merge values from multiple contro... |
| 1214 | `0x514743` | **MULTIEQUAL** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (ram, 0xb9b258, 4)` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x514743` | **MULTIEQUAL** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (ram, 0xb9b260, 4)` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x514743` | **MULTIEQUAL** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (ram, 0xb9b264, 4)` | SSA phi-node: merge values from multiple contro... |
| 1217 | `0x514743` | **MULTIEQUAL** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (ram, 0xb9b268, 4)` | SSA phi-node: merge values from multiple contro... |
| 1218 | `0x514743` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x514743` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1220 | `0x514743` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1221 | `0x514749` | **FLOAT_SUB** | `(unique, 0x10000845, 4)` | `(unique, 0xa900, 4), (ram, 0xb7cb5c, 4)` | Floating-point subtraction |
| | | | | | |
| 1222 | `0x51474f` | **INT_ADD** | `(unique, 0x10000a00, 4)` | `(register, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 1223 | `0x51474f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100008...` | Store value to memory address |
| 1224 | `0x51474f` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x51474f` | **MULTIEQUAL** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (ram, 0x8cc38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1226 | `0x51474f` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x51474f` | **MULTIEQUAL** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (ram, 0x8cc390, 4)` | SSA phi-node: merge values from multiple contro... |
| 1228 | `0x51474f` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x51474f` | **MULTIEQUAL** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (ram, 0x8cc820, 4)` | SSA phi-node: merge values from multiple contro... |
| 1230 | `0x51474f` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x51474f` | **MULTIEQUAL** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (ram, 0xb6ec38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1232 | `0x51474f` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x51474f` | **MULTIEQUAL** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (ram, 0xb6ec65, 1)` | SSA phi-node: merge values from multiple contro... |
| 1234 | `0x51474f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x51474f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1236 | `0x51474f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x51474f` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1238 | `0x51474f` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x51474f` | **MULTIEQUAL** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (ram, 0xb9b250, 4)` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x51474f` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x51474f` | **MULTIEQUAL** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (ram, 0xb9b254, 4)` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x51474f` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x51474f` | **MULTIEQUAL** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (ram, 0xb9b258, 4)` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x51474f` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x51474f` | **MULTIEQUAL** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (ram, 0xb9b260, 4)` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x51474f` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x51474f` | **MULTIEQUAL** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (ram, 0xb9b264, 4)` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x51474f` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x51474f` | **MULTIEQUAL** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (ram, 0xb9b268, 4)` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x51474f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x51474f` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x51474f` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x51474f` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x51474f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x51474f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x51474f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x51474f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x51474f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x51474f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x51474f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x51474f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x51474f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x51474f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x51474f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x51474f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x51474f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x51474f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x51474f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x51474f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x51474f` | **MULTIEQUAL** | `(unique, 0x10000841, 4)` | `(unique, 0x1000083d, 4), (unique, 0x10000845, 4)` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x51474f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1272 | `0x514755` | **INT_ADD** | `(unique, 0x10000a04, 4)` | `(register, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 1273 | `0x514755` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1274 | `0x514755` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1275 | `0x514755` | **MULTIEQUAL** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (ram, 0x8cc38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1276 | `0x514755` | **MULTIEQUAL** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (ram, 0x8cc390, 4)` | SSA phi-node: merge values from multiple contro... |
| 1277 | `0x514755` | **MULTIEQUAL** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (ram, 0x8cc820, 4)` | SSA phi-node: merge values from multiple contro... |
| 1278 | `0x514755` | **MULTIEQUAL** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (ram, 0xb6ec38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1279 | `0x514755` | **MULTIEQUAL** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (ram, 0xb6ec65, 1)` | SSA phi-node: merge values from multiple contro... |
| 1280 | `0x514755` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1281 | `0x514755` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x514755` | **MULTIEQUAL** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (ram, 0xb9b250, 4)` | SSA phi-node: merge values from multiple contro... |
| 1283 | `0x514755` | **MULTIEQUAL** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (ram, 0xb9b254, 4)` | SSA phi-node: merge values from multiple contro... |
| 1284 | `0x514755` | **MULTIEQUAL** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (ram, 0xb9b258, 4)` | SSA phi-node: merge values from multiple contro... |
| 1285 | `0x514755` | **MULTIEQUAL** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (ram, 0xb9b260, 4)` | SSA phi-node: merge values from multiple contro... |
| 1286 | `0x514755` | **MULTIEQUAL** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (ram, 0xb9b264, 4)` | SSA phi-node: merge values from multiple contro... |
| 1287 | `0x514755` | **MULTIEQUAL** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (ram, 0xb9b268, 4)` | SSA phi-node: merge values from multiple contro... |
| 1288 | `0x514755` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1289 | `0x514755` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1290 | `0x514755` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1291 | `0x514755` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1292 | `0x514755` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1293 | `0x514755` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1294 | `0x514755` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1295 | `0x514755` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1296 | `0x514755` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1297 | `0x514755` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x514755` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x514755` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x514755` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x514755` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x514755` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1303 | `0x514755` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x514755` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1305 | `0x514755` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1306 | `0x514755` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1307 | `0x51475c` | **CBRANCH** | `` | `(ram, 0x5147b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1308 | `0x51475e` | **INT_ADD** | `(unique, 0x10000a08, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 1309 | `0x51475e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1310 | `0x51475e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1311 | `0x514764` | **INT_ADD** | `(unique, 0x10000a0c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1312 | `0x514764` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1313 | `0x514764` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1314 | `0x514767` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1315 | `0x514769` | **CBRANCH** | `` | `(ram, 0x514770, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1316 | `0x51476b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1317 | `0x51476e` | **BRANCH** | `` | `(ram, 0x514773, 1)` | Unconditional jump to target address |
| | | | | | |
| 1318 | `0x514770` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1319 | `0x514773` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x514773` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1321 | `0x51477a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1322 | `0x51477f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 1323 | `0x51477f` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x51477f` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x51477f` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x51477f` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x51477f` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x51477f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x51477f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x51477f` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x51477f` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x51477f` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x51477f` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x51477f` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x51477f` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x51477f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x51477f` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x51477f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x51477f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x51477f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x51477f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x51477f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x51477f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x51477f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x51477f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x51477f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x51477f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x51477f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x51477f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x51477f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x51477f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x51477f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x51477f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1354 | `0x514788` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1355 | `0x51478d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 1356 | `0x51478d` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x51478d` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x51478d` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x51478d` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x51478d` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x51478d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x51478d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x51478d` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x51478d` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x51478d` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x51478d` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x51478d` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x51478d` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x51478d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x51478d` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x51478d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x51478d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x51478d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x51478d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x51478d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x51478d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x51478d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x51478d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x51478d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x51478d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x51478d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x51478d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x51478d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x51478d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x51478d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x51478d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1387 | `0x514792` | **INT_ADD** | `(unique, 0x10000a10, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 1388 | `0x514792` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1389 | `0x514792` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1390 | `0x5147a0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1391 | `0x5147a3` | **CBRANCH** | `` | `(ram, 0x5147b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1392 | `0x5147a5` | **INT_ADD** | `(unique, 0x10000a18, 4)` | `(register, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 1393 | `0x5147a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 1394 | `0x5147a5` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x5147a5` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x5147a5` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x5147a5` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x5147a5` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x5147a5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x5147a5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x5147a5` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x5147a5` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x5147a5` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x5147a5` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x5147a5` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x5147a5` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x5147a5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x5147a5` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x5147a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1410 | `0x5147ae` | **BRANCH** | `` | `(ram, 0x5147b9, 1)` | Unconditional jump to target address |
| | | | | | |
| 1411 | `0x5147b0` | **INT_ADD** | `(unique, 0x10000a14, 4)` | `(register, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 1412 | `0x5147b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 1413 | `0x5147b0` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x5147b0` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x5147b0` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x5147b0` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x5147b0` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x5147b0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x5147b0` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x5147b0` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x5147b0` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x5147b0` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x5147b0` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x5147b0` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x5147b0` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x5147b0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x5147b0` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x5147b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1429 | `0x5147b9` | **MULTIEQUAL** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (ram, 0x8cc38c, 4), (ram, 0x8cc38c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1430 | `0x5147b9` | **MULTIEQUAL** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (ram, 0x8cc390, 4), (ram, 0x8cc390, 4...` | SSA phi-node: merge values from multiple contro... |
| 1431 | `0x5147b9` | **MULTIEQUAL** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (ram, 0x8cc820, 4), (ram, 0x8cc820, 4...` | SSA phi-node: merge values from multiple contro... |
| 1432 | `0x5147b9` | **MULTIEQUAL** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (ram, 0xb6ec38, 4), (ram, 0xb6ec38, 4...` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x5147b9` | **MULTIEQUAL** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (ram, 0xb6ec65, 1), (ram, 0xb6ec65, 1...` | SSA phi-node: merge values from multiple contro... |
| 1434 | `0x5147b9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1435 | `0x5147b9` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 1436 | `0x5147b9` | **MULTIEQUAL** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (ram, 0xb9b250, 4), (ram, 0xb9b250, 4...` | SSA phi-node: merge values from multiple contro... |
| 1437 | `0x5147b9` | **MULTIEQUAL** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (ram, 0xb9b254, 4), (ram, 0xb9b254, 4...` | SSA phi-node: merge values from multiple contro... |
| 1438 | `0x5147b9` | **MULTIEQUAL** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (ram, 0xb9b258, 4), (ram, 0xb9b258, 4...` | SSA phi-node: merge values from multiple contro... |
| 1439 | `0x5147b9` | **MULTIEQUAL** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (ram, 0xb9b260, 4), (ram, 0xb9b260, 4...` | SSA phi-node: merge values from multiple contro... |
| 1440 | `0x5147b9` | **MULTIEQUAL** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (ram, 0xb9b264, 4), (ram, 0xb9b264, 4...` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x5147b9` | **MULTIEQUAL** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (ram, 0xb9b268, 4), (ram, 0xb9b268, 4...` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x5147b9` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1443 | `0x5147b9` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1444 | `0x5147b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1445 | `0x5147b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1446 | `0x5147b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1447 | `0x5147b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1448 | `0x5147b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x5147b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x5147b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1451 | `0x5147b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x5147b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x5147b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x5147b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x5147b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x5147b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x100004f7, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x5147b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x10000503, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x5147b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x1000050f, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x5147b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x1000056b, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x5147b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x10000577, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1461 | `0x5147c5` | **CALL** | `(unique, 0x10000a1c, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 1462 | `0x5147c5` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x5147c5` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x5147c5` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x5147c5` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x5147c5` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x5147c5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x5147c5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x5147c5` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x5147c5` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x5147c5` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x5147c5` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x5147c5` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x5147c5` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x5147c5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x5147c5` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x5147c5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x5147c5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x5147c5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x5147c5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x5147c5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x5147c5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x5147c5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x5147c5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x5147c5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x5147c5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x5147c5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x5147c5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x5147c5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x5147c5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x5147c5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x5147c5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x5147c5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a1c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1494 | `0x5147de` | **INT_ADD** | `(unique, 0x10000a26, 4)` | `(register, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 1495 | `0x5147de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1496 | `0x5147de` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1497 | `0x5147de` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1498 | `0x5147de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1499 | `0x5147ea` | **INT_ADD** | `(unique, 0x10000a2a, 4)` | `(register, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 1500 | `0x5147ea` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1501 | `0x5147ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1502 | `0x5147ea` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x5147ea` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x5147ea` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x5147ea` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x5147ea` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x5147ea` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x5147ea` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x5147ea` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x5147ea` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x5147ea` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x5147ea` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x5147ea` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x5147ea` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x5147ea` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x5147ea` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x5147ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1518 | `0x5147f0` | **CALL** | `` | `(ram, 0x509ae0, 8), (stack, 0xffffffffffffff84, 4), (uniq...` | Direct function call |
| 1519 | `0x5147f0` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x5147f0` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x5147f0` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x5147f0` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x5147f0` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x5147f0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x5147f0` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x5147f0` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x5147f0` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x5147f0` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x5147f0` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x5147f0` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x5147f0` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x5147f0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x5147f0` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x5147f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x5147f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x5147f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x5147f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x5147f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x5147f0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x5147f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x5147f0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x5147f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x5147f0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x5147f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x5147f0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x5147f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x5147f0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x5147f0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x5147f0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x5147f0` | **PTRSUB** | `(unique, 0x1000087c, 4)` | `(const, 0x0, 4), (const, 0xb6ec38, 4)` | Pointer subtraction or struct field offset access |
| 1551 | `0x5147f0` | **PTRSUB** | `(unique, 0x10000880, 4)` | `(const, 0x0, 4), (const, 0xb6ec3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1552 | `0x5147fe` | **INT_ADD** | `(unique, 0x10000a2e, 4)` | `(register, 0x4, 4), (const, 0x8fc, 4)` | Integer addition |
| 1553 | `0x5147fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1554 | `0x5147fe` | **FLOAT_MULT** | `(unique, 0x1000085c, 4)` | `(ram, 0xb6ec38, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1555 | `0x5147fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1556 | `0x514814` | **INT_ADD** | `(unique, 0x10000a32, 4)` | `(register, 0x4, 4), (const, 0x900, 4)` | Integer addition |
| 1557 | `0x514814` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1558 | `0x514814` | **FLOAT_MULT** | `(unique, 0x10000868, 4)` | `(ram, 0xb6ec38, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1559 | `0x514814` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1560 | `0x514828` | **INT_ADD** | `(unique, 0x10000a36, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 1561 | `0x514828` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1562 | `0x514828` | **FLOAT_MULT** | `(unique, 0x10000874, 4)` | `(ram, 0xb6ec38, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1563 | `0x514828` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1564 | `0x51482e` | **INT_ADD** | `(unique, 0x10000a3a, 4)` | `(register, 0x4, 4), (const, 0x8fc, 4)` | Integer addition |
| 1565 | `0x51482e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100008...` | Store value to memory address |
| 1566 | `0x51482e` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xd27, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x51482e` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xd27, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x51482e` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xd27, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x51482e` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xd27, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x51482e` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xd27, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x51482e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd27, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x51482e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd27, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x51482e` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xd27, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x51482e` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xd27, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x51482e` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xd27, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x51482e` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xd27, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x51482e` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xd27, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x51482e` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xd27, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x51482e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xd27, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x51482e` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xd27, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x51482e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a3a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1582 | `0x514834` | **INT_ADD** | `(unique, 0x10000a3e, 4)` | `(register, 0x4, 4), (const, 0x900, 4)` | Integer addition |
| 1583 | `0x514834` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100008...` | Store value to memory address |
| 1584 | `0x514834` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x514834` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x514834` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x514834` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x514834` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x514834` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x514834` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x514834` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x514834` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x514834` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x514834` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x514834` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x514834` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x514834` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x514834` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x514834` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a3e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1600 | `0x51483a` | **INT_ADD** | `(unique, 0x10000a42, 4)` | `(register, 0x4, 4), (const, 0x2d, 4)` | Integer addition |
| 1601 | `0x51483a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 1602 | `0x51483a` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x51483a` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x51483a` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x51483a` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x51483a` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x51483a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x51483a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x51483a` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x51483a` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x51483a` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x51483a` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x51483a` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x51483a` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x51483a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x51483a` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x51483a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a42, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1618 | `0x514846` | **INT_ADD** | `(unique, 0x10000a46, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 1619 | `0x514846` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100008...` | Store value to memory address |
| 1620 | `0x514846` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xd3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x514846` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xd3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x514846` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xd3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x514846` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xd3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x514846` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xd3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x514846` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x514846` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x514846` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xd3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x514846` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xd3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x514846` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xd3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x514846` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xd3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x514846` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xd3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x514846` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xd3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x514846` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xd3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x514846` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xd3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x514846` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a46, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1636 | `0x514851` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1637 | `0x514851` | **COPY** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4)` | Direct copy/assignment of a value |
| 1638 | `0x514851` | **COPY** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4)` | Direct copy/assignment of a value |
| 1639 | `0x514851` | **COPY** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4)` | Direct copy/assignment of a value |
| 1640 | `0x514851` | **COPY** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4)` | Direct copy/assignment of a value |
| 1641 | `0x514851` | **COPY** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1)` | Direct copy/assignment of a value |
| 1642 | `0x514851` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1643 | `0x514851` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 1644 | `0x514851` | **COPY** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_3.md)