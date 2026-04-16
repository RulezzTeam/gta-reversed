_Part 2 of 2_ | [Previous part](pcode.md)

---

| 738 | `0x6d8187` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x6d8187` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x6d8187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 741 | `0x6d818e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x437a0000, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 742 | `0x6d8199` | **CBRANCH** | `` | `(ram, 0x6d827e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 743 | `0x6d819f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 744 | `0x6d819f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 745 | `0x6d81a5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000053b, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| 746 | `0x6d81a5` | **CAST** | `(unique, 0x1000053b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x6d81b0` | **CBRANCH** | `` | `(ram, 0x6d827e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 748 | `0x6d81b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 749 | `0x6d81b6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 750 | `0x6d81bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 751 | `0x6d81be` | **CBRANCH** | `` | `(ram, 0x6d827e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 752 | `0x6d81cf` | **CALL** | `` | `(ram, 0x6c22a0, 8), (const, 0xe1, 4)` | Direct function call |
| 753 | `0x6d81cf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6d81cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6d81cf` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6d81cf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6d81cf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x6d81cf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6d81cf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6d81cf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6d81cf` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6d81cf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6d81cf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6d81cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 765 | `0x6d81d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 766 | `0x6d81d6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 767 | `0x6d81dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 768 | `0x6d81dc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x6d81dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 770 | `0x6d81de` | **CBRANCH** | `` | `(ram, 0x6d827e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 771 | `0x6d81e7` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 772 | `0x6d81e7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x6d81e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x6d81e7` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x6d81e7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x6d81e7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x6d81e7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x6d81e7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x6d81e7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x6d81e7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x6d81e7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x6d81e7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x6d81e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 784 | `0x6d81ec` | **BRANCH** | `` | `(ram, 0x6d827e, 1)` | Unconditional jump to target address |
| | | | | | |
| 785 | `0x6d81f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 786 | `0x6d81f3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x6d81f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x6d81f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 789 | `0x6d81f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 790 | `0x6d81f9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x6d81f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x6d81f9` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x6d81f9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x6d81f9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x6d81f9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x6d81f9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x6d81f9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x6d81f9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x6d81f9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x6d81f9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x6d81f9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 802 | `0x6d8201` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 803 | `0x6d8203` | **CBRANCH** | `` | `(ram, 0x6d8241, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 804 | `0x6d8205` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 805 | `0x6d8205` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 806 | `0x6d820b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 807 | `0x6d820e` | **CBRANCH** | `` | `(ram, 0x6d8220, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 808 | `0x6d8210` | **LOAD** | `(unique, 0x1000046d, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 809 | `0x6d8210` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 810 | `0x6d8210` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000046d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 811 | `0x6d8216` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 812 | `0x6d8218` | **CBRANCH** | `` | `(ram, 0x6d8220, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 813 | `0x6d821c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 814 | `0x6d821e` | **BRANCH** | `` | `(ram, 0x6d8239, 1)` | Unconditional jump to target address |
| | | | | | |
| 815 | `0x6d8220` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 816 | `0x6d8223` | **CBRANCH** | `` | `(ram, 0x6d8235, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 817 | `0x6d8225` | **LOAD** | `(unique, 0x10000471, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 818 | `0x6d8225` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 819 | `0x6d8225` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000471, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 820 | `0x6d822b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 821 | `0x6d822d` | **CBRANCH** | `` | `(ram, 0x6d8235, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 822 | `0x6d8231` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 823 | `0x6d8233` | **BRANCH** | `` | `(ram, 0x6d8239, 1)` | Unconditional jump to target address |
| | | | | | |
| 824 | `0x6d8237` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 825 | `0x6d8239` | **CALL** | `` | `(ram, 0x532010, 8), (stack, 0xffffffffffffff78, 4)` | Direct function call |
| 826 | `0x6d8239` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x6d8239` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x6d8239` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x6d8239` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x6d8239` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x6d8239` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x6d8239` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x6d8239` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x6d8239` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x6d8239` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x6d8239` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x6d8239` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x6d8239` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 839 | `0x6d8241` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x33, 4)` | Integer equality comparison (==) |
| 840 | `0x6d8241` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x6d8241` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x6d8241` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x6d8241` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x6d8241` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x6d8241` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x6d8241` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x6d8241` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x6d8241` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x6d8241` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x6d8241` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x6d8241` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 852 | `0x6d8244` | **CBRANCH** | `` | `(ram, 0x6d8272, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 853 | `0x6d8246` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 854 | `0x6d8246` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x793, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x6d8246` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x6d8246` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x793, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x6d8246` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x6d8246` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x6d8246` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x6d8246` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x6d8246` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x6d8246` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x6d8246` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x6d8246` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x6d8246` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 866 | `0x6d824b` | **INT_AND** | `(unique, 0x10000320, 2)` | `(unique, 0x10000324, 2), (const, 0x7ff, 2)` | Bitwise AND |
| | | | | | |
| 867 | `0x6d8250` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x10000320, 2), (const, 0x3e8, 2)` | Integer addition |
| | | | | | |
| 868 | `0x6d8255` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 869 | `0x6d8257` | **INT_ADD** | `(unique, 0x10000517, 4)` | `(unique, 0x10000513, 4), (const, 0x4de, 4)` | Integer addition |
| 870 | `0x6d8257` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 871 | `0x6d8257` | **SUBPIECE** | `(unique, 0x10000324, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 872 | `0x6d8257` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x6d8257` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x6d8257` | **CAST** | `(unique, 0x10000513, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 875 | `0x6d8257` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 876 | `0x6d825e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x138, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 877 | `0x6d8264` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 878 | `0x6d8264` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x6d8264` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 880 | `0x6d8266` | **CBRANCH** | `` | `(ram, 0x6d827e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 881 | `0x6d826b` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 882 | `0x6d826b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x6d826b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x6d826b` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x6d826b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x6d826b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x6d826b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x6d826b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x6d826b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x6d826b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x6d826b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x6d826b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x6d826b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 894 | `0x6d8270` | **BRANCH** | `` | `(ram, 0x6d827e, 1)` | Unconditional jump to target address |
| | | | | | |
| 895 | `0x6d8272` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 896 | `0x6d8278` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(unique, 0x17200, 4), (const, 0xa4, 4)` | Integer addition |
| 897 | `0x6d8278` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 898 | `0x6d8278` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 899 | `0x6d8278` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x6d8278` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x6d8278` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x6d8278` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x6d8278` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x6d8278` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x6d8278` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x6d8278` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x6d8278` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x6d8278` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x6d8278` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x6d8278` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x6d8278` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 912 | `0x6d827e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000053f, 4)` | Load value from memory address |
| 913 | `0x6d827e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 914 | `0x6d827e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 915 | `0x6d827e` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x6d827e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x6d827e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x6d827e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x6d827e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x6d827e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x6d827e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x6d827e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x6d827e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x6d827e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x6d827e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x6d827e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x6d827e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 928 | `0x6d827e` | **CAST** | `(unique, 0x1000053f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 929 | `0x6d8286` | **CBRANCH** | `` | `(ram, 0x6d82a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 930 | `0x6d828a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 931 | `0x6d828a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x6d828a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x6d828a` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x6d828a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x6d828a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x6d828a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x6d828a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x6d828a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x6d828a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x6d828a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x6d828a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x6d828a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 943 | `0x6d8292` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 944 | `0x6d8294` | **CBRANCH** | `` | `(ram, 0x6d82a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 945 | `0x6d8296` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 946 | `0x6d829a` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0x1, 4)` | Direct function call |
| 947 | `0x6d829a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x6d829a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x6d829a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x6d829a` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x6d829a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x6d829a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x6d829a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x6d829a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x6d829a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x6d829a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x6d829a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x6d829a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x6d829a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 960 | `0x6d82a4` | **CALL** | `` | `(ram, 0x609f30, 8), (stack, 0xffffffffffffff84, 4)` | Direct function call |
| 961 | `0x6d82a4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x6d82a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x6d82a4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x6d82a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x6d82a4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x6d82a4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x6d82a4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x6d82a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x6d82a4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x6d82a4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x6d82a4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x6d82a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 973 | `0x6d82a9` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x6d82a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 975 | `0x6d82b0` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 976 | `0x6d82ba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 977 | `0x6d82ba` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 978 | `0x6d82ba` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 979 | `0x6d82ba` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 980 | `0x6d82ba` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 981 | `0x6d82ba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_MULT** | Floating-point multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT2FLOAT** | P-code operation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_SUB** | Floating-point subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |