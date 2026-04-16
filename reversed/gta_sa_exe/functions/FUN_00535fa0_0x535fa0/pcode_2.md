_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 788 | `0x5361d7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd5a4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 789 | `0x5361de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 790 | `0x5361e0` | **CBRANCH** | `` | `(ram, 0x536957, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 791 | `0x5361e6` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd5ac, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 792 | `0x5361ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 793 | `0x5361ef` | **CBRANCH** | `` | `(ram, 0x536957, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 794 | `0x5361f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x159, 2)` | Integer equality comparison (==) |
| | | | | | |
| 795 | `0x5361fa` | **CBRANCH** | `` | `(ram, 0x5363b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 796 | `0x536200` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 797 | `0x536207` | **CBRANCH** | `` | `(ram, 0x536977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 798 | `0x53620d` | **INT_ADD** | `(unique, 0x10000841, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 799 | `0x53620d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 800 | `0x53620d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000841, 4)` | Type cast without changing bit representation |
| | | | | | |
| 801 | `0x536210` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 802 | `0x536212` | **CBRANCH** | `` | `(ram, 0x536219, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 803 | `0x536214` | **INT_ADD** | `(unique, 0x10000849, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 804 | `0x536214` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000849, 4)` | Type cast without changing bit representation |
| | | | | | |
| 805 | `0x536217` | **BRANCH** | `` | `(ram, 0x53621c, 1)` | Unconditional jump to target address |
| | | | | | |
| 806 | `0x536219` | **INT_ADD** | `(unique, 0x10000845, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 807 | `0x536219` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000845, 4)` | Type cast without changing bit representation |
| | | | | | |
| 808 | `0x53621c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 809 | `0x53621c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 810 | `0x536222` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 811 | `0x536222` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 812 | `0x536229` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 813 | `0x536229` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 814 | `0x536230` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 815 | `0x536230` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x536230` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x536230` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x536230` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x536230` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x536230` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x536230` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x536230` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x536230` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x536230` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x536230` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x536230` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x536230` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x536230` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x536230` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x536230` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x536230` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x536230` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x536230` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x536230` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x536230` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x536230` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x536230` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x536230` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x536230` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 840 | `0x536235` | **INT_AND** | `(unique, 0x1000084d, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| 841 | `0x536235` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000084d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 842 | `0x53623c` | **INT2FLOAT** | `(unique, 0x100001c2, 4)` | `(unique, 0x10000851, 4)` | P-code operation |
| 843 | `0x53623c` | **CAST** | `(unique, 0x10000851, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 844 | `0x536244` | **FLOAT_MULT** | `(unique, 0x100001be, 4)` | `(unique, 0x100001c2, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| | | | | | |
| 845 | `0x536264` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (const, 0x41a00000, 4), (const, 0x0, ...` | Direct function call |
| 846 | `0x536264` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x536264` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x536264` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x536264` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x536264` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x536264` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x536264` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x536264` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x536264` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x536264` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x536264` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x536264` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x536264` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x536264` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x536264` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x536264` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x536264` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x536264` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x536264` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x536264` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x536264` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x536264` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x536264` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x536264` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x536264` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 871 | `0x536274` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 872 | `0x536274` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x536274` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x536274` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x536274` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x536274` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x536274` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x536274` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x536274` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x536274` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x536274` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x536274` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x536274` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x536274` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x536274` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x536274` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x536274` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x536274` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x536274` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x536274` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x536274` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x536274` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x536274` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x536274` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x536274` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x536274` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 897 | `0x536284` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 898 | `0x536284` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x536284` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x536284` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x536284` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x536284` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x536284` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x536284` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x536284` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x536284` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x536284` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x536284` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x536284` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x536284` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x536284` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x536284` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x536284` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x536284` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x536284` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x536284` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x536284` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x536284` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x536284` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x536284` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x536284` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x536284` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 923 | `0x53628f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 924 | `0x5362ab` | **CALL** | `` | `(ram, 0x707390, 8), (const, 0x2, 4), (ram, 0xc403f4, 4), ...` | Direct function call |
| 925 | `0x5362ab` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x5362ab` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x5362ab` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x5362ab` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x5362ab` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x5362ab` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x5362ab` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x5362ab` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x5362ab` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x5362ab` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x5362ab` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x5362ab` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x5362ab` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x5362ab` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x5362ab` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x5362ab` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x5362ab` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x5362ab` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x5362ab` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x5362ab` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x5362ab` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x5362ab` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x5362ab` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x5362ab` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x5362ab` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 950 | `0x5362b4` | **FLOAT_MULT** | `(unique, 0x10000212, 4)` | `(unique, 0x100001be, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 951 | `0x5362ce` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 952 | `0x5362de` | **FLOAT_MULT** | `(unique, 0x1000022e, 4)` | `(unique, 0x100001be, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 953 | `0x5362e4` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 954 | `0x5362ec` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 955 | `0x53632d` | **CALL** | `` | `(ram, 0x7000e0, 8), (const, 0x0, 4), (stack, 0xffffffffff...` | Direct function call |
| 956 | `0x53632d` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x53632d` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x53632d` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x53632d` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x53632d` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x53632d` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x53632d` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x53632d` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x53632d` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x53632d` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x53632d` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x53632d` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x53632d` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x53632d` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x53632d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x53632d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x53632d` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x53632d` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x53632d` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x53632d` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x53632d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x53632d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x53632d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x53632d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x53632d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x53632d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x53632d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x53632d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 984 | `0x53634f` | **FLOAT_MULT** | `(unique, 0x10000266, 4)` | `(unique, 0x100001be, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| | | | | | |
| 985 | `0x53636b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 986 | `0x53637f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (const, 0xff, 4), (unique, 0x7600, 4)...` | Direct function call |
| 987 | `0x53637f` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x53637f` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x53637f` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x53637f` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x53637f` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x53637f` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x53637f` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x53637f` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x53637f` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x53637f` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x53637f` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x53637f` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x53637f` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x53637f` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x53637f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x53637f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x53637f` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x53637f` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x53637f` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x53637f` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x53637f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x53637f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x53637f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x53637f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x53637f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x53637f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x53637f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x53637f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1015 | `0x53638f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 1016 | `0x53638f` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x53638f` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x53638f` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x53638f` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x53638f` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x53638f` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x53638f` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x53638f` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x53638f` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x53638f` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x53638f` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x53638f` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x53638f` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x53638f` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x53638f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x53638f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x53638f` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x53638f` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x53638f` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x53638f` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x53638f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x53638f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x53638f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x53638f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x53638f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x53638f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x53638f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x53638f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1044 | `0x53639f` | **CALL** | `` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 1045 | `0x53639f` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x53639f` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x53639f` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x53639f` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x53639f` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x53639f` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x53639f` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x53639f` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x53639f` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x53639f` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x53639f` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x53639f` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x53639f` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x53639f` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x53639f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x53639f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x53639f` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x53639f` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x53639f` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x53639f` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x53639f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x53639f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x53639f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x53639f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x53639f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x53639f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x53639f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x53639f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1073 | `0x5363a8` | **CALL** | `` | `(ram, 0x6fc180, 8)` | Direct function call |
| 1074 | `0x5363a8` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x5363a8` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x5363a8` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x5363a8` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x5363a8` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x5363a8` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x5363a8` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x5363a8` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x5363a8` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x5363a8` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x5363a8` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x5363a8` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x5363a8` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x5363a8` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x5363a8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x5363a8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x5363a8` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x5363a8` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x5363a8` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x5363a8` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x5363a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x5363a8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x5363a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x5363a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x5363a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x5363a8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x5363a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x5363a8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1102 | `0x5363b0` | **BRANCH** | `` | `(ram, 0x536977, 1)` | Unconditional jump to target address |
| | | | | | |
| 1103 | `0x5363b5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd75c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1104 | `0x5363bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1105 | `0x5363be` | **CBRANCH** | `` | `(ram, 0x53651e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1106 | `0x5363c4` | **INT_ADD** | `(unique, 0x10000855, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1107 | `0x5363c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1108 | `0x5363c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000855, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1109 | `0x5363c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1110 | `0x5363c9` | **CBRANCH** | `` | `(ram, 0x5363d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1111 | `0x5363cb` | **INT_ADD** | `(unique, 0x1000085d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1112 | `0x5363cb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000085d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1113 | `0x5363ce` | **BRANCH** | `` | `(ram, 0x5363d3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1114 | `0x5363d0` | **INT_ADD** | `(unique, 0x10000859, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1115 | `0x5363d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000859, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1116 | `0x5363d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1117 | `0x5363d3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1118 | `0x5363d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1119 | `0x5363d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1120 | `0x5363e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1121 | `0x5363e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1122 | `0x5363e3` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1123 | `0x5363ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1124 | `0x5363ec` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x5363ec` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x5363ec` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x5363ec` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x5363ec` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x5363ec` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x5363ec` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x5363ec` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x5363ec` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x5363ec` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x5363ec` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x5363ec` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x5363ec` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x5363ec` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x5363ec` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x5363ec` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x5363ec` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x5363ec` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x5363ec` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x5363ec` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x5363ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x5363ec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x5363ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x5363ec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x5363ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x5363ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1150 | `0x5363f1` | **INT_AND** | `(unique, 0x10000861, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| 1151 | `0x5363f1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000861, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1152 | `0x5363f8` | **INT2FLOAT** | `(unique, 0x100002d6, 4)` | `(unique, 0x10000865, 4)` | P-code operation |
| 1153 | `0x5363f8` | **CAST** | `(unique, 0x10000865, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1154 | `0x5363fd` | **FLOAT_MULT** | `(unique, 0x100002d2, 4)` | `(unique, 0x100002d6, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1155 | `0x536406` | **CALL** | `(unique, 0x10000869, 10)` | `(ram, 0x420800, 8), (unique, 0x100002d2, 4), (stack, 0xff...` | Direct function call |
| 1156 | `0x536406` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x536406` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x536406` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x536406` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x536406` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x536406` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x536406` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x536406` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x536406` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x536406` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x536406` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x536406` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x536406` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x536406` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x536406` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x536406` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x536406` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x536406` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x536406` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x536406` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x536406` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x0, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x536406` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x536406` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x536406` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x536406` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x536406` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000869, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1182 | `0x53640b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1183 | `0x536415` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1184 | `0x536415` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x536415` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x536415` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x536415` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x536415` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x536415` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x536415` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x536415` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x536415` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x536415` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x536415` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x536415` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x536415` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x536415` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x536415` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x536415` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x536415` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x536415` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x536415` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x536415` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x536415` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x536415` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x536415` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x536415` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x536415` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1209 | `0x536446` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1210 | `0x53644e` | **CALL** | `` | `(ram, 0x707390, 8), (const, 0x2, 4), (ram, 0xc403f4, 4), ...` | Direct function call |
| 1211 | `0x53644e` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x53644e` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x53644e` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x53644e` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x53644e` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x53644e` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x53644e` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x53644e` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x53644e` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x53644e` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x53644e` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x53644e` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x53644e` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x53644e` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x53644e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x53644e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x53644e` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x53644e` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x53644e` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x53644e` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x53644e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x53644e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x53644e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x53644e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x53644e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1236 | `0x53646d` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1237 | `0x53647b` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1238 | `0x53648a` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1239 | `0x5364b4` | **CALL** | `` | `(ram, 0x7000e0, 8), (const, 0x0, 4), (stack, 0xffffffffff...` | Direct function call |
| 1240 | `0x5364b4` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x5364b4` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x5364b4` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x5364b4` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x5364b4` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x5364b4` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x5364b4` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x5364b4` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x5364b4` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x5364b4` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x5364b4` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x5364b4` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x5364b4` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x5364b4` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x5364b4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x5364b4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x5364b4` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x5364b4` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x5364b4` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x5364b4` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x5364b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x5364b4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x5364b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x5364b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x5364b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x5364b4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x5364b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x5364b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1268 | `0x5364c6` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 1269 | `0x5364c6` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x5364c6` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x5364c6` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x5364c6` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x5364c6` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x5364c6` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x5364c6` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x5364c6` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x5364c6` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x5364c6` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x5364c6` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x5364c6` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x5364c6` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x5364c6` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x5364c6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x5364c6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x5364c6` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x5364c6` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x5364c6` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x5364c6` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x5364c6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x5364c6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x5364c6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x5364c6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x5364c6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x5364c6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x5364c6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x5364c6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1297 | `0x536511` | **CALL** | `` | `(ram, 0x6fc180, 8)` | Direct function call |
| 1298 | `0x536511` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x536511` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x536511` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x536511` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x536511` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x536511` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x536511` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x536511` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x536511` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x536511` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x536511` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x536511` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x536511` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x536511` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x536511` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x536511` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x536511` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x536511` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x536511` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x536511` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x536511` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x536511` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x536511` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x536511` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x536511` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x536511` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x536511` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x536511` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1326 | `0x536519` | **BRANCH** | `` | `(ram, 0x536977, 1)` | Unconditional jump to target address |
| | | | | | |
| 1327 | `0x53651f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x46a760, 8)` | Direct function call |
| 1328 | `0x53651f` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x53651f` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x53651f` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x53651f` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x53651f` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x53651f` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x53651f` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x53651f` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x53651f` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x53651f` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x53651f` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x53651f` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x53651f` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x53651f` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x53651f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x53651f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x53651f` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x53651f` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x53651f` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x53651f` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x53651f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x53651f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x53651f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x53651f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x53651f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x53651f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x53651f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x53651f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1356 | `0x536527` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1357 | `0x536529` | **CBRANCH** | `` | `(ram, 0x536537, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1358 | `0x53652d` | **CALL** | `` | `(ram, 0x533240, 8)` | Direct function call |
| 1359 | `0x53652d` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x53652d` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x53652d` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x53652d` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x53652d` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x53652d` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x53652d` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x53652d` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x53652d` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x53652d` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x53652d` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x53652d` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x53652d` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x53652d` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x53652d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x53652d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x53652d` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x53652d` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x53652d` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x53652d` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x53652d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x53652d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x53652d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x53652d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x53652d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x53652d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x53652d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x53652d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1387 | `0x536532` | **BRANCH** | `` | `(ram, 0x536977, 1)` | Unconditional jump to target address |
| | | | | | |
| 1388 | `0x536537` | **INT_ADD** | `(unique, 0x10000873, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 1389 | `0x536537` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1390 | `0x536537` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 1391 | `0x536537` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1392 | `0x536537` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000873, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1393 | `0x53653e` | **CBRANCH** | `` | `(ram, 0x53654b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1394 | `0x536541` | **CALL** | `` | `(ram, 0x455720, 8)` | Direct function call |
| 1395 | `0x536541` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x536541` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x536541` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x536541` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x536541` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x536541` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x536541` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x536541` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x536541` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x536541` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x536541` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x536541` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x536541` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x536541` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x536541` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x536541` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x536541` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x536541` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x536541` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x536541` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x536541` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x536541` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x536541` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x536541` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x536541` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x536541` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x536541` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x536541` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1423 | `0x536546` | **BRANCH** | `` | `(ram, 0x536966, 1)` | Unconditional jump to target address |
| | | | | | |
| 1424 | `0x53654b` | **INT_ADD** | `(unique, 0x10000877, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1425 | `0x53654b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1426 | `0x53654b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000877, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1427 | `0x53654f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x156, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1428 | `0x536553` | **CBRANCH** | `` | `(ram, 0x53662f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1429 | `0x536559` | **INT_ADD** | `(unique, 0x100008df, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1430 | `0x536559` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1431 | `0x536559` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1432 | `0x53655c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1433 | `0x53655e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1434 | `0x536561` | **CBRANCH** | `` | `(ram, 0x536566, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1435 | `0x536563` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1436 | `0x536566` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1437 | `0x53656b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1438 | `0x536578` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 1439 | `0x536578` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x536578` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x536578` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x536578` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x536578` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x536578` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x536578` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x536578` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x536578` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x536578` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x536578` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x536578` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x536578` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x536578` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x536578` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x536578` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x536578` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x536578` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x536578` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x536578` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x536578` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x536578` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x536578` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x536578` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x536578` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x536578` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x536578` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x536578` | **PTRSUB** | `(unique, 0x100006e3, 4)` | `(const, 0x0, 4), (const, 0xb6f99c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1467 | `0x53657e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1468 | `0x536584` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0xc, ...` | Direct function call |
| 1469 | `0x536584` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x536584` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x536584` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x536584` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x536584` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x536584` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x536584` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x536584` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x536584` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x536584` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x536584` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x536584` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x536584` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x536584` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x536584` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x536584` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x536584` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x536584` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x536584` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x536584` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x536584` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x536584` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x536584` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x536584` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x536584` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x536584` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x536584` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1496 | `0x536589` | **INT_ADD** | `(unique, 0x100008e3, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 1497 | `0x536589` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1498 | `0x536589` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1499 | `0x536594` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1500 | `0x53659a` | **CBRANCH** | `` | `(ram, 0x5365a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1501 | `0x53659c` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1502 | `0x53659f` | **BRANCH** | `` | `(ram, 0x5365a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 1503 | `0x5365a1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1504 | `0x5365a4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1505 | `0x5365a9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1506 | `0x5365b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 1507 | `0x5365b3` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x5365b3` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x5365b3` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x5365b3` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x5365b3` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x5365b3` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x5365b3` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x5365b3` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x5365b3` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x5365b3` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x5365b3` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x5365b3` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x5365b3` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x5365b3` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x5365b3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x5365b3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x5365b3` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x5365b3` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x5365b3` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x5365b3` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x5365b3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x5365b3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x5365b3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x5365b3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x5365b3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x5365b3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x5365b3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x5365b3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x5365b3` | **PTRSUB** | `(unique, 0x100006e7, 4)` | `(const, 0x0, 4), (const, 0xb6f99c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1536 | `0x5365b9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1537 | `0x5365bf` | **CALL** | `` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (register, 0x1c,...` | Direct function call |
| 1538 | `0x5365bf` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x5365bf` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x5365bf` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x5365bf` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x5365bf` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x5365bf` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x5365bf` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x5365bf` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x5365bf` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x5365bf` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x5365bf` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x5365bf` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x5365bf` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x5365bf` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x5365bf` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x5365bf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x5365bf` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x5365bf` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x5365bf` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x5365bf` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x5365bf` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x5365bf` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x5365bf` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x5365bf` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x5365bf` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x5365bf` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x5365bf` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x5365bf` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1566 | `0x5365c4` | **INT_ADD** | `(unique, 0x100008e7, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 1567 | `0x5365c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1568 | `0x5365c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1569 | `0x5365c7` | **INT_ADD** | `(unique, 0x100008eb, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 1570 | `0x5365c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1571 | `0x5365c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1572 | `0x5365d1` | **FLOAT_MULT** | `(unique, 0x10000448, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1573 | `0x5365d5` | **FLOAT_MULT** | `(unique, 0x10000424, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1574 | `0x5365d7` | **FLOAT_ADD** | `(unique, 0x10000428, 4)` | `(unique, 0x10000424, 4), (unique, 0x10000448, 4)` | Floating-point addition |
| | | | | | |
| 1575 | `0x5365d9` | **FLOAT_SQRT** | `(unique, 0x10000430, 4)` | `(unique, 0x10000428, 4)` | Floating-point square root |
| | | | | | |
| 1576 | `0x5365e7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3cf5c28f, 4), (unique, 0x10000430, 4)` | Floating-point less-than |
| | | | | | |
| 1577 | `0x5365ea` | **CBRANCH** | `` | `(ram, 0x536977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1578 | `0x536622` | **CALL** | `` | `(ram, 0x721dc0, 8)` | Direct function call |
| 1579 | `0x536622` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x536622` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x536622` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x536622` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x536622` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x536622` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x536622` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x536622` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x536622` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x536622` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x536622` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x536622` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x536622` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x536622` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x536622` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x536622` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x536622` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x536622` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x536622` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x536622` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x536622` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x536622` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x536622` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x536622` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x536622` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x536622` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x536622` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x536622` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1607 | `0x53662a` | **BRANCH** | `` | `(ram, 0x536977, 1)` | Unconditional jump to target address |
| | | | | | |
| 1608 | `0x53662f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x158, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1609 | `0x536633` | **CBRANCH** | `` | `(ram, 0x53678b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1610 | `0x536639` | **INT_ADD** | `(unique, 0x100008b3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1611 | `0x536639` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1612 | `0x536639` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1613 | `0x53663c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1614 | `0x53663e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1615 | `0x536641` | **CBRANCH** | `` | `(ram, 0x536646, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1616 | `0x536643` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1617 | `0x536646` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1618 | `0x53664b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1619 | `0x536658` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 1620 | `0x536658` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x536658` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x536658` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x536658` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x536658` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x536658` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x536658` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x536658` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x536658` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x536658` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x536658` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x536658` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x536658` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x536658` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x536658` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x536658` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x536658` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x536658` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x536658` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x536658` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x536658` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x536658` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x536658` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x536658` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x536658` | **PTRSUB** | `(unique, 0x100006eb, 4)` | `(const, 0x0, 4), (const, 0xb6f99c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1645 | `0x53665e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1646 | `0x536664` | **CALL** | `(unique, 0x100008b7, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0xc, ...` | Direct function call |
| 1647 | `0x536664` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x536664` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x536664` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x536664` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x536664` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x536664` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x536664` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x536664` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x536664` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x536664` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x536664` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x536664` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x536664` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x536664` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x536664` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x536664` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)