_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 785 | `0x6aec43` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x6aec43` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x6aec43` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x6aec43` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x6aec43` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x6aec43` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x6aec43` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x6aec43` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x6aec49` | **BRANCH** | `` | `(ram, 0x6aecdf, 1)` | Unconditional jump to target address |
| | | | | | |
| 794 | `0x6aec4e` | **INT_ADD** | `(unique, 0x100007b2, 4)` | `(register, 0x4, 4), (const, 0x94c, 4)` | Integer addition |
| 795 | `0x6aec4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 796 | `0x6aec4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 797 | `0x6aec5c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3fc90fdb, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 798 | `0x6aec5f` | **CBRANCH** | `` | `(ram, 0x6aec95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 799 | `0x6aec61` | **INT_ADD** | `(unique, 0x100007b6, 4)` | `(register, 0x4, 4), (const, 0x94c, 4)` | Integer addition |
| 800 | `0x6aec61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 801 | `0x6aec61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 802 | `0x6aec67` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbfc90fdb, 4)` | Floating-point less-than |
| | | | | | |
| 803 | `0x6aec72` | **CBRANCH** | `` | `(ram, 0x6aec95, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 804 | `0x6aec74` | **INT_ADD** | `(unique, 0x100007da, 4)` | `(register, 0x4, 4), (const, 0x950, 4)` | Integer addition |
| 805 | `0x6aec74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 806 | `0x6aec74` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 807 | `0x6aec7a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbdfa35dd, 4)` | Floating-point less-than |
| | | | | | |
| 808 | `0x6aec85` | **CBRANCH** | `` | `(ram, 0x6aecdf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 809 | `0x6aec8d` | **INT_ADD** | `(unique, 0x100007de, 4)` | `(register, 0x4, 4), (const, 0x950, 4)` | Integer addition |
| 810 | `0x6aec8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbdfa35d...` | Store value to memory address |
| 811 | `0x6aec8d` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x6aec8d` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x6aec8d` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x6aec8d` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x6aec8d` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x6aec8d` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x6aec8d` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x6aec8d` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x6aec8d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x6aec8d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x6aec8d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x6aec8d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x6aec8d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x6aec8d` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x6aec8d` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x6aec8d` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x6aec8d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 828 | `0x6aec93` | **BRANCH** | `` | `(ram, 0x6aecdf, 1)` | Unconditional jump to target address |
| | | | | | |
| 829 | `0x6aec95` | **INT_ADD** | `(unique, 0x100007ba, 4)` | `(register, 0x4, 4), (const, 0x94c, 4)` | Integer addition |
| 830 | `0x6aec95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 831 | `0x6aec95` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 832 | `0x6aec95` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x6aec9c` | **CALLOTHER** | `(unique, 0x100007be, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 834 | `0x6aec9c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007be, 10)` | Type cast without changing bit representation |
| | | | | | |
| 835 | `0x6aec9e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3fa66666, 4)` | P-code operation |
| 836 | `0x6aec9e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 837 | `0x6aeca4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 838 | `0x6aecac` | **CALL** | `(unique, 0x100007c8, 10)` | `(ram, 0x420800, 8), (const, 0xbf800000, 4), (unique, 0xa9...` | Direct function call |
| 839 | `0x6aecac` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x6aecac` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x6aecac` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x6aecac` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x6aecac` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x6aecac` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x6aecac` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x6aecac` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x6aecac` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x6aecac` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x6aecac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x6aecac` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x6aecac` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x6aecac` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x6aecac` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x6aecac` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x6aecac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x6aecac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x6aecac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x6aecac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x6aecac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x6aecac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x6aecac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x6aecac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x6aecac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x6aecac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x6aecac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x6aecac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x6aecac` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007c8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 868 | `0x6aecb1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbd567750, 4)` | P-code operation |
| | | | | | |
| 869 | `0x6aecb7` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0xbdfa35dd, 4)` | P-code operation |
| 870 | `0x6aecb7` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 871 | `0x6aecc0` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 872 | `0x6aecc2` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0xbdfa35dd, 4)` | P-code operation |
| 873 | `0x6aecc2` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1110, 10)` | Floating-point subtraction |
| | | | | | |
| 874 | `0x6aecc8` | **INT_ADD** | `(unique, 0x100007d2, 4)` | `(register, 0x4, 4), (const, 0x950, 4)` | Integer addition |
| 875 | `0x6aecc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 876 | `0x6aecc8` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 877 | `0x6aecc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 878 | `0x6aecd0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 879 | `0x6aecd3` | **CBRANCH** | `` | `(ram, 0x6aecdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 880 | `0x6aecd5` | **INT_ADD** | `(unique, 0x100007d6, 4)` | `(register, 0x4, 4), (const, 0x950, 4)` | Integer addition |
| 881 | `0x6aecd5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 882 | `0x6aecd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 883 | `0x6aecd5` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x6aecd5` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x6aecd5` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x6aecd5` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x6aecd5` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x6aecd5` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x6aecd5` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x6aecd5` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xb73, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x6aecd5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb73, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x6aecd5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x6aecd5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x6aecd5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x6aecd5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb73, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x6aecd5` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x6aecd5` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x6aecd5` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x6aecd5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 900 | `0x6aecdb` | **BRANCH** | `` | `(ram, 0x6aecdf, 1)` | Unconditional jump to target address |
| | | | | | |
| 901 | `0x6aecdf` | **MULTIEQUAL** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (ram, 0x8d316c, 4), (ram, 0x8d316c, 4...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x6aecdf` | **MULTIEQUAL** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (ram, 0x8d318c, 4), (ram, 0x8d318c, 4...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x6aecdf` | **MULTIEQUAL** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (ram, 0x8d3190, 4), (ram, 0x8d3190, 4...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x6aecdf` | **MULTIEQUAL** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (ram, 0x8d3194, 4), (ram, 0x8d3194, 4...` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x6aecdf` | **MULTIEQUAL** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (ram, 0x8d31a4, 4), (ram, 0x8d31a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x6aecdf` | **MULTIEQUAL** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (ram, 0x8d31a8, 4), (ram, 0x8d31a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x6aecdf` | **MULTIEQUAL** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (ram, 0x8d31ac, 4), (ram, 0x8d31ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x6aecdf` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x6aecdf` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x6aecdf` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x6aecdf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x6aecdf` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x6aecdf` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x6aecdf` | **MULTIEQUAL** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (ram, 0xc1c208, 4), (ram, 0xc1c208, 4...` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x6aecdf` | **MULTIEQUAL** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (ram, 0xc1c20c, 4), (ram, 0xc1c20c, 4...` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x6aecdf` | **MULTIEQUAL** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (ram, 0xc1c210, 4), (ram, 0xc1c210, 4...` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x6aecdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x6aecdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x6aecdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x6aecdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x6aecdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x6aecdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x6aecdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x6aecdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x6aecdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x6aecdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x6aecdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x6aecdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 929 | `0x6aece1` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53ffe0, 8)` | Direct function call |
| 930 | `0x6aece1` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x6aece1` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x6aece1` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x6aece1` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x6aece1` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x6aece1` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x6aece1` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x6aece1` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x6aece1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x6aece1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x6aece1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x6aece1` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x6aece1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x6aece1` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x6aece1` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x6aece1` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x6aece1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x6aece1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x6aece1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x6aece1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x6aece1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x6aece1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x6aece1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x6aece1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x6aece1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x6aece1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x6aece1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x6aece1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 958 | `0x6aece6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 959 | `0x6aece9` | **CBRANCH** | `` | `(ram, 0x6af0fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 960 | `0x6aecef` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 961 | `0x6aecfc` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 962 | `0x6aed02` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005a5, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 963 | `0x6aed02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007e6, 4)` | Load value from memory address |
| 964 | `0x6aed02` | **PTRSUB** | `(unique, 0x100005a5, 4)` | `(const, 0x0, 4), (const, 0xb7ce84, 4)` | Pointer subtraction or struct field offset access |
| 965 | `0x6aed02` | **CAST** | `(unique, 0x100007e6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 966 | `0x6aed08` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005a9, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 967 | `0x6aed08` | **PTRSUB** | `(unique, 0x100005a9, 4)` | `(const, 0x0, 4), (const, 0xb7ce84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 968 | `0x6aed0e` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x320, 4)` | Integer addition |
| | | | | | |
| 969 | `0x6aed16` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 970 | `0x6aed16` | **CBRANCH** | `` | `(ram, 0x6af0fa, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 971 | `0x6aed1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007ea, 4), (ram, 0xb7cb8...` | Store value to memory address |
| 972 | `0x6aed1c` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x6aed1c` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x6aed1c` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x6aed1c` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x6aed1c` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x6aed1c` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x6aed1c` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x6aed1c` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x6aed1c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x6aed1c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x6aed1c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x6aed1c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x6aed1c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x6aed1c` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x6aed1c` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x6aed1c` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x6aed1c` | **CAST** | `(unique, 0x100007ea, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 989 | `0x6aed1e` | **INT_ADD** | `(unique, 0x100007ee, 4)` | `(register, 0x4, 4), (const, 0x94c, 4)` | Integer addition |
| 990 | `0x6aed1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 991 | `0x6aed1e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 992 | `0x6aed1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 993 | `0x6aed24` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 994 | `0x6aed26` | **INT_ADD** | `(unique, 0x100007f2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 995 | `0x6aed26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 996 | `0x6aed26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 997 | `0x6aed29` | **CALLOTHER** | `(unique, 0x100007f6, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 998 | `0x6aed29` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007f6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 999 | `0x6aed2b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1000 | `0x6aed31` | **PTRSUB** | `(unique, 0x10000693, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 1001 | `0x6aed31` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x10000693, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1002 | `0x6aed36` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1003 | `0x6aed3a` | **INT_ADD** | `(unique, 0x10000800, 4)` | `(register, 0x4, 4), (const, 0x94c, 4)` | Integer addition |
| 1004 | `0x6aed3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1005 | `0x6aed3a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1006 | `0x6aed3a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1007 | `0x6aed40` | **CALLOTHER** | `(unique, 0x10000804, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1008 | `0x6aed40` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000804, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1009 | `0x6aed42` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1010 | `0x6aed46` | **INT_ADD** | `(unique, 0x1000080e, 4)` | `(register, 0x4, 4), (const, 0x950, 4)` | Integer addition |
| 1011 | `0x6aed46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1012 | `0x6aed46` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1013 | `0x6aed46` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000080e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1014 | `0x6aed4c` | **CALLOTHER** | `(unique, 0x10000812, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1015 | `0x6aed4c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000812, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1016 | `0x6aed4e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1017 | `0x6aed52` | **CALL** | `(unique, 0x1000081c, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 1018 | `0x6aed52` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x6aed52` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x6aed52` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x6aed52` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x6aed52` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x6aed52` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x6aed52` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x6aed52` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x6aed52` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x6aed52` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x6aed52` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x6aed52` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x6aed52` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x6aed52` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x6aed52` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x6aed52` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x6aed52` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x6aed52` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x6aed52` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x6aed52` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x6aed52` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x6aed52` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x6aed52` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x6aed52` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0xa900, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x6aed52` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0xa900, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x6aed52` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0xa900, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x6aed52` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x6aed52` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x6aed52` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x6aed52` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x6aed52` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x6aed52` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000081c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1050 | `0x6aed57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1051 | `0x6aed5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1052 | `0x6aed5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1053 | `0x6aed64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1054 | `0x6aed64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1055 | `0x6aed6b` | **INT_ADD** | `(unique, 0x10000820, 4)` | `(register, 0x4, 4), (const, 0x6a0, 4)` | Integer addition |
| 1056 | `0x6aed6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1057 | `0x6aed6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000820, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1058 | `0x6aed74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1059 | `0x6aed76` | **CBRANCH** | `` | `(ram, 0x6aee2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1060 | `0x6aed7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0990, 8), (unique, 0x17200, 4)` | Direct function call |
| 1061 | `0x6aed7d` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x6aed7d` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x6aed7d` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x6aed7d` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x6aed7d` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x6aed7d` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x6aed7d` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x6aed7d` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x6aed7d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x6aed7d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x6aed7d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x6aed7d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x6aed7d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x6aed7d` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x6aed7d` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x6aed7d` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x6aed7d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x6aed7d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x6aed7d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x6aed7d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x6aed7d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x6aed7d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x6aed7d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x6aed7d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x6aed7d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x6aed7d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x6aed7d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x6aed7d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1089 | `0x6aed82` | **INT_ADD** | `(unique, 0x10000844, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 1090 | `0x6aed82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1091 | `0x6aed82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000844, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1092 | `0x6aed8c` | **INT_ADD** | `(unique, 0x10000848, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 1093 | `0x6aed8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1094 | `0x6aed8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000848, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1095 | `0x6aed93` | **INT_ADD** | `(unique, 0x1000084c, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 1096 | `0x6aed93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1097 | `0x6aed93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1098 | `0x6aed9a` | **INT_ADD** | `(unique, 0x10000850, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1099 | `0x6aed9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1100 | `0x6aed9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000850, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1101 | `0x6aeda0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1102 | `0x6aeda2` | **CBRANCH** | `` | `(ram, 0x6aeda9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1103 | `0x6aeda4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1104 | `0x6aeda7` | **BRANCH** | `` | `(ram, 0x6aedac, 1)` | Unconditional jump to target address |
| | | | | | |
| 1105 | `0x6aeda9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1106 | `0x6aedac` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1107 | `0x6aedad` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1108 | `0x6aedb2` | **PTRSUB** | `(unique, 0x1000069b, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 1109 | `0x6aedb2` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x1000069b, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1110 | `0x6aedb7` | **CALL** | `(unique, 0x10000854, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1111 | `0x6aedb7` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x6aedb7` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x6aedb7` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x6aedb7` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x6aedb7` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x6aedb7` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x6aedb7` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x6aedb7` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x6aedb7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x6aedb7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x6aedb7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x6aedb7` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x6aedb7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x6aedb7` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x6aedb7` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x6aedb7` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x6aedb7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x6aedb7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x6aedb7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x6aedb7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x6aedb7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x6aedb7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x17200, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x6aedb7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x17200, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x6aedb7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x6aedb7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x6aedb7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x6aedb7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x6aedb7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x6aedb7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x6aedb7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x6aedb7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x6aedb7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000854, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1143 | `0x6aedbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1144 | `0x6aedc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1145 | `0x6aedc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1146 | `0x6aedcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1147 | `0x6aedcb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1148 | `0x6aedd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1149 | `0x6aedd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1150 | `0x6aedd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1151 | `0x6aeddb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1152 | `0x6aeddb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1153 | `0x6aede1` | **PTRSUB** | `(unique, 0x100006a3, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 1154 | `0x6aede1` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x100006a3, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1155 | `0x6aedeb` | **CALL** | `(unique, 0x10000858, 4)` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 1156 | `0x6aedeb` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x6aedeb` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x6aedeb` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x6aedeb` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x6aedeb` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x6aedeb` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x6aedeb` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x6aedeb` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x6aedeb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x6aedeb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x6aedeb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x6aedeb` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x6aedeb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x6aedeb` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x6aedeb` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x6aedeb` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x6aedeb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x6aedeb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x6aedeb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x6aedeb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x6aedeb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x6aedeb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x6aedeb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x6aedeb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x6aedeb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x6aedeb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x6aedeb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x6aedeb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x6aedeb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x6aedeb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x6aedeb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x6aedeb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000858, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1188 | `0x6aedf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1189 | `0x6aedf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1190 | `0x6aedf6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1191 | `0x6aedfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1192 | `0x6aedfd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1193 | `0x6aee06` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1194 | `0x6aee0f` | **PTRSUB** | `(unique, 0x100006ab, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 1195 | `0x6aee0f` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x100006ab, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1196 | `0x6aee14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1197 | `0x6aee14` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x6aee14` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x6aee14` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x6aee14` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x6aee14` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x6aee14` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x6aee14` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x6aee14` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x6aee14` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x6aee14` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x6aee14` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x6aee14` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x6aee14` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x6aee14` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x6aee14` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x6aee14` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x6aee14` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x6aee14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x6aee14` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x6aee14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x6aee14` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x6aee14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x6aee14` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x6aee14` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x6aee14` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x6aee14` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x6aee14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x6aee14` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x6aee14` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x6aee14` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x6aee14` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1228 | `0x6aee21` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 1229 | `0x6aee21` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x6aee21` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x6aee21` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x6aee21` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x6aee21` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x6aee21` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x6aee21` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x6aee21` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x6aee21` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x6aee21` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x6aee21` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x6aee21` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x6aee21` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x6aee21` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x6aee21` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x6aee21` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x6aee21` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x6aee21` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x6aee21` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x6aee21` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x6aee21` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x6aee21` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x6aee21` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x6aee21` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x6aee21` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x6aee21` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x6aee21` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x6aee21` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x6aee21` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x6aee21` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x6aee21` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1260 | `0x6aee26` | **BRANCH** | `` | `(ram, 0x6aeead, 1)` | Unconditional jump to target address |
| | | | | | |
| 1261 | `0x6aee2b` | **INT_ADD** | `(unique, 0x10000824, 4)` | `(register, 0x4, 4), (const, 0x94c, 4)` | Integer addition |
| 1262 | `0x6aee2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1263 | `0x6aee2b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1264 | `0x6aee2b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000824, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1265 | `0x6aee31` | **INT_ADD** | `(unique, 0x10000828, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1266 | `0x6aee31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1267 | `0x6aee31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000828, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1268 | `0x6aee34` | **CALLOTHER** | `(unique, 0x1000082c, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1269 | `0x6aee34` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000082c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1270 | `0x6aee36` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1271 | `0x6aee3c` | **PTRSUB** | `(unique, 0x100006b3, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 1272 | `0x6aee3c` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x100006b3, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1273 | `0x6aee41` | **INT_ADD** | `(unique, 0x10000836, 4)` | `(register, 0x4, 4), (const, 0x94c, 4)` | Integer addition |
| 1274 | `0x6aee41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1275 | `0x6aee41` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1276 | `0x6aee41` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000836, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1277 | `0x6aee47` | **CALLOTHER** | `(unique, 0x1000083a, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1278 | `0x6aee47` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000083a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1279 | `0x6aee49` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc1c208, 4)` | P-code operation |
| | | | | | |
| 1280 | `0x6aee4f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1281 | `0x6aee53` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xc1c20c, 4)` | P-code operation |
| 1282 | `0x6aee53` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1283 | `0x6aee59` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1284 | `0x6aee5b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 1285 | `0x6aee5f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xc1c20c, 4)` | P-code operation |
| 1286 | `0x6aee5f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1287 | `0x6aee67` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xc1c208, 4)` | P-code operation |
| 1288 | `0x6aee67` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1289 | `0x6aee6d` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1290 | `0x6aee75` | **FLOAT_SUB** | `(unique, 0x10000579, 4)` | `(ram, 0xc1c210, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 1291 | `0x6aee7f` | **FLOAT_ADD** | `(unique, 0x1000058d, 4)` | `(unique, 0xa900, 4), (ram, 0x8d318c, 4)` | Floating-point addition |
| | | | | | |
| 1292 | `0x6aee89` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8d3190, 4)` | P-code operation |
| | | | | | |
| 1293 | `0x6aee8f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 1294 | `0x6aee91` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1295 | `0x6aee9b` | **FLOAT_ADD** | `(unique, 0x1000057d, 4)` | `(ram, 0x8d3194, 4), (unique, 0x10000579, 4)` | Floating-point addition |
| | | | | | |
| 1296 | `0x6aeea5` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 1297 | `0x6aeea5` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x6aeea5` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x6aeea5` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x6aeea5` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x6aeea5` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x6aeea5` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x6aeea5` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x6aeea5` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x6aeea5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x6aeea5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x6aeea5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x6aeea5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x6aeea5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x6aeea5` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x6aeea5` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x6aeea5` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x6aeea5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000058d, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x6aeea5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0xa900, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x6aeea5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000057d, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x6aeea5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x6aeea5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x6aeea5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x6aeea5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x6aeea5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x6aeea5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x6aeea5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x6aeea5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x6aeea5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x6aeea5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x6aeea5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x6aeea5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1328 | `0x6aeead` | **INT_ADD** | `(unique, 0x1000085c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1329 | `0x6aeead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1330 | `0x6aeead` | **MULTIEQUAL** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (ram, 0x8d316c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x6aeead` | **MULTIEQUAL** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (ram, 0x8d318c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x6aeead` | **MULTIEQUAL** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (ram, 0x8d3190, 4)` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x6aeead` | **MULTIEQUAL** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (ram, 0x8d3194, 4)` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x6aeead` | **MULTIEQUAL** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (ram, 0x8d31a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x6aeead` | **MULTIEQUAL** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (ram, 0x8d31a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x6aeead` | **MULTIEQUAL** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (ram, 0x8d31ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x6aeead` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x6aeead` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x6aeead` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x6aeead` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x6aeead` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x6aeead` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x6aeead` | **MULTIEQUAL** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (ram, 0xc1c208, 4)` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x6aeead` | **MULTIEQUAL** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (ram, 0xc1c20c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x6aeead` | **MULTIEQUAL** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (ram, 0xc1c210, 4)` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x6aeead` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x6aeead` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x6aeead` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x6aeead` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x6aeead` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x6aeead` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x6aeead` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x6aeead` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x6aeead` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x6aeead` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x6aeead` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x6aeead` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x6aeead` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x6aeead` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x6aeead` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x6aeead` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1362 | `0x6aeeb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1363 | `0x6aeeb2` | **CBRANCH** | `` | `(ram, 0x6aeeb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1364 | `0x6aeeb4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1365 | `0x6aeeb7` | **BRANCH** | `` | `(ram, 0x6aeebc, 1)` | Unconditional jump to target address |
| | | | | | |
| 1366 | `0x6aeeb9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1367 | `0x6aeebc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1368 | `0x6aeebd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1369 | `0x6aeec2` | **PTRSUB** | `(unique, 0x100006bb, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 1370 | `0x6aeec2` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x100006bb, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1371 | `0x6aeec7` | **CALL** | `(unique, 0x10000860, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1372 | `0x6aeec7` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x6aeec7` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x6aeec7` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x6aeec7` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x6aeec7` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x6aeec7` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x6aeec7` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x6aeec7` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x6aeec7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x6aeec7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x6aeec7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x6aeec7` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x6aeec7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x6aeec7` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x6aeec7` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x6aeec7` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x6aeec7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x6aeec7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x6aeec7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x6aeec7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x6aeec7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x6aeec7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x6aeec7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x6aeec7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x6aeec7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x6aeec7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x6aeec7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x6aeec7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x6aeec7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x6aeec7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x6aeec7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x6aeec7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000860, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1404 | `0x6aeed2` | **INT_ADD** | `(unique, 0x10000864, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 1405 | `0x6aeed2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1406 | `0x6aeed2` | **FLOAT_MULT** | `(unique, 0x10000280, 4)` | `(unique, 0xa900, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 1407 | `0x6aeed2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000864, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1408 | `0x6aeedc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1409 | `0x6aeee2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1410 | `0x6aeee2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1411 | `0x6aeee8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1412 | `0x6aeef5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1413 | `0x6aeef5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1414 | `0x6aeef8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1415 | `0x6aef01` | **CALL** | `(unique, 0x10000868, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 1416 | `0x6aef01` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x6aef01` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x6aef01` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x6aef01` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x6aef01` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x6aef01` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x6aef01` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x6aef01` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x6aef01` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x6aef01` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x6aef01` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x6aef01` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x6aef01` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x6aef01` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x6aef01` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x6aef01` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x6aef01` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x6aef01` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x6aef01` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x6aef01` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x6aef01` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x6aef01` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x6aef01` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x6aef01` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x6aef01` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x6aef01` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x6aef01` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x6aef01` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x6aef01` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x6aef01` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x6aef01` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x6aef01` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000868, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1448 | `0x6aef06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1449 | `0x6aef14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1450 | `0x6aef14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1451 | `0x6aef1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1452 | `0x6aef1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1453 | `0x6aef20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1454 | `0x6aef29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1455 | `0x6aef29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1456 | `0x6aef2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1457 | `0x6aef2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1458 | `0x6aef37` | **CALL** | `` | `(ram, 0x542b50, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1459 | `0x6aef37` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x6aef37` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x6aef37` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x6aef37` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x6aef37` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x6aef37` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x6aef37` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x6aef37` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x6aef37` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x6aef37` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x6aef37` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x6aef37` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x6aef37` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x6aef37` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x6aef37` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x6aef37` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x6aef37` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x6aef37` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x6aef37` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x6aef37` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x6aef37` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x6aef37` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x6aef37` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x6aef37` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x6aef37` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x6aef37` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x6aef37` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x6aef37` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x6aef37` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x6aef37` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x6aef37` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1490 | `0x6aef40` | **FLOAT_MULT** | `(unique, 0x100002ac, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 1491 | `0x6aef54` | **FLOAT_MULT** | `(unique, 0x100002d0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 1492 | `0x6aef63` | **FLOAT_MULT** | `(unique, 0x10000300, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 1493 | `0x6aef72` | **FLOAT_ADD** | `(unique, 0x100002c0, 4)` | `(unique, 0x100002ac, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point addition |
| | | | | | |
| 1494 | `0x6aef7e` | **FLOAT_ADD** | `(unique, 0x100002ec, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x100002d0, 4)` | Floating-point addition |
| | | | | | |
| 1495 | `0x6aef8a` | **FLOAT_ADD** | `(unique, 0x10000318, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x10000300, 4)` | Floating-point addition |
| | | | | | |
| 1496 | `0x6aef92` | **CALL** | `` | `(ram, 0x73d1e0, 8)` | Direct function call |
| 1497 | `0x6aef92` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x6aef92` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x6aef92` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x6aef92` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x6aef92` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x6aef92` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x6aef92` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x6aef92` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x6aef92` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x6aef92` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x6aef92` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x6aef92` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x6aef92` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x6aef92` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x6aef92` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x6aef92` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x6aef92` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x6aef92` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x6aef92` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x6aef92` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x6aef92` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x6aef92` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x6aef92` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x6aef92` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100002c0, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x6aef92` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100002ec, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x6aef92` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000318, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x6aef92` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x6aef92` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x6aef92` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x6aef92` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x6aef92` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x6aef92` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000300, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x6aef92` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x6aef92` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x6aef92` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1532 | `0x6aefa1` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1533 | `0x6aefb5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1534 | `0x6aefba` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1535 | `0x6aefc2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1536 | `0x6aefc7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1537 | `0x6aefcc` | **CALL** | `` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1538 | `0x6aefcc` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x6aefcc` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x6aefcc` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x6aefcc` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x6aefcc` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x6aefcc` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x6aefcc` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x6aefcc` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x6aefcc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x6aefcc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x6aefcc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x6aefcc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x6aefcc` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x6aefcc` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x6aefcc` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x6aefcc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x6aefcc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x6aefcc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x6aefcc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x6aefcc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x6aefcc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x6aefcc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x6aefcc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x6aefcc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x6aefcc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x6aefcc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x6aefcc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x6aefcc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x6aefcc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x6aefcc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x6aefcc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x6aefcc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x6aefcc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x6aefcc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1572 | `0x6aefd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1573 | `0x6aefda` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1574 | `0x6aefe4` | **CBRANCH** | `` | `(ram, 0x6af087, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1575 | `0x6aeff2` | **FLOAT_SUB** | `(unique, 0x1000035c, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffff8...` | Floating-point subtraction |
| | | | | | |
| 1576 | `0x6af002` | **FLOAT_SUB** | `(unique, 0x10000380, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffff8...` | Floating-point subtraction |
| | | | | | |
| 1577 | `0x6af012` | **FLOAT_SUB** | `(unique, 0x100003c0, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffff8...` | Floating-point subtraction |
| | | | | | |
| 1578 | `0x6af029` | **FLOAT_MULT** | `(unique, 0x10000370, 4)` | `(unique, 0x1000035c, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 1579 | `0x6af03a` | **FLOAT_MULT** | `(unique, 0x10000398, 4)` | `(unique, 0x10000380, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 1580 | `0x6af044` | **FLOAT_MULT** | `(unique, 0x100003e0, 4)` | `(unique, 0x100003c0, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 1581 | `0x6af051` | **FLOAT_SUB** | `(unique, 0x10000408, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000370, 4)` | Floating-point subtraction |
| | | | | | |
| 1582 | `0x6af063` | **FLOAT_SUB** | `(unique, 0x100003ac, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000398, 4)` | Floating-point subtraction |
| | | | | | |
| 1583 | `0x6af074` | **FLOAT_SUB** | `(unique, 0x100003f8, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x100003e0, 4)` | Floating-point subtraction |
| | | | | | |
| 1584 | `0x6af085` | **BRANCH** | `` | `(ram, 0x6af0ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 1585 | `0x6af0ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000408, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1586 | `0x6af0ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100003ac, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 1587 | `0x6af0ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100003f8, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1588 | `0x6af0ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000370, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1589 | `0x6af0ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100003c0, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1590 | `0x6af0af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0xa, ...` | Direct function call |
| 1591 | `0x6af0af` | **INDIRECT** | `(ram, 0x8d316c, 4)` | `(ram, 0x8d316c, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x6af0af` | **INDIRECT** | `(ram, 0x8d318c, 4)` | `(ram, 0x8d318c, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x6af0af` | **INDIRECT** | `(ram, 0x8d3190, 4)` | `(ram, 0x8d3190, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x6af0af` | **INDIRECT** | `(ram, 0x8d3194, 4)` | `(ram, 0x8d3194, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x6af0af` | **INDIRECT** | `(ram, 0x8d31a4, 4)` | `(ram, 0x8d31a4, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x6af0af` | **INDIRECT** | `(ram, 0x8d31a8, 4)` | `(ram, 0x8d31a8, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x6af0af` | **INDIRECT** | `(ram, 0x8d31ac, 4)` | `(ram, 0x8d31ac, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x6af0af` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x6af0af` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x6af0af` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x6af0af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x6af0af` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x6af0af` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x6af0af` | **INDIRECT** | `(ram, 0xc1c208, 4)` | `(ram, 0xc1c208, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x6af0af` | **INDIRECT** | `(ram, 0xc1c20c, 4)` | `(ram, 0xc1c20c, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x6af0af` | **INDIRECT** | `(ram, 0xc1c210, 4)` | `(ram, 0xc1c210, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x6af0af` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x6af0af` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x6af0af` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x6af0af` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x6af0af` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x6af0af` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x6af0af` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x6af0af` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x6af0af` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x6af0af` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x6af0af` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x6af0af` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x6af0af` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x6af0af` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x6af0af` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x6af0af` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |

---

[Next part →](pcode_3.md)