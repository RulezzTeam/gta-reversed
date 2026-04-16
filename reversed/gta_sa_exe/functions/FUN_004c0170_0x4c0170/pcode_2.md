_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 756 | `0x4c04bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 757 | `0x4c04c2` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 758 | `0x4c04c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 759 | `0x4c04c4` | **CBRANCH** | `` | `(ram, 0x4c062d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 760 | `0x4c04ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 761 | `0x4c04ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 762 | `0x4c04d0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Signed integer less-than (<) |
| 763 | `0x4c04d0` | **CBRANCH** | `` | `(ram, 0x4c0524, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 764 | `0x4c04d5` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x1f, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 765 | `0x4c04d5` | **CBRANCH** | `` | `(ram, 0x4c0524, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 766 | `0x4c04d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 767 | `0x4c04d9` | **INT_ADD** | `(unique, 0x1000088f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 768 | `0x4c04d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 769 | `0x4c04d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 770 | `0x4c04de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 771 | `0x4c04de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x4c04de` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x4c04de` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x4c04de` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x4c04de` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x4c04de` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x4c04de` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x4c04de` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x4c04de` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x4c04de` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x4c04de` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x4c04de` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x4c04de` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x4c04de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x4c04de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x4c04de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 787 | `0x4c04e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 788 | `0x4c04e8` | **CBRANCH** | `` | `(ram, 0x4c0500, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 789 | `0x4c04ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 790 | `0x4c04ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 791 | `0x4c04ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 792 | `0x4c04ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 793 | `0x4c04f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 794 | `0x4c04f4` | **INT_ADD** | `(unique, 0x10000893, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 795 | `0x4c04f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 796 | `0x4c04f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000893, 4)` | Type cast without changing bit representation |
| | | | | | |
| 797 | `0x4c04f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3aa0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 798 | `0x4c04f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x4c04f8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x4c04f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x4c04f8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x4c04f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x4c04f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x4c04f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x4c04f8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x4c04f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x4c04f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x4c04f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x4c04f8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x4c04f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x4c04f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x4c04f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x4c04f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 814 | `0x4c0500` | **INT_ADD** | `(unique, 0x10000897, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 815 | `0x4c0500` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 816 | `0x4c0500` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x4c0500` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x4c0500` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x4c0500` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x4c0500` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x4c0500` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x4c0500` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x4c0500` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x4c0500` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x4c0500` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x4c0500` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x4c0500` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x4c0500` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x4c0500` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x4c0500` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x4c0500` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x4c0500` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x4c0500` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x4c0500` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000897, 4)` | Type cast without changing bit representation |
| | | | | | |
| 835 | `0x4c0507` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 836 | `0x4c0507` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 837 | `0x4c050a` | **INT_ADD** | `(unique, 0x1000089b, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 838 | `0x4c050a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 839 | `0x4c050a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x4c050a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000089b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 841 | `0x4c050d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 842 | `0x4c050d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 843 | `0x4c0512` | **INT_ADD** | `(unique, 0x1000089f, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 844 | `0x4c0512` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 845 | `0x4c0512` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x4c0512` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000089f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 847 | `0x4c0517` | **CALL** | `` | `(ram, 0x4cea80, 8), (const, 0x0, 4)` | Direct function call |
| 848 | `0x4c0517` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x4c0517` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x4c0517` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x4c0517` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x4c0517` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x4c0517` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x4c0517` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x4c0517` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x4c0517` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x4c0517` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x4c0517` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x4c0517` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x4c0517` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x4c0517` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x4c0517` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x4c0517` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 864 | `0x4c051c` | **INT_ADD** | `(unique, 0x100008a7, 4)` | `(unique, 0x100008a3, 4), (const, 0x25, 4)` | Integer addition |
| 865 | `0x4c051c` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 866 | `0x4c051c` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 867 | `0x4c051c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 868 | `0x4c051c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x4c051c` | **CAST** | `(unique, 0x100008a3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 870 | `0x4c051c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 871 | `0x4c051f` | **BRANCH** | `` | `(ram, 0x4c062d, 1)` | Unconditional jump to target address |
| | | | | | |
| 872 | `0x4c0524` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 873 | `0x4c0524` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 874 | `0x4c0527` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 875 | `0x4c0527` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 876 | `0x4c052c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 877 | `0x4c052f` | **INT_ADD** | `(unique, 0x1000087f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 878 | `0x4c052f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 879 | `0x4c052f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 880 | `0x4c053a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 881 | `0x4c053a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x4c053a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x4c053a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x4c053a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x4c053a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x4c053a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x4c053a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x4c053a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x4c053a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x4c053a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x4c053a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x4c053a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x4c053a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x4c053a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x4c053a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x4c053a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 897 | `0x4c053f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 898 | `0x4c053f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 899 | `0x4c0545` | **INT_ADD** | `(unique, 0x10000883, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 900 | `0x4c0545` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 901 | `0x4c0545` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x4c0545` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000883, 4)` | Type cast without changing bit representation |
| | | | | | |
| 903 | `0x4c054c` | **CALL** | `` | `(ram, 0x4cea80, 8), (const, 0x0, 4)` | Direct function call |
| 904 | `0x4c054c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x4c054c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x4c054c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x4c054c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x4c054c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x4c054c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x4c054c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x4c054c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x4c054c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x4c054c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x4c054c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x4c054c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x4c054c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x4c054c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x4c054c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x4c054c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 920 | `0x4c0551` | **INT_ADD** | `(unique, 0x1000088b, 4)` | `(unique, 0x10000887, 4), (const, 0x25, 4)` | Integer addition |
| 921 | `0x4c0551` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 922 | `0x4c0551` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 923 | `0x4c0551` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 924 | `0x4c0551` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x4c0551` | **CAST** | `(unique, 0x10000887, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 926 | `0x4c0551` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 927 | `0x4c0554` | **BRANCH** | `` | `(ram, 0x4c062d, 1)` | Unconditional jump to target address |
| | | | | | |
| 928 | `0x4c055b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 929 | `0x4c055b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x4c055b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x4c055b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x4c055b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x4c055b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x4c055b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x4c055b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x4c055b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x4c055b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x4c055b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x4c055b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x4c055b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x4c055b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x4c055b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x4c055b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x4c055b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 945 | `0x4c0567` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 946 | `0x4c0569` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 947 | `0x4c0571` | **CBRANCH** | `` | `(ram, 0x4c059a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 948 | `0x4c0576` | **LOAD** | `(unique, 0x10000757, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 949 | `0x4c0576` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 950 | `0x4c0576` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000757, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 951 | `0x4c057c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 952 | `0x4c057c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 953 | `0x4c057f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 954 | `0x4c057f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x4c057f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x4c057f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x4c057f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x4c057f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x4c057f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x4c057f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x4c057f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x4c057f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x4c057f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x4c057f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x4c057f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x4c057f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x4c057f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x4c057f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x4c057f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 970 | `0x4c0593` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620780, 8), (stack, 0xc, 4), (unique, 0x17200, 4)...` | Direct function call |
| 971 | `0x4c0593` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x4c0593` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x4c0593` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x4c0593` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x4c0593` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x4c0593` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x4c0593` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x4c0593` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x4c0593` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x4c0593` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x4c0593` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x4c0593` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x4c0593` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x4c0593` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x4c0593` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x4c0593` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 987 | `0x4c0598` | **BRANCH** | `` | `(ram, 0x4c059c, 1)` | Unconditional jump to target address |
| | | | | | |
| 988 | `0x4c059a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 989 | `0x4c059c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 990 | `0x4c059c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x4c059c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x4c059c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x4c059c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x4c059c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x4c059c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x4c059c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x4c059c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x4c059c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x4c059c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x4c059c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x4c059c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x4c059c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x4c059c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x4c059c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x4c059c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x4c059c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x4c059c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1008 | `0x4c059f` | **INT_ADD** | `(unique, 0x100008af, 4)` | `(unique, 0x100008ab, 4), (const, 0x25, 4)` | Integer addition |
| 1009 | `0x4c059f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1010 | `0x4c059f` | **CAST** | `(unique, 0x100008ab, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 1011 | `0x4c059f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1012 | `0x4c05a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1013 | `0x4c05a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1014 | `0x4c05a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1015 | `0x4c05a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1016 | `0x4c05a8` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1017 | `0x4c05ab` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 1018 | `0x4c05ae` | **INT_ADD** | `(unique, 0x100008b3, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 1019 | `0x4c05ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1020 | `0x4c05ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x4c05ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1022 | `0x4c05b1` | **INT_ADD** | `(unique, 0x100008b7, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 1023 | `0x4c05b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1024 | `0x4c05b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x4c05b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1026 | `0x4c05b4` | **INT_ADD** | `(unique, 0x100008bb, 4)` | `(register, 0x0, 4), (const, 0xd, 4)` | Integer addition |
| 1027 | `0x4c05b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 1028 | `0x4c05b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x4c05b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1030 | `0x4c05b7` | **BRANCH** | `` | `(ram, 0x4c0625, 1)` | Unconditional jump to target address |
| | | | | | |
| 1031 | `0x4c05b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1032 | `0x4c05b9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x4c05b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x4c05b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x4c05b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x4c05b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x4c05b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x4c05b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x4c05b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x4c05b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x4c05b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x4c05b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x4c05b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x4c05b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x4c05b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x4c05b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x4c05b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1048 | `0x4c05bb` | **INT_ADD** | `(unique, 0x1000085b, 4)` | `(unique, 0x17200, 4), (const, 0x47c, 4)` | Integer addition |
| 1049 | `0x4c05bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1050 | `0x4c05bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000085b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1051 | `0x4c05c1` | **INT_ADD** | `(unique, 0x1000085f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1052 | `0x4c05c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1053 | `0x4c05c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1054 | `0x4c05c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1055 | `0x4c05c6` | **CBRANCH** | `` | `(ram, 0x4c05f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1056 | `0x4c05ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1057 | `0x4c05cc` | **INT_ADD** | `(unique, 0x10000863, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1058 | `0x4c05cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1059 | `0x4c05cc` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1060 | `0x4c05cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x4c05cc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x4c05cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x4c05cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x4c05cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x4c05cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x4c05cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x4c05cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x4c05cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x4c05cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x4c05cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x4c05cc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x4c05cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x4c05cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x4c05cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x4c05cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x4c05cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000863, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1077 | `0x4c05cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x107, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1078 | `0x4c05d4` | **CBRANCH** | `` | `(ram, 0x4c05f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1079 | `0x4c05da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1080 | `0x4c05e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1081 | `0x4c05e4` | **SUBPIECE** | `(register, 0x5, 3)` | `(unique, 0x1000075b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1082 | `0x4c05e4` | **PIECE** | `(register, 0x4, 4)` | `(register, 0x5, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| 1083 | `0x4c05e4` | **INT_RIGHT** | `(unique, 0x1000075b, 4)` | `(unique, 0x10000867, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1084 | `0x4c05e4` | **CAST** | `(unique, 0x10000867, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1085 | `0x4c05ed` | **CALL** | `` | `(ram, 0x620660, 8), (unique, 0x17200, 4), (stack, 0xc, 4)...` | Direct function call |
| 1086 | `0x4c05ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x4c05ed` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x4c05ed` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x4c05ed` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x4c05ed` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x4c05ed` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x4c05ed` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x4c05ed` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x4c05ed` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x4c05ed` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x4c05ed` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x4c05ed` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x4c05ed` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x4c05ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x4c05ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x4c05ed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1102 | `0x4c05f2` | **BRANCH** | `` | `(ram, 0x4c062d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1103 | `0x4c05f4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x4c05f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1105 | `0x4c05f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1106 | `0x4c05f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x4c05f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x4c05f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1109 | `0x4c05f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1110 | `0x4c05f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1111 | `0x4c05f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1112 | `0x4c05f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x4c05f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1114 | `0x4c05f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1115 | `0x4c05f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1116 | `0x4c05f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1117 | `0x4c05f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x4c05f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1119 | `0x4c05f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 1120 | `0x4c05f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x4c05f6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x4c05f6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x4c05f6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x4c05f6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x4c05f6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x4c05f6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x4c05f6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x4c05f6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x4c05f6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x4c05f6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x4c05f6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x4c05f6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x4c05f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x4c05f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x4c05f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1136 | `0x4c0602` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1137 | `0x4c0604` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1138 | `0x4c060c` | **CBRANCH** | `` | `(ram, 0x4c0620, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1139 | `0x4c060e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1140 | `0x4c0619` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6202c0, 8), (stack, 0xc, 4), (register, 0x206, 1)` | Direct function call |
| 1141 | `0x4c0619` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x4c0619` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x4c0619` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x4c0619` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x4c0619` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x4c0619` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x4c0619` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x4c0619` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x4c0619` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x4c0619` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x4c0619` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x4c0619` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x4c0619` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x4c0619` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x4c0619` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x4c0619` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1157 | `0x4c061e` | **BRANCH** | `` | `(ram, 0x4c0622, 1)` | Unconditional jump to target address |
| | | | | | |
| 1158 | `0x4c0620` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1159 | `0x4c0620` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x4c0620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x4c0620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x4c0620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x4c0620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x4c0620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x4c0620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x4c0620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x4c0620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x4c0620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x4c0620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x4c0620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x4c0620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x4c0620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x4c0620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1174 | `0x4c0622` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1175 | `0x4c0622` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x4c0622` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x4c0622` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x4c0622` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x4c0622` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x4c0622` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x4c0622` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x4c0622` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x4c0622` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x4c0622` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x4c0622` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x4c0622` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x4c0622` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x4c0622` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x4c0622` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x4c0622` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x4c0622` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x4c0622` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1193 | `0x4c0625` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1194 | `0x4c0625` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1195 | `0x4c0625` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1196 | `0x4c0625` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1197 | `0x4c0625` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1198 | `0x4c0625` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x4c0625` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1200 | `0x4c0625` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1201 | `0x4c0625` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1202 | `0x4c0625` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1203 | `0x4c0625` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1204 | `0x4c0625` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1205 | `0x4c0625` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1206 | `0x4c0625` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1207 | `0x4c0625` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1208 | `0x4c0625` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1209 | `0x4c062d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1210 | `0x4c062d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x4c062d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1212 | `0x4c062d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0x4c062d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1214 | `0x4c062d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x4c062d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x4c062d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1217 | `0x4c062d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1218 | `0x4c062d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x4c062d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1220 | `0x4c062d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1221 | `0x4c062d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1222 | `0x4c062d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1223 | `0x4c062d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1224 | `0x4c062d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1225 | `0x4c062d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1226 | `0x4c062d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1227 | `0x4c0630` | **COPY** | `(unique, 0x100005b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1228 | `0x4c0632` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1229 | `0x4c0634` | **CBRANCH** | `` | `(ram, 0x4c063d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1230 | `0x4c0636` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1231 | `0x4c0636` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1232 | `0x4c0639` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1233 | `0x4c063b` | **CBRANCH** | `` | `(ram, 0x4c0669, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1234 | `0x4c063d` | **LOAD** | `(unique, 0x100008bf, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1235 | `0x4c063d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1236 | `0x4c063d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100008bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1237 | `0x4c0640` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1238 | `0x4c0642` | **CBRANCH** | `` | `(ram, 0x4c0647, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1239 | `0x4c0644` | **LOAD** | `(unique, 0x100008c3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1240 | `0x4c0644` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1241 | `0x4c0644` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100008c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1242 | `0x4c0647` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1243 | `0x4c0647` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1244 | `0x4c0649` | **INT_ADD** | `(unique, 0x100008c7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1245 | `0x4c0649` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1246 | `0x4c0649` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1247 | `0x4c0649` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x4c0649` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x4c0649` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x4c0649` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x4c0649` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x4c0649` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x4c0649` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x4c0649` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x4c0649` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x4c0649` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x4c0649` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x4c0649` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x4c0649` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x4c0649` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x4c0649` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x4c0649` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x4c0649` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1264 | `0x4c064c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1265 | `0x4c064f` | **CBRANCH** | `` | `(ram, 0x4c0669, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1266 | `0x4c0651` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1267 | `0x4c0651` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1268 | `0x4c0654` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1269 | `0x4c0656` | **CBRANCH** | `` | `(ram, 0x4c065b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1270 | `0x4c0658` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1271 | `0x4c0658` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1272 | `0x4c065b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1273 | `0x4c065e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4adbf0, 8), (register, 0x0, 4)` | Direct function call |
| 1274 | `0x4c065e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x4c065e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x4c065e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x4c065e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x4c065e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x4c065e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x4c065e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x4c065e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x4c065e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x4c065e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x4c065e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x4c065e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x4c065e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x4c065e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x4c065e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x4c065e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1290 | `0x4c0663` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1291 | `0x4c0665` | **CBRANCH** | `` | `(ram, 0x4c0669, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1292 | `0x4c0667` | **COPY** | `(unique, 0x100005af, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1293 | `0x4c0669` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1294 | `0x4c0669` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1295 | `0x4c0669` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1296 | `0x4c0669` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1297 | `0x4c0669` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x4c0669` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x4c0669` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x4c0669` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x4c0669` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x4c0669` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1303 | `0x4c0669` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x4c0669` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1305 | `0x4c0669` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1306 | `0x4c0669` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1307 | `0x4c0669` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x4c0669` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x4c0669` | **MULTIEQUAL** | `(unique, 0x100005ae, 1)` | `(unique, 0x100005b0, 1), (unique, 0x100005b0, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1310 | `0x4c0679` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x3ee, 4)` | Direct function call |
| 1311 | `0x4c0679` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x4c0679` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x4c0679` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x4c0679` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x4c0679` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x4c0679` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x4c0679` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x4c0679` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x4c0679` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x4c0679` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x4c0679` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x4c0679` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x4c0679` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x4c0679` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x4c0679` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x4c0679` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1327 | `0x4c067e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1328 | `0x4c0680` | **CBRANCH** | `` | `(ram, 0x4c0bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1329 | `0x4c0688` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 1330 | `0x4c0688` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x4c0688` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x4c0688` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x4c0688` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x4c0688` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x4c0688` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x4c0688` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x4c0688` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x4c0688` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x4c0688` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x4c0688` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x4c0688` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x4c0688` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x4c0688` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x4c0688` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x4c0688` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1346 | `0x4c068d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1347 | `0x4c068f` | **CBRANCH** | `` | `(ram, 0x4c0bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1348 | `0x4c0697` | **CBRANCH** | `` | `(ram, 0x4c0bb1, 1), (unique, 0x100005b1, 1)` | Conditional branch based on boolean condition |
| 1349 | `0x4c0697` | **BOOL_NEGATE** | `(unique, 0x100005b1, 1)` | `(unique, 0x100005ae, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1350 | `0x4c069d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1351 | `0x4c06a1` | **INT_ADD** | `(unique, 0x100008cb, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 1352 | `0x4c06a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1353 | `0x4c06a1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1354 | `0x4c06a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x4c06a1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x4c06a1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x4c06a1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x4c06a1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x4c06a1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x4c06a1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x4c06a1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x4c06a1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x4c06a1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x4c06a1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x4c06a1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x4c06a1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x4c06a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x4c06a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x4c06a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x4c06a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1371 | `0x4c06a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1372 | `0x4c06a6` | **CBRANCH** | `` | `(ram, 0x4c0bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1373 | `0x4c06ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1374 | `0x4c06b0` | **INT_ADD** | `(unique, 0x100008cf, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 1375 | `0x4c06b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1376 | `0x4c06b0` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1377 | `0x4c06b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x4c06b0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x4c06b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x4c06b0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x4c06b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x4c06b0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x4c06b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x4c06b0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x4c06b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x4c06b0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x4c06b0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x4c06b0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x4c06b0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x4c06b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x4c06b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x4c06b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x4c06b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1394 | `0x4c06b3` | **INT_ADD** | `(unique, 0x100008d3, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 1395 | `0x4c06b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1396 | `0x4c06b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1397 | `0x4c06b6` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1398 | `0x4c06b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1399 | `0x4c06bc` | **CBRANCH** | `` | `(ram, 0x4c0bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1400 | `0x4c06c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1401 | `0x4c06c6` | **INT_ADD** | `(unique, 0x100008d7, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 1402 | `0x4c06c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1403 | `0x4c06c6` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1404 | `0x4c06c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x4c06c6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x4c06c6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x4c06c6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x4c06c6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x4c06c6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x4c06c6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x4c06c6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x4c06c6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x4c06c6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x4c06c6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x4c06c6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x4c06c6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x4c06c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x4c06c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x4c06c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x4c06c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1421 | `0x4c06cd` | **CALL** | `` | `(ram, 0x4bf9b0, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 1422 | `0x4c06cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x4c06cd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x4c06cd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x4c06cd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x4c06cd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x4c06cd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x4c06cd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x4c06cd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x4c06cd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x4c06cd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x4c06cd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x4c06cd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x4c06cd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x4c06cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x4c06cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x4c06cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1438 | `0x4c06d2` | **BRANCH** | `` | `(ram, 0x4c0bb1, 1)` | Unconditional jump to target address |
| | | | | | |
| 1439 | `0x4c06d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1440 | `0x4c06d9` | **CBRANCH** | `` | `(ram, 0x4c0bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1441 | `0x4c06df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1442 | `0x4c06df` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1443 | `0x4c06e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xbf, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1444 | `0x4c06e7` | **CBRANCH** | `` | `(ram, 0x4c0bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1445 | `0x4c06ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1446 | `0x4c06f2` | **CBRANCH** | `` | `(ram, 0x4c0bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1447 | `0x4c06f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x31, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1448 | `0x4c06fb` | **CBRANCH** | `` | `(ram, 0x4c070b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1449 | `0x4c06fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1450 | `0x4c0700` | **CBRANCH** | `` | `(ram, 0x4c070b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1451 | `0x4c0702` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1452 | `0x4c0705` | **CBRANCH** | `` | `(ram, 0x4c0bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1453 | `0x4c070d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 1454 | `0x4c070d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x4c070d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x4c070d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x4c070d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x4c070d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x4c070d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x4c070d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x4c070d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x4c070d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x4c070d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x4c070d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x4c070d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x4c070d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x4c070d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x4c070d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x4c070d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1470 | `0x4c0719` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1471 | `0x4c071b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1472 | `0x4c0723` | **CBRANCH** | `` | `(ram, 0x4c074f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1473 | `0x4c0725` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1474 | `0x4c0727` | **INT_ADD** | `(unique, 0x10000833, 4)` | `(unique, 0x17200, 4), (const, 0x480, 4)` | Integer addition |
| 1475 | `0x4c0727` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1476 | `0x4c0727` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000833, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1477 | `0x4c072d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1478 | `0x4c072d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1479 | `0x4c0730` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1480 | `0x4c0730` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1481 | `0x4c0733` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1482 | `0x4c0735` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1483 | `0x4c0735` | **INT_2COMP** | `(unique, 0x1000037c, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1484 | `0x4c0737` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000037c, 4), (const, 0xfffffe0c, 4)` | Bitwise AND |
| | | | | | |
| 1485 | `0x4c073d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3e8, 4)` | Integer addition |
| | | | | | |
| 1486 | `0x4c0748` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6786c0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1487 | `0x4c0748` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x4c0748` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x4c0748` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x4c0748` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x4c0748` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x4c0748` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x4c0748` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x4c0748` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x4c0748` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x4c0748` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x4c0748` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x4c0748` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x4c0748` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x4c0748` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x4c0748` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x4c0748` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1503 | `0x4c074d` | **BRANCH** | `` | `(ram, 0x4c0751, 1)` | Unconditional jump to target address |
| | | | | | |
| 1504 | `0x4c074f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1505 | `0x4c0751` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1506 | `0x4c0751` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1507 | `0x4c0751` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x4c0751` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1509 | `0x4c0751` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1510 | `0x4c0751` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1511 | `0x4c0751` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1512 | `0x4c0751` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1513 | `0x4c0751` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1514 | `0x4c0751` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1515 | `0x4c0751` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1516 | `0x4c0751` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1517 | `0x4c0751` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1518 | `0x4c0751` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1519 | `0x4c0751` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1520 | `0x4c0751` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1521 | `0x4c0751` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1522 | `0x4c0751` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1523 | `0x4c0751` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1524 | `0x4c0754` | **INT_ADD** | `(unique, 0x10000837, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 1525 | `0x4c0754` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1526 | `0x4c0754` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000837, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1527 | `0x4c075a` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1528 | `0x4c075c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1529 | `0x4c075e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1530 | `0x4c0762` | **CBRANCH** | `` | `(ram, 0x4c0768, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1531 | `0x4c0768` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1532 | `0x4c076a` | **CBRANCH** | `` | `(ram, 0x4c0bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1533 | `0x4c0770` | **INT_ADD** | `(unique, 0x1000083b, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 1534 | `0x4c0770` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1535 | `0x4c0770` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000083b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1536 | `0x4c0776` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000392, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1537 | `0x4c0776` | **INT_AND** | `(unique, 0x10000392, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 1538 | `0x4c0779` | **CBRANCH** | `` | `(ram, 0x4c0bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1539 | `0x4c077f` | **INT_ADD** | `(unique, 0x1000083f, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1540 | `0x4c077f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1541 | `0x4c077f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000083f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1542 | `0x4c0785` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1543 | `0x4c0787` | **CBRANCH** | `` | `(ram, 0x4c0bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1544 | `0x4c078d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1545 | `0x4c078d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1546 | `0x4c078f` | **CBRANCH** | `` | `(ram, 0x4c0bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1547 | `0x4c079a` | **CALL** | `` | `(ram, 0x4b1b60, 8), (register, 0x0, 4)` | Direct function call |
| 1548 | `0x4c079a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x4c079a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x4c079a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x4c079a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x4c079a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x4c079a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x4c079a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x4c079a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x4c079a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x4c079a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x4c079a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x4c079a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x4c079a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x4c079a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x4c079a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x4c079a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1564 | `0x4c07a9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1565 | `0x4c07b1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1566 | `0x4c07b9` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 1567 | `0x4c07b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x4c07b9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x4c07b9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x4c07b9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x4c07b9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x4c07b9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x4c07b9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x4c07b9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x4c07b9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x4c07b9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x4c07b9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x4c07b9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x4c07b9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x4c07b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x4c07b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x4c07b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |

---

[Next part →](pcode_3.md)