_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 764 | `0x1159049` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 765 | `0x115904f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 766 | `0x115904f` | **CBRANCH** | `` | `(ram, 0x1159006, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 767 | `0x1159053` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 768 | `0x1159054` | **BRANCH** | `` | `(ram, 0x1159068, 1)` | Unconditional jump to target address |
| | | | | | |
| 769 | `0x1159056` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 770 | `0x1159059` | **BRANCH** | `` | `(ram, 0x1159068, 1)` | Unconditional jump to target address |
| | | | | | |
| 771 | `0x115905b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 772 | `0x115905e` | **BRANCH** | `` | `(ram, 0x1159068, 1)` | Unconditional jump to target address |
| | | | | | |
| 773 | `0x1159060` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 774 | `0x1159063` | **BRANCH** | `` | `(ram, 0x1159068, 1)` | Unconditional jump to target address |
| | | | | | |
| 775 | `0x1159065` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 776 | `0x1159068` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer equality comparison (==) |
| 777 | `0x1159068` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 778 | `0x115906b` | **CBRANCH** | `` | `(ram, 0x115909e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 779 | `0x115906b` | **COPY** | `(unique, 0x1000050c, 4)` | `(stack, 0xfffffffffffff218, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 780 | `0x1159071` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff218, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 781 | `0x1159074` | **CBRANCH** | `` | `(ram, 0x115910e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 782 | `0x1159074` | **COPY** | `(unique, 0x10000598, 4)` | `(stack, 0xfffffffffffff214, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 783 | `0x115907e` | **INT_SUB** | `(register, 0x14, 4)` | `(stack, 0xfffffffffffff214, 4), (stack, 0xfffffffffffff21...` | Integer subtraction |
| | | | | | |
| 784 | `0x1159080` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffff218, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 785 | `0x1159081` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 786 | `0x1159084` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff218, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 787 | `0x1159086` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000062c, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 788 | `0x1159086` | **CAST** | `(unique, 0x1000062c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 789 | `0x1159091` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 790 | `0x1159091` | **CBRANCH** | `` | `(ram, 0x11590a6, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 791 | `0x1159091` | **COPY** | `(unique, 0x10000504, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 792 | `0x1159098` | **COPY** | `(stack, 0xfffffffffffff218, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 793 | `0x115909c` | **BRANCH** | `` | `(ram, 0x11590a6, 1)` | Unconditional jump to target address |
| 794 | `0x115909c` | **COPY** | `(unique, 0x10000508, 4)` | `(stack, 0xfffffffffffff218, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 795 | `0x11590a6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 796 | `0x11590a6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x11590a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff218, 4)` | `(unique, 0x10000504, 4), (unique, 0x10000508, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 798 | `0x11590a8` | **BRANCH** | `` | `(ram, 0x11590b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 799 | `0x11590b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 800 | `0x11590b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x11590b0` | **PTRSUB** | `(unique, 0x100003d3, 4)` | `(register, 0x10, 4), (const, 0xfffffb80, 4)` | Pointer subtraction or struct field offset access |
| 802 | `0x11590b0` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003d3, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 803 | `0x11590b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 804 | `0x11590b9` | **CBRANCH** | `` | `(ram, 0x11590fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 805 | `0x11590b9` | **COPY** | `(unique, 0x10000520, 4)` | `(stack, 0xfffffffffffff218, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 806 | `0x11590bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 807 | `0x11590bb` | **INT_ADD** | `(unique, 0x100003df, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 808 | `0x11590bb` | **PTRSUB** | `(unique, 0x100003e3, 4)` | `(register, 0x10, 4), (const, 0xfffffb80, 4)` | Pointer subtraction or struct field offset access |
| 809 | `0x11590bb` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003e3, 4), (unique, 0x100003df, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 810 | `0x11590c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 811 | `0x11590c4` | **CBRANCH** | `` | `(ram, 0x11590fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 812 | `0x11590c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 813 | `0x11590c6` | **INT_ADD** | `(unique, 0x100003ef, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 814 | `0x11590c6` | **PTRSUB** | `(unique, 0x100003f3, 4)` | `(register, 0x10, 4), (const, 0xfffffb80, 4)` | Pointer subtraction or struct field offset access |
| 815 | `0x11590c6` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003f3, 4), (unique, 0x100003ef, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 816 | `0x11590cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 817 | `0x11590cf` | **CBRANCH** | `` | `(ram, 0x11590fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 818 | `0x11590d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 819 | `0x11590d1` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| 820 | `0x11590d1` | **PTRSUB** | `(unique, 0x10000403, 4)` | `(register, 0x10, 4), (const, 0xfffffb80, 4)` | Pointer subtraction or struct field offset access |
| 821 | `0x11590d1` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000403, 4), (unique, 0x100003ff, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 822 | `0x11590d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 823 | `0x11590da` | **CBRANCH** | `` | `(ram, 0x11590fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 824 | `0x11590dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 825 | `0x11590dc` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 826 | `0x11590dc` | **PTRSUB** | `(unique, 0x10000413, 4)` | `(register, 0x10, 4), (const, 0xfffffb80, 4)` | Pointer subtraction or struct field offset access |
| 827 | `0x11590dc` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000413, 4), (unique, 0x1000040f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 828 | `0x11590e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 829 | `0x11590e5` | **CBRANCH** | `` | `(ram, 0x11590fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 830 | `0x11590e7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 831 | `0x11590e7` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer addition |
| 832 | `0x11590e7` | **PTRSUB** | `(unique, 0x10000423, 4)` | `(register, 0x10, 4), (const, 0xfffffb80, 4)` | Pointer subtraction or struct field offset access |
| 833 | `0x11590e7` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000423, 4), (unique, 0x1000041f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 834 | `0x11590ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 835 | `0x11590f0` | **CBRANCH** | `` | `(ram, 0x11590fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 836 | `0x11590f2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 837 | `0x11590f8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x17, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 838 | `0x11590f8` | **CBRANCH** | `` | `(ram, 0x11590b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 839 | `0x11590fe` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x1c, 4)` | Integer addition |
| 840 | `0x11590fe` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100004a4, 4), (unique, 0x100004a8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x11590fe` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100004c4, 4), (unique, 0x100004c8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x11590fe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x11590fe` | **MULTIEQUAL** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (ram, 0x1421e34, 4), (ram, 0x1421e34...` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x11590fe` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4), (ram, 0x14cac94...` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x11590fe` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x11590fe` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4), (ram, 0x155783a...` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x11590fe` | **MULTIEQUAL** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (ram, 0x155783e, 4), (ram, 0x155783e...` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x11590fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffff218, 4)` | `(unique, 0x10000510, 4), (unique, 0x10000514, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x11590fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffff21c, 4)` | `(unique, 0x1000055c, 4), (unique, 0x10000560, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x11590fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffff220, 4)` | `(stack, 0xfffffffffffff220, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x11590fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffff224, 4)` | `(stack, 0xfffffffffffff224, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x11590fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffff228, 4)` | `(stack, 0xfffffffffffff228, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x11590fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x11590fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffff230, 4)` | `(stack, 0xfffffffffffff230, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x11590fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffff234, 4)` | `(stack, 0xfffffffffffff234, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x11590fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x11590fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x11590fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x11590fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffff244, 4)` | `(stack, 0xfffffffffffff244, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x11590fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffff248, 4)` | `(stack, 0xfffffffffffff248, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x11590fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (stack, 0xfffffffffffff27...` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x11590fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 863 | `0x1159106` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (register, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 864 | `0x1159106` | **CBRANCH** | `` | `(ram, 0x1158f60, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 865 | `0x1159106` | **COPY** | `(unique, 0x100004c0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 866 | `0x1159106` | **COPY** | `(unique, 0x10000548, 4)` | `(stack, 0xfffffffffffff218, 4)` | Direct copy/assignment of a value |
| 867 | `0x1159106` | **COPY** | `(unique, 0x10000588, 4)` | `(stack, 0xfffffffffffff21c, 4)` | Direct copy/assignment of a value |
| 868 | `0x1159106` | **COPY** | `(unique, 0x1000059c, 4)` | `(stack, 0xfffffffffffff234, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 869 | `0x1159116` | **MULTIEQUAL** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (ram, 0x1421e34, 4), (ram, 0x1421e34...` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x1159116` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4), (ram, 0x14cac94...` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x1159116` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x1159116` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4), (ram, 0x155783a...` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x1159116` | **MULTIEQUAL** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (ram, 0x155783e, 4), (ram, 0x155783e...` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x1159116` | **MULTIEQUAL** | `(stack, 0xfffffffffffff220, 4)` | `(stack, 0xfffffffffffff220, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x1159116` | **MULTIEQUAL** | `(stack, 0xfffffffffffff224, 4)` | `(stack, 0xfffffffffffff224, 4), (register, 0xc, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x1159116` | **MULTIEQUAL** | `(stack, 0xfffffffffffff228, 4)` | `(stack, 0xfffffffffffff228, 4), (register, 0x8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x1159116` | **MULTIEQUAL** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (register, 0xc, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x1159116` | **MULTIEQUAL** | `(stack, 0xfffffffffffff230, 4)` | `(stack, 0xfffffffffffff230, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x1159116` | **MULTIEQUAL** | `(unique, 0x100005a0, 4)` | `(unique, 0x10000594, 4), (unique, 0x10000598, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x1159116` | **MULTIEQUAL** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x1159116` | **MULTIEQUAL** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x1159116` | **MULTIEQUAL** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x1159116` | **MULTIEQUAL** | `(stack, 0xfffffffffffff244, 4)` | `(stack, 0xfffffffffffff244, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x1159116` | **MULTIEQUAL** | `(stack, 0xfffffffffffff248, 4)` | `(stack, 0xfffffffffffff248, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x1159116` | **MULTIEQUAL** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (stack, 0xfffffffffffff27...` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x1159116` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x1159116` | **COPY** | `(stack, 0xfffffffffffff234, 4)` | `(unique, 0x100005a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 888 | `0x1159121` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff26c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 889 | `0x1159128` | **CALL** | `` | `(ram, 0x1158b10, 8), (stack, 0xffffffffffffffc4, 4), (sta...` | Direct function call |
| 890 | `0x1159128` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x1159128` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x1159128` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x1159128` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x1159128` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x1159128` | **INDIRECT** | `(stack, 0xfffffffffffff220, 4)` | `(stack, 0xfffffffffffff220, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x1159128` | **INDIRECT** | `(stack, 0xfffffffffffff224, 4)` | `(stack, 0xfffffffffffff224, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x1159128` | **INDIRECT** | `(stack, 0xfffffffffffff228, 4)` | `(stack, 0xfffffffffffff228, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x1159128` | **INDIRECT** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x1159128` | **INDIRECT** | `(stack, 0xfffffffffffff230, 4)` | `(stack, 0xfffffffffffff230, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x1159128` | **INDIRECT** | `(stack, 0xfffffffffffff234, 4)` | `(stack, 0xfffffffffffff234, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x1159128` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x1159128` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x1159128` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x1159128` | **INDIRECT** | `(stack, 0xfffffffffffff244, 4)` | `(stack, 0xfffffffffffff244, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x1159128` | **INDIRECT** | `(stack, 0xfffffffffffff248, 4)` | `(stack, 0xfffffffffffff248, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x1159128` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 907 | `0x115912d` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff234, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 908 | `0x115913e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 909 | `0x115913e` | **COPY** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4)` | Direct copy/assignment of a value |
| 910 | `0x115913e` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 911 | `0x115913e` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 912 | `0x115913e` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |
| 913 | `0x115913e` | **COPY** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 914 | `0x115913f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffbbf, 1)` | Zero-extend integer to a larger bit-width |
| 915 | `0x115913f` | **MULTIEQUAL** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (ram, 0x1421e34, 4)` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x115913f` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x115913f` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x115913f` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x115913f` | **MULTIEQUAL** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (ram, 0x155783e, 4)` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x115913f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x115913f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff230, 4)` | `(stack, 0xfffffffffffff230, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x115913f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff234, 4)` | `(stack, 0xfffffffffffff234, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x115913f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x115913f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x115913f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x115913f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff244, 4)` | `(stack, 0xfffffffffffff244, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x115913f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff248, 4)` | `(stack, 0xfffffffffffff248, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x115913f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (stack, 0xfffffffffffff27...` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x115913f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbf, 1)` | `(stack, 0xfffffffffffffbbf, 1), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 930 | `0x1159147` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 931 | `0x1159147` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 932 | `0x1159147` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 933 | `0x1159147` | **PTRSUB** | `(unique, 0x10000437, 4)` | `(register, 0x10, 4), (const, 0xfffffbc5, 4)` | Pointer subtraction or struct field offset access |
| 934 | `0x1159147` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000437, 4), (unique, 0x7b00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 935 | `0x115914f` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 936 | `0x115914f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 937 | `0x115914f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 938 | `0x115914f` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(unique, 0x7b00, 4), (const, 0x1, 4)` | Integer addition |
| 939 | `0x115914f` | **PTRSUB** | `(unique, 0x10000447, 4)` | `(register, 0x10, 4), (const, 0xfffffbc5, 4)` | Pointer subtraction or struct field offset access |
| 940 | `0x115914f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000447, 4), (unique, 0x10000443, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 941 | `0x1159157` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 942 | `0x115915a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 943 | `0x1159161` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 944 | `0x1159161` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 945 | `0x1159165` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 946 | `0x1159165` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 947 | `0x1159165` | **INT_ADD** | `(unique, 0x10000463, 4)` | `(unique, 0x7b00, 4), (const, 0x2, 4)` | Integer addition |
| 948 | `0x1159165` | **PTRSUB** | `(unique, 0x10000467, 4)` | `(register, 0x10, 4), (const, 0xfffffbc5, 4)` | Pointer subtraction or struct field offset access |
| 949 | `0x1159165` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000467, 4), (unique, 0x10000463, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 950 | `0x1159169` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x7400, 4), (const, 0x4b, 4)` | Integer multiplication |
| | | | | | |
| 951 | `0x115916c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 952 | `0x115916e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 953 | `0x115916e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 954 | `0x115916e` | **PTRSUB** | `(unique, 0x10000473, 4)` | `(register, 0x10, 4), (const, 0xfffffbcd, 4)` | Pointer subtraction or struct field offset access |
| 955 | `0x115916e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000473, 4), (unique, 0x7b00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 956 | `0x1159175` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 957 | `0x1159178` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff28c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 958 | `0x115917d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 959 | `0x115917d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 960 | `0x115917d` | **INT_ADD** | `(unique, 0x1000047b, 4)` | `(unique, 0x7b00, 4), (const, 0x1, 4)` | Integer addition |
| 961 | `0x115917d` | **PTRSUB** | `(unique, 0x1000047f, 4)` | `(register, 0x10, 4), (const, 0xfffffbcd, 4)` | Pointer subtraction or struct field offset access |
| 962 | `0x115917d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000047f, 4), (unique, 0x1000047b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 963 | `0x1159181` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 964 | `0x1159181` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 965 | `0x1159181` | **INT_ADD** | `(unique, 0x10000487, 4)` | `(unique, 0x7b00, 4), (const, 0x2, 4)` | Integer addition |
| 966 | `0x1159181` | **PTRSUB** | `(unique, 0x1000048b, 4)` | `(register, 0x10, 4), (const, 0xfffffbcd, 4)` | Pointer subtraction or struct field offset access |
| 967 | `0x1159181` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000048b, 4), (unique, 0x10000487, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 968 | `0x1159185` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 969 | `0x1159185` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 970 | `0x1159189` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (const, 0x4b, 4)` | Integer multiplication |
| | | | | | |
| 971 | `0x115918c` | **INT_ADD** | `(unique, 0x10000630, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| 972 | `0x115918c` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000630, 4)` | Type cast without changing bit representation |
| | | | | | |
| 973 | `0x115918f` | **COPY** | `(stack, 0xfffffffffffff220, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 974 | `0x1159190` | **CALL** | `` | `(ram, 0x1158b10, 8)` | Direct function call |
| 975 | `0x1159190` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x1159190` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x1159190` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x1159190` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x1159190` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x1159190` | **INDIRECT** | `(stack, 0xfffffffffffff220, 4)` | `(stack, 0xfffffffffffff220, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x1159190` | **INDIRECT** | `(stack, 0xfffffffffffff224, 4)` | `(register, 0x8, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x1159190` | **INDIRECT** | `(stack, 0xfffffffffffff228, 4)` | `(unique, 0x7600, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x1159190` | **INDIRECT** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x1159190` | **INDIRECT** | `(stack, 0xfffffffffffff230, 4)` | `(stack, 0xfffffffffffff230, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x1159190` | **INDIRECT** | `(stack, 0xfffffffffffff234, 4)` | `(stack, 0xfffffffffffff234, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x1159190` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x1159190` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x1159190` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x1159190` | **INDIRECT** | `(stack, 0xfffffffffffff244, 4)` | `(stack, 0xfffffffffffff244, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x1159190` | **INDIRECT** | `(stack, 0xfffffffffffff248, 4)` | `(stack, 0xfffffffffffff248, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x1159190` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 992 | `0x1159198` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xfffffe3e, 4)` | Integer addition |
| 993 | `0x1159198` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 994 | `0x11591a6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 995 | `0x11591a6` | **COPY** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4)` | Direct copy/assignment of a value |
| 996 | `0x11591a6` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 997 | `0x11591a6` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 998 | `0x11591a6` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |
| 999 | `0x11591a6` | **COPY** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_2COMP** | Two's complement negation (unary minus) |