_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 756 | `0x56c04d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x56c04d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x56c04d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x56c04d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x56c04d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x56c04d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x56c04d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x56c04d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x56c04d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x56c04d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 766 | `0x56c055` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 767 | `0x56c055` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x56c055` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x56c055` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x56c055` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x56c055` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x56c055` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x56c055` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x56c055` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x56c055` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x56c055` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x56c055` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 778 | `0x56c066` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000128e, 4), (unique, 0x10001292, 4)` | Signed integer less-than (<) |
| 779 | `0x56c066` | **CBRANCH** | `` | `(ram, 0x56c130, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 780 | `0x56c066` | **COPY** | `(unique, 0x1000116e, 4)` | `(unique, 0x10001296, 4)` | Direct copy/assignment of a value |
| 781 | `0x56c066` | **CAST** | `(unique, 0x1000128e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 782 | `0x56c066` | **CAST** | `(unique, 0x10001292, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 783 | `0x56c066` | **CAST** | `(unique, 0x10001296, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 784 | `0x56c06e` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x100012b6, 4), (unique, 0x100012ba, 4)` | Signed integer less-than-or-equal (<=) |
| 785 | `0x56c06e` | **CBRANCH** | `` | `(ram, 0x56c1fb, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 786 | `0x56c06e` | **COPY** | `(unique, 0x100010de, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 787 | `0x56c06e` | **COPY** | `(unique, 0x10001102, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 788 | `0x56c06e` | **CAST** | `(unique, 0x100012b6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 789 | `0x56c06e` | **CAST** | `(unique, 0x100012ba, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 790 | `0x56c078` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 791 | `0x56c080` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x56c080` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x56c080` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000116e, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x56c080` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x56c080` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x56c080` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x56c080` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x56c080` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x56c080` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x56c080` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x56c080` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x56c080` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 803 | `0x56c09d` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0x30, 4), (stack, 0x2c, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 804 | `0x56c0c8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 805 | `0x56c0d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (unique, 0x10000e76, 4), (stack, 0x8, 4)` | Direct function call |
| 806 | `0x56c0d7` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x56c0d7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x56c0d7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x56c0d7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x56c0d7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x56c0d7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x56c0d7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x56c0d7` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x56c0d7` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x56c0d7` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x56c0d7` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x56c0d7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000eba, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x56c0d7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x7f00, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x56c0d7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000efa, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x56c0d7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000f3a, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x56c0d7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000f7e, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x56c0d7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000fc2, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x56c0d7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10001006, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x56c0d7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000104a, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x56c0d7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000108e, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x56c0d7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x56c0d7` | **COPY** | `(unique, 0x10000eba, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 828 | `0x56c0d7` | **COPY** | `(unique, 0x10000efa, 4)` | `(unique, 0x10000e7a, 4)` | Direct copy/assignment of a value |
| 829 | `0x56c0d7` | **COPY** | `(unique, 0x10000f3a, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 830 | `0x56c0d7` | **COPY** | `(unique, 0x10000f7e, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 831 | `0x56c0d7` | **COPY** | `(unique, 0x10000fc2, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 832 | `0x56c0d7` | **COPY** | `(unique, 0x10001006, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 833 | `0x56c0d7` | **COPY** | `(unique, 0x1000104a, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 834 | `0x56c0d7` | **COPY** | `(unique, 0x1000108e, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 835 | `0x56c0ea` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100012be, 4), (const, 0xf, 4)` | Bitwise AND |
| 836 | `0x56c0ea` | **CAST** | `(unique, 0x100012be, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 837 | `0x56c0ed` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 838 | `0x56c0f0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 839 | `0x56c0f5` | **PTRSUB** | `(unique, 0x10000cad, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 840 | `0x56c0f5` | **INT_MULT** | `(unique, 0x10000d59, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 841 | `0x56c0f5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000cad, 4), (unique, 0x10000d59, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 842 | `0x56c106` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407260, 8), (register, 0x0, 4), (stack, 0x4, 4), ...` | Direct function call |
| 843 | `0x56c106` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x56c106` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x56c106` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x56c106` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x56c106` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x56c106` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x56c106` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x56c106` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x56c106` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x56c106` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x56c106` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 854 | `0x56c10f` | **CALL** | `` | `(ram, 0x56b5e0, 8), (register, 0x0, 4)` | Direct function call |
| 855 | `0x56c10f` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x56c10f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa14, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x56c10f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x56c10f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x56c10f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x56c10f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x56c10f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x56c10f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x56c10f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x56c10f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x56c10f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 866 | `0x56c11e` | **INT_ADD** | `(unique, 0x100012c6, 4)` | `(unique, 0x100012c2, 4), (const, 0x1, 4)` | Integer addition |
| 867 | `0x56c11e` | **CAST** | `(unique, 0x100012c2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 868 | `0x56c11e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100012c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 869 | `0x56c125` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x100012ca, 4), (unique, 0x100012ce, 4)` | Signed integer less-than-or-equal (<=) |
| 870 | `0x56c125` | **CBRANCH** | `` | `(ram, 0x56c080, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 871 | `0x56c125` | **COPY** | `(unique, 0x100010ea, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 872 | `0x56c125` | **COPY** | `(unique, 0x1000110e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 873 | `0x56c125` | **CAST** | `(unique, 0x100012ca, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 874 | `0x56c125` | **CAST** | `(unique, 0x100012ce, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 875 | `0x56c132` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x1000129a, 4), (unique, 0x1000129e, 4)` | Signed integer less-than-or-equal (<=) |
| 876 | `0x56c132` | **CBRANCH** | `` | `(ram, 0x56c1fb, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 877 | `0x56c132` | **COPY** | `(unique, 0x100010e2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 878 | `0x56c132` | **COPY** | `(unique, 0x10001106, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 879 | `0x56c132` | **CAST** | `(unique, 0x1000129a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 880 | `0x56c132` | **CAST** | `(unique, 0x1000129e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 881 | `0x56c13c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 882 | `0x56c143` | **BRANCH** | `` | `(ram, 0x56c150, 1)` | Unconditional jump to target address |
| | | | | | |
| 883 | `0x56c150` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x56c150` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x56c150` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000116e, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x56c150` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x56c150` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x56c150` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x56c150` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x56c150` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x56c150` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x56c150` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x56c150` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x56c150` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 895 | `0x56c16d` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0x30, 4), (stack, 0x2c, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 896 | `0x56c198` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 897 | `0x56c1a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (unique, 0x10000e76, 4), (stack, 0x8, 4)` | Direct function call |
| 898 | `0x56c1a7` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x1100, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x56c1a7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1100, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x56c1a7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1100, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x56c1a7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1100, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x56c1a7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1100, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x56c1a7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1100, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x56c1a7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1100, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x56c1a7` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1100, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x56c1a7` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1100, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x56c1a7` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1100, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x56c1a7` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1100, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x56c1a7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000eb6, 4), (const, 0x1100, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x56c1a7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x7f00, 4), (const, 0x1100, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x56c1a7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000ef6, 4), (const, 0x1100, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x56c1a7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000f36, 4), (const, 0x1100, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x56c1a7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000f7a, 4), (const, 0x1100, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x56c1a7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000fbe, 4), (const, 0x1100, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x56c1a7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10001002, 4), (const, 0x1100, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x56c1a7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10001046, 4), (const, 0x1100, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x56c1a7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000108a, 4), (const, 0x1100, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x56c1a7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1100, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x56c1a7` | **COPY** | `(unique, 0x10000eb6, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 920 | `0x56c1a7` | **COPY** | `(unique, 0x10000ef6, 4)` | `(unique, 0x10000e7a, 4)` | Direct copy/assignment of a value |
| 921 | `0x56c1a7` | **COPY** | `(unique, 0x10000f36, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 922 | `0x56c1a7` | **COPY** | `(unique, 0x10000f7a, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 923 | `0x56c1a7` | **COPY** | `(unique, 0x10000fbe, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 924 | `0x56c1a7` | **COPY** | `(unique, 0x10001002, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 925 | `0x56c1a7` | **COPY** | `(unique, 0x10001046, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 926 | `0x56c1a7` | **COPY** | `(unique, 0x1000108a, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 927 | `0x56c1ba` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100012a2, 4), (const, 0xf, 4)` | Bitwise AND |
| 928 | `0x56c1ba` | **CAST** | `(unique, 0x100012a2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 929 | `0x56c1bd` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 930 | `0x56c1c0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 931 | `0x56c1c5` | **PTRSUB** | `(unique, 0x10000cc1, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 932 | `0x56c1c5` | **INT_MULT** | `(unique, 0x10000d65, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 933 | `0x56c1c5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000cc1, 4), (unique, 0x10000d65, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 934 | `0x56c1d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407260, 8), (register, 0x0, 4), (stack, 0x4, 4), ...` | Direct function call |
| 935 | `0x56c1d6` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x1156, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x56c1d6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1156, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x56c1d6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1156, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x56c1d6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1156, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x56c1d6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1156, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x56c1d6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1156, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x56c1d6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1156, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x56c1d6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1156, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x56c1d6` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1156, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x56c1d6` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1156, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x56c1d6` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1156, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 946 | `0x56c1df` | **CALL** | `` | `(ram, 0x56b5e0, 8), (register, 0x0, 4)` | Direct function call |
| 947 | `0x56c1df` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x56c1df` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x56c1df` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x56c1df` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x56c1df` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x56c1df` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x56c1df` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x56c1df` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x56c1df` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x56c1df` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x56c1df` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 958 | `0x56c1ee` | **INT_SUB** | `(unique, 0x100012aa, 4)` | `(unique, 0x100012a6, 4), (const, 0x1, 4)` | Integer subtraction |
| 959 | `0x56c1ee` | **CAST** | `(unique, 0x100012a6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 960 | `0x56c1ee` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100012aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 961 | `0x56c1f5` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x100012ae, 4), (unique, 0x100012b2, 4)` | Signed integer less-than-or-equal (<=) |
| 962 | `0x56c1f5` | **CBRANCH** | `` | `(ram, 0x56c150, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 963 | `0x56c1f5` | **COPY** | `(unique, 0x100010e6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 964 | `0x56c1f5` | **COPY** | `(unique, 0x1000110a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 965 | `0x56c1f5` | **CAST** | `(unique, 0x100012ae, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 966 | `0x56c1f5` | **CAST** | `(unique, 0x100012b2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 967 | `0x56c203` | **INT_ADD** | `(unique, 0x10000bf5, 4)` | `(unique, 0x10000c64, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 968 | `0x56c20e` | **INT_SLESS** | `(unique, 0x10000bf9, 1)` | `(unique, 0x100012d6, 4), (unique, 0x100012da, 4)` | Signed integer less-than (<) |
| 969 | `0x56c20e` | **CBRANCH** | `` | `(ram, 0x56c48a, 1), (unique, 0x10000bf9, 1)` | Conditional branch based on boolean condition |
| 970 | `0x56c20e` | **MULTIEQUAL** | `(unique, 0x100010fe, 4)` | `(unique, 0x100010de, 4), (unique, 0x100010e2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x56c20e` | **MULTIEQUAL** | `(unique, 0x10000bfe, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4...` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x56c20e` | **MULTIEQUAL** | `(unique, 0x10000c02, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x56c20e` | **MULTIEQUAL** | `(unique, 0x10000c04, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x56c20e` | **MULTIEQUAL** | `(unique, 0x10000c08, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x56c20e` | **MULTIEQUAL** | `(unique, 0x10000c0c, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x56c20e` | **MULTIEQUAL** | `(unique, 0x10000c10, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x56c20e` | **MULTIEQUAL** | `(unique, 0x10000c14, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x56c20e` | **MULTIEQUAL** | `(unique, 0x10000c18, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x56c20e` | **MULTIEQUAL** | `(unique, 0x10000c1c, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x56c20e` | **MULTIEQUAL** | `(unique, 0x10000c20, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x56c20e` | **MULTIEQUAL** | `(unique, 0x10000c24, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x56c20e` | **MULTIEQUAL** | `(unique, 0x10000c64, 4)` | `(unique, 0x10001102, 4), (unique, 0x10001106, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x56c20e` | **COPY** | `(unique, 0x10000bfa, 4)` | `(unique, 0x100012d2, 4)` | Direct copy/assignment of a value |
| 984 | `0x56c20e` | **CAST** | `(unique, 0x100012d2, 4)` | `(unique, 0x100010fe, 4)` | Type cast without changing bit representation |
| 985 | `0x56c20e` | **CAST** | `(unique, 0x100012d6, 4)` | `(unique, 0x10000bf5, 4)` | Type cast without changing bit representation |
| 986 | `0x56c20e` | **CAST** | `(unique, 0x100012da, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 987 | `0x56c218` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000c64, 4), (const, 0x3a, 4)` | Integer subtraction |
| | | | | | |
| 988 | `0x56c21f` | **INT2FLOAT** | `(unique, 0x100005e4, 4)` | `(unique, 0x100012de, 4)` | P-code operation |
| 989 | `0x56c21f` | **CAST** | `(unique, 0x100012de, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 990 | `0x56c226` | **FLOAT_MULT** | `(unique, 0x100005b8, 4)` | `(unique, 0x100005e4, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 991 | `0x56c22c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e76, 4)` | Load value from memory address |
| 992 | `0x56c22c` | **FLOAT_SUB** | `(unique, 0x100005bc, 4)` | `(unique, 0x100005b8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 993 | `0x56c22e` | **FLOAT_MULT** | `(unique, 0x100005c0, 4)` | `(unique, 0x100005bc, 4), (unique, 0x1000041c, 4)` | Floating-point multiplication |
| | | | | | |
| 994 | `0x56c232` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 995 | `0x56c232` | **FLOAT_ADD** | `(unique, 0x100005c4, 4)` | `(unique, 0x100005c0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 996 | `0x56c232` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000e76, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 997 | `0x56c235` | **FLOAT_MULT** | `(unique, 0x100005c8, 4)` | `(unique, 0x100005c4, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 998 | `0x56c23b` | **FLOAT_ADD** | `(unique, 0x100005cc, 4)` | `(unique, 0x100005c8, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 999 | `0x56c241` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100005cc, 4)` | P-code operation |
| | | | | | |
| 1000 | `0x56c244` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 1001 | `0x56c244` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(unique, 0x10000bfe, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x56c244` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000c02, 2), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x56c244` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x10000c04, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x56c244` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x10000c08, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x56c244` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x10000c0c, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x56c244` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x10000c10, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x56c244` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x10000c14, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x56c244` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x10000c18, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x56c244` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x10000c1c, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x56c244` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0x10000c20, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x56c244` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x10000c24, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1012 | `0x56c24c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1013 | `0x56c24c` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x56c24c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x56c24c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x56c24c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x56c24c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x56c24c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x56c24c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x56c24c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x56c24c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x56c24c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x56c24c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1024 | `0x56c261` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100012e2, 4), (unique, 0x100012e6, 4)` | Signed integer less-than (<) |
| 1025 | `0x56c261` | **CBRANCH** | `` | `(ram, 0x56c36e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 1026 | `0x56c261` | **COPY** | `(unique, 0x10001172, 4)` | `(unique, 0x10000bf5, 4)` | Direct copy/assignment of a value |
| 1027 | `0x56c261` | **CAST** | `(unique, 0x100012e2, 4)` | `(unique, 0x10000bfa, 4)` | Type cast without changing bit representation |
| 1028 | `0x56c261` | **CAST** | `(unique, 0x100012e6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1029 | `0x56c269` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x1000131a, 4), (unique, 0x1000131e, 4)` | Signed integer less-than-or-equal (<=) |
| 1030 | `0x56c269` | **CBRANCH** | `` | `(ram, 0x56c471, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 1031 | `0x56c269` | **COPY** | `(unique, 0x100010ee, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1032 | `0x56c269` | **CAST** | `(unique, 0x1000131a, 4)` | `(unique, 0x10000bfa, 4)` | Type cast without changing bit representation |
| 1033 | `0x56c269` | **CAST** | `(unique, 0x1000131e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1034 | `0x56c277` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000bf5, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1035 | `0x56c27c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10001322, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1036 | `0x56c27c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 1037 | `0x56c27c` | **CAST** | `(unique, 0x10001322, 4)` | `(unique, 0x10000bf5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1038 | `0x56c283` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1039 | `0x56c284` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000bf5, 4)` | Bitwise AND |
| | | | | | |
| 1040 | `0x56c290` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x56c290` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x56c290` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000bfa, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x56c290` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x56c290` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x56c290` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x56c290` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x56c290` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1048 | `0x56c290` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x56c290` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x56c290` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x56c290` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1052 | `0x56c29f` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x10001326, 4), (const, 0xf, 4)` | Bitwise AND |
| 1053 | `0x56c29f` | **CAST** | `(unique, 0x10001326, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1054 | `0x56c2a8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000132a, 4)` | Signed integer less-than (<) |
| 1055 | `0x56c2a8` | **CBRANCH** | `` | `(ram, 0x56c2ae, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1056 | `0x56c2a8` | **COPY** | `(unique, 0x100010da, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 1057 | `0x56c2a8` | **CAST** | `(unique, 0x1000132a, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1058 | `0x56c2aa` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1059 | `0x56c2ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100010da, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1060 | `0x56c2b2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000132e, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1061 | `0x56c2b2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 1062 | `0x56c2b2` | **CAST** | `(unique, 0x1000132e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1063 | `0x56c2b5` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1064 | `0x56c2b6` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10001332, 4), (register, 0x4, 4)` | Bitwise AND |
| 1065 | `0x56c2b6` | **CAST** | `(unique, 0x10001332, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1066 | `0x56c2be` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10001336, 4)` | Signed integer less-than (<) |
| 1067 | `0x56c2be` | **CBRANCH** | `` | `(ram, 0x56c2c4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1068 | `0x56c2be` | **CAST** | `(unique, 0x10001336, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1069 | `0x56c2c0` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1070 | `0x56c2c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1071 | `0x56c2e1` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0x30, 4), (stack, 0x2c, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1072 | `0x56c30c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1073 | `0x56c31b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (unique, 0x10000e76, 4), (stack, 0x8, 4)` | Direct function call |
| 1074 | `0x56c31b` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x56c31b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x56c31b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x56c31b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x56c31b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x56c31b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x56c31b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x56c31b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x56c31b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x56c31b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x56c31b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x56c31b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000ec2, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x56c31b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x7f00, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x56c31b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000f02, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x56c31b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000f42, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x56c31b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000f86, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x56c31b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000fca, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x56c31b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000100e, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x56c31b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10001052, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x56c31b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10001096, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x56c31b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x56c31b` | **COPY** | `(unique, 0x10000ec2, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 1096 | `0x56c31b` | **COPY** | `(unique, 0x10000f02, 4)` | `(unique, 0x10000e7a, 4)` | Direct copy/assignment of a value |
| 1097 | `0x56c31b` | **COPY** | `(unique, 0x10000f42, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 1098 | `0x56c31b` | **COPY** | `(unique, 0x10000f86, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 1099 | `0x56c31b` | **COPY** | `(unique, 0x10000fca, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 1100 | `0x56c31b` | **COPY** | `(unique, 0x1000100e, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 1101 | `0x56c31b` | **COPY** | `(unique, 0x10001052, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 1102 | `0x56c31b` | **COPY** | `(unique, 0x10001096, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1103 | `0x56c325` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1104 | `0x56c328` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1105 | `0x56c32e` | **PTRSUB** | `(unique, 0x10000cb1, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 1106 | `0x56c32e` | **INT_MULT** | `(unique, 0x10000d75, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Integer multiplication |
| 1107 | `0x56c32e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000cb1, 4), (unique, 0x10000d75, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1108 | `0x56c339` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 1109 | `0x56c33d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffb8, 4)` | Integer addition |
| | | | | | |
| 1110 | `0x56c341` | **PTRSUB** | `(unique, 0x10000c79, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 1111 | `0x56c341` | **INT_MULT** | `(unique, 0x10000d7d, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 1112 | `0x56c341` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000c79, 4), (unique, 0x10000d7d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1113 | `0x56c349` | **CALL** | `` | `(ram, 0x56b5e0, 8), (unique, 0x6f00, 4), (unique, 0x6f00,...` | Direct function call |
| 1114 | `0x56c349` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x56c349` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x56c349` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x56c349` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x56c349` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x56c349` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x56c349` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x56c349` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x56c349` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x56c349` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x56c349` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1125 | `0x56c35c` | **INT_ADD** | `(unique, 0x1000133e, 4)` | `(unique, 0x1000133a, 4), (const, 0x1, 4)` | Integer addition |
| 1126 | `0x56c35c` | **CAST** | `(unique, 0x1000133a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 1127 | `0x56c35c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000133e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1128 | `0x56c363` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10001342, 4), (unique, 0x10001346, 4)` | Signed integer less-than-or-equal (<=) |
| 1129 | `0x56c363` | **CBRANCH** | `` | `(ram, 0x56c290, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 1130 | `0x56c363` | **COPY** | `(unique, 0x100010fa, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1131 | `0x56c363` | **CAST** | `(unique, 0x10001342, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 1132 | `0x56c363` | **CAST** | `(unique, 0x10001346, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1133 | `0x56c370` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x100012ea, 4), (unique, 0x100012ee, 4)` | Signed integer less-than-or-equal (<=) |
| 1134 | `0x56c370` | **CBRANCH** | `` | `(ram, 0x56c471, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1135 | `0x56c370` | **COPY** | `(unique, 0x100010f2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1136 | `0x56c370` | **CAST** | `(unique, 0x100012ea, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 1137 | `0x56c370` | **CAST** | `(unique, 0x100012ee, 4)` | `(unique, 0x10000bfa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1138 | `0x56c37c` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000bf5, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1139 | `0x56c387` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100012f2, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1140 | `0x56c387` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 1141 | `0x56c387` | **CAST** | `(unique, 0x100012f2, 4)` | `(unique, 0x10000bf5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1142 | `0x56c38a` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1143 | `0x56c38b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000bf5, 4)` | Bitwise AND |
| | | | | | |
| 1144 | `0x56c391` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x56c391` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x56c391` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000bfa, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x56c391` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x56c391` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x56c391` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x56c391` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x56c391` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x56c391` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x56c391` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x56c391` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x56c391` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1156 | `0x56c3a0` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x100012f6, 4), (const, 0xf, 4)` | Bitwise AND |
| 1157 | `0x56c3a0` | **CAST** | `(unique, 0x100012f6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1158 | `0x56c3a9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100012fa, 4)` | Signed integer less-than (<) |
| 1159 | `0x56c3a9` | **CBRANCH** | `` | `(ram, 0x56c3af, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1160 | `0x56c3a9` | **COPY** | `(unique, 0x100010ca, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1161 | `0x56c3a9` | **CAST** | `(unique, 0x100012fa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1162 | `0x56c3ab` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1163 | `0x56c3af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100010ca, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1164 | `0x56c3b3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100012fe, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1165 | `0x56c3b3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 1166 | `0x56c3b3` | **CAST** | `(unique, 0x100012fe, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1167 | `0x56c3b6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1168 | `0x56c3b7` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10001302, 4), (register, 0x4, 4)` | Bitwise AND |
| 1169 | `0x56c3b7` | **CAST** | `(unique, 0x10001302, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1170 | `0x56c3bf` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10001306, 4)` | Signed integer less-than (<) |
| 1171 | `0x56c3bf` | **CBRANCH** | `` | `(ram, 0x56c3c5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1172 | `0x56c3bf` | **CAST** | `(unique, 0x10001306, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1173 | `0x56c3c1` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1174 | `0x56c3c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1175 | `0x56c3e2` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0x30, 4), (stack, 0x2c, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1176 | `0x56c40d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1177 | `0x56c41f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (unique, 0x10000e76, 4), (stack, 0x8, 4)` | Direct function call |
| 1178 | `0x56c41f` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x56c41f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1017, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x56c41f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x56c41f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x56c41f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x56c41f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x56c41f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x56c41f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x56c41f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x56c41f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x56c41f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x56c41f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000ebe, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x56c41f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x7f00, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x56c41f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000efe, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x56c41f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000f3e, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x56c41f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000f82, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x56c41f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000fc6, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x56c41f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000100a, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x56c41f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000104e, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x56c41f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10001092, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x56c41f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1017, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x56c41f` | **COPY** | `(unique, 0x10000ebe, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 1200 | `0x56c41f` | **COPY** | `(unique, 0x10000efe, 4)` | `(unique, 0x10000e7a, 4)` | Direct copy/assignment of a value |
| 1201 | `0x56c41f` | **COPY** | `(unique, 0x10000f3e, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 1202 | `0x56c41f` | **COPY** | `(unique, 0x10000f82, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 1203 | `0x56c41f` | **COPY** | `(unique, 0x10000fc6, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 1204 | `0x56c41f` | **COPY** | `(unique, 0x1000100a, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 1205 | `0x56c41f` | **COPY** | `(unique, 0x1000104e, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 1206 | `0x56c41f` | **COPY** | `(unique, 0x10001092, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1207 | `0x56c429` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1208 | `0x56c42c` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1209 | `0x56c432` | **PTRSUB** | `(unique, 0x10000cbd, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 1210 | `0x56c432` | **INT_MULT** | `(unique, 0x10000d89, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Integer multiplication |
| 1211 | `0x56c432` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000cbd, 4), (unique, 0x10000d89, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1212 | `0x56c43d` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 1213 | `0x56c441` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffb4, 4)` | Integer addition |
| | | | | | |
| 1214 | `0x56c445` | **PTRSUB** | `(unique, 0x10000c85, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 1215 | `0x56c445` | **INT_MULT** | `(unique, 0x10000d91, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 1216 | `0x56c445` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000c85, 4), (unique, 0x10000d91, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1217 | `0x56c44d` | **CALL** | `` | `(ram, 0x56b5e0, 8), (unique, 0x6f00, 4), (unique, 0x6f00,...` | Direct function call |
| 1218 | `0x56c44d` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x56c44d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x56c44d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x56c44d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x56c44d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x56c44d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x56c44d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x56c44d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x56c44d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x56c44d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x56c44d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1229 | `0x56c460` | **INT_SUB** | `(unique, 0x1000130e, 4)` | `(unique, 0x1000130a, 4), (const, 0x1, 4)` | Integer subtraction |
| 1230 | `0x56c460` | **CAST** | `(unique, 0x1000130a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 1231 | `0x56c460` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000130e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1232 | `0x56c467` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10001312, 4), (unique, 0x10001316, 4)` | Signed integer less-than-or-equal (<=) |
| 1233 | `0x56c467` | **CBRANCH** | `` | `(ram, 0x56c391, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 1234 | `0x56c467` | **COPY** | `(unique, 0x100010f6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1235 | `0x56c467` | **CAST** | `(unique, 0x10001312, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 1236 | `0x56c467` | **CAST** | `(unique, 0x10001316, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1237 | `0x56c49a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000134a, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1238 | `0x56c49a` | **CBRANCH** | `` | `(ram, 0x56c596, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 1239 | `0x56c49a` | **CAST** | `(unique, 0x1000134a, 4)` | `(unique, 0x10000bfa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1240 | `0x56c4a0` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1241 | `0x56c4ab` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10001372, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1242 | `0x56c4ab` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 1243 | `0x56c4ab` | **CAST** | `(unique, 0x10001372, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1244 | `0x56c4ae` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1245 | `0x56c4af` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 1246 | `0x56c4b5` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(unique, 0x10000bfe, 4), (ram, 0xb7cd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x56c4b5` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000c02, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x56c4b5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000bfa, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x56c4b5` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x10000c04, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x56c4b5` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x10000c08, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x56c4b5` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x10000c0c, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x56c4b5` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x10000c10, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x56c4b5` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(unique, 0x10000c14, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x56c4b5` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(unique, 0x10000c18, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x56c4b5` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(unique, 0x10000c1c, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x56c4b5` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(unique, 0x10000c20, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x56c4b5` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(unique, 0x10000c24, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1258 | `0x56c4c4` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x10001376, 4), (const, 0xf, 4)` | Bitwise AND |
| 1259 | `0x56c4c4` | **CAST** | `(unique, 0x10001376, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1260 | `0x56c4cd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000137a, 4)` | Signed integer less-than (<) |
| 1261 | `0x56c4cd` | **CBRANCH** | `` | `(ram, 0x56c4d3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1262 | `0x56c4cd` | **COPY** | `(unique, 0x100010d6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1263 | `0x56c4cd` | **CAST** | `(unique, 0x1000137a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1264 | `0x56c4cf` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1265 | `0x56c4d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100010d6, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1266 | `0x56c4d7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000137e, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1267 | `0x56c4d7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 1268 | `0x56c4d7` | **CAST** | `(unique, 0x1000137e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1269 | `0x56c4da` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1270 | `0x56c4db` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10001382, 4), (register, 0x4, 4)` | Bitwise AND |
| 1271 | `0x56c4db` | **CAST** | `(unique, 0x10001382, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1272 | `0x56c4e3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10001386, 4)` | Signed integer less-than (<) |
| 1273 | `0x56c4e3` | **CBRANCH** | `` | `(ram, 0x56c4e9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1274 | `0x56c4e3` | **CAST** | `(unique, 0x10001386, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1275 | `0x56c4e5` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1276 | `0x56c4e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1277 | `0x56c506` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0x30, 4), (stack, 0x2c, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1278 | `0x56c531` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1279 | `0x56c543` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (unique, 0x10000e76, 4), (stack, 0x8, 4)` | Direct function call |
| 1280 | `0x56c543` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x56c543` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x56c543` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x56c543` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x56c543` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x56c543` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x56c543` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x56c543` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x56c543` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x56c543` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x56c543` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x56c543` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000eca, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x56c543` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x7f00, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x56c543` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000f0a, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x56c543` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000f4a, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x56c543` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000f8e, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x56c543` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000fd2, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x56c543` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10001016, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x56c543` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000105a, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x56c543` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000109e, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x56c543` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x56c543` | **COPY** | `(unique, 0x10000eca, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 1302 | `0x56c543` | **COPY** | `(unique, 0x10000f0a, 4)` | `(unique, 0x10000e7a, 4)` | Direct copy/assignment of a value |
| 1303 | `0x56c543` | **COPY** | `(unique, 0x10000f4a, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 1304 | `0x56c543` | **COPY** | `(unique, 0x10000f8e, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 1305 | `0x56c543` | **COPY** | `(unique, 0x10000fd2, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 1306 | `0x56c543` | **COPY** | `(unique, 0x10001016, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 1307 | `0x56c543` | **COPY** | `(unique, 0x1000105a, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 1308 | `0x56c543` | **COPY** | `(unique, 0x1000109e, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1309 | `0x56c54d` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1310 | `0x56c550` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1311 | `0x56c556` | **PTRSUB** | `(unique, 0x10000cb5, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 1312 | `0x56c556` | **INT_MULT** | `(unique, 0x10000d9d, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Integer multiplication |
| 1313 | `0x56c556` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000cb5, 4), (unique, 0x10000d9d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1314 | `0x56c561` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 1315 | `0x56c565` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffb4, 4)` | Integer addition |
| | | | | | |
| 1316 | `0x56c569` | **PTRSUB** | `(unique, 0x10000c7d, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 1317 | `0x56c569` | **INT_MULT** | `(unique, 0x10000da5, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 1318 | `0x56c569` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000c7d, 4), (unique, 0x10000da5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1319 | `0x56c571` | **CALL** | `` | `(ram, 0x56b5e0, 8), (unique, 0x6f00, 4), (unique, 0x6f00,...` | Direct function call |
| 1320 | `0x56c571` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x56c571` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x56c571` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x56c571` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x56c571` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x56c571` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x56c571` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x56c571` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x56c571` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x56c571` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x56c571` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1331 | `0x56c584` | **INT_ADD** | `(unique, 0x1000138e, 4)` | `(unique, 0x1000138a, 4), (const, 0x1, 4)` | Integer addition |
| 1332 | `0x56c584` | **CAST** | `(unique, 0x1000138a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 1333 | `0x56c584` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000138e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1334 | `0x56c58b` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10001392, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 1335 | `0x56c58b` | **CBRANCH** | `` | `(ram, 0x56c4b5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 1336 | `0x56c58b` | **CAST** | `(unique, 0x10001392, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1337 | `0x56c596` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1338 | `0x56c5a1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000134e, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1339 | `0x56c5a1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 1340 | `0x56c5a1` | **CAST** | `(unique, 0x1000134e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1341 | `0x56c5a4` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1342 | `0x56c5a5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 1343 | `0x56c5ab` | **BRANCH** | `` | `(ram, 0x56c5b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1344 | `0x56c5b0` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(unique, 0x10000bfe, 4), (ram, 0xb7cd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x56c5b0` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000c02, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x56c5b0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000bfa, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x56c5b0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x10000c04, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x56c5b0` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x10000c08, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x56c5b0` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x10000c0c, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x56c5b0` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x10000c10, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x56c5b0` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(unique, 0x10000c14, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x56c5b0` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(unique, 0x10000c18, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x56c5b0` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(unique, 0x10000c1c, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x56c5b0` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(unique, 0x10000c20, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x56c5b0` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(unique, 0x10000c24, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1356 | `0x56c5bf` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x10001352, 4), (const, 0xf, 4)` | Bitwise AND |
| 1357 | `0x56c5bf` | **CAST** | `(unique, 0x10001352, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1358 | `0x56c5c8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10001356, 4)` | Signed integer less-than (<) |
| 1359 | `0x56c5c8` | **CBRANCH** | `` | `(ram, 0x56c5ce, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1360 | `0x56c5c8` | **COPY** | `(unique, 0x100010d2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1361 | `0x56c5c8` | **CAST** | `(unique, 0x10001356, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1362 | `0x56c5ca` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1363 | `0x56c5ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100010d2, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1364 | `0x56c5d2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000135a, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1365 | `0x56c5d2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 1366 | `0x56c5d2` | **CAST** | `(unique, 0x1000135a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1367 | `0x56c5d5` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1368 | `0x56c5d6` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000135e, 4), (register, 0x4, 4)` | Bitwise AND |
| 1369 | `0x56c5d6` | **CAST** | `(unique, 0x1000135e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1370 | `0x56c5de` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10001362, 4)` | Signed integer less-than (<) |
| 1371 | `0x56c5de` | **CBRANCH** | `` | `(ram, 0x56c5e4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1372 | `0x56c5de` | **CAST** | `(unique, 0x10001362, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1373 | `0x56c5e0` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1374 | `0x56c5e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1375 | `0x56c601` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0x30, 4), (stack, 0x2c, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1376 | `0x56c62c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1377 | `0x56c63e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (unique, 0x10000e76, 4), (stack, 0x8, 4)` | Direct function call |
| 1378 | `0x56c63e` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x56c63e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x56c63e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x56c63e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x56c63e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x56c63e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x56c63e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x56c63e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x56c63e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x56c63e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x56c63e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x56c63e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000ec6, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x56c63e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x7f00, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x56c63e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000f06, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x56c63e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000f46, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x56c63e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000f8a, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x56c63e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000fce, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x56c63e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10001012, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x56c63e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10001056, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x56c63e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000109a, 4), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x56c63e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xea9, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x56c63e` | **COPY** | `(unique, 0x10000ec6, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 1400 | `0x56c63e` | **COPY** | `(unique, 0x10000f06, 4)` | `(unique, 0x10000e7a, 4)` | Direct copy/assignment of a value |
| 1401 | `0x56c63e` | **COPY** | `(unique, 0x10000f46, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 1402 | `0x56c63e` | **COPY** | `(unique, 0x10000f8a, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 1403 | `0x56c63e` | **COPY** | `(unique, 0x10000fce, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 1404 | `0x56c63e` | **COPY** | `(unique, 0x10001012, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 1405 | `0x56c63e` | **COPY** | `(unique, 0x10001056, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 1406 | `0x56c63e` | **COPY** | `(unique, 0x1000109a, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1407 | `0x56c648` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1408 | `0x56c64b` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1409 | `0x56c651` | **PTRSUB** | `(unique, 0x10000cb9, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 1410 | `0x56c651` | **INT_MULT** | `(unique, 0x10000db1, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Integer multiplication |
| 1411 | `0x56c651` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000cb9, 4), (unique, 0x10000db1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1412 | `0x56c65c` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 1413 | `0x56c660` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffb4, 4)` | Integer addition |
| | | | | | |
| 1414 | `0x56c664` | **PTRSUB** | `(unique, 0x10000c81, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 1415 | `0x56c664` | **INT_MULT** | `(unique, 0x10000db9, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 1416 | `0x56c664` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000c81, 4), (unique, 0x10000db9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1417 | `0x56c66c` | **CALL** | `` | `(ram, 0x56b5e0, 8), (unique, 0x6f00, 4), (unique, 0x6f00,...` | Direct function call |
| 1418 | `0x56c66c` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0xf07, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x56c66c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xf07, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x56c66c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xf07, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x56c66c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xf07, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x56c66c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xf07, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x56c66c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xf07, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x56c66c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xf07, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x56c66c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xf07, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x56c66c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xf07, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x56c66c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xf07, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x56c66c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xf07, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1429 | `0x56c67f` | **INT_SUB** | `(unique, 0x1000136a, 4)` | `(unique, 0x10001366, 4), (const, 0x1, 4)` | Integer subtraction |
| 1430 | `0x56c67f` | **CAST** | `(unique, 0x10001366, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 1431 | `0x56c67f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000136a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1432 | `0x56c686` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (unique, 0x1000136e, 4)` | Signed integer less-than-or-equal (<=) |
| 1433 | `0x56c686` | **CBRANCH** | `` | `(ram, 0x56c5b0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 1434 | `0x56c686` | **CAST** | `(unique, 0x1000136e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1435 | `0x56c695` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1436 | `0x56c697` | **FLOAT_MULT** | `(unique, 0x100007b0, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 1437 | `0x56c69d` | **FLOAT_ADD** | `(unique, 0x100007b4, 4)` | `(unique, 0x100007b0, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 1438 | `0x56c6a3` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100007b4, 4)` | P-code operation |
| | | | | | |
| 1439 | `0x56c6a6` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 1440 | `0x56c6a6` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x56c6a6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x56c6a6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x56c6a6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x56c6a6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x56c6a6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x56c6a6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x56c6a6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x56c6a6` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x56c6a6` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x56c6a6` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1451 | `0x56c6ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1452 | `0x56c6ab` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x56c6ab` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x56c6ab` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x56c6ab` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x56c6ab` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x56c6ab` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x56c6ab` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x56c6ab` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x56c6ab` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x56c6ab` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x56c6ab` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1463 | `0x56c6b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1464 | `0x56c6b2` | **FLOAT_MULT** | `(unique, 0x100007cc, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 1465 | `0x56c6c1` | **FLOAT_ADD** | `(unique, 0x100007d0, 4)` | `(unique, 0x100007cc, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 1466 | `0x56c6c7` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100007d0, 4)` | P-code operation |
| | | | | | |
| 1467 | `0x56c6ca` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 1468 | `0x56c6ca` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x11d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x56c6ca` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x11d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x56c6ca` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x11d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x56c6ca` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x11d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x56c6ca` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x11d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x56c6ca` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x11d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x56c6ca` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x11d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x56c6ca` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x11d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x56c6ca` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x11d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x56c6ca` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x11d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x56c6ca` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x11d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1479 | `0x56c6cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1480 | `0x56c6cf` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x11db, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x56c6cf` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x11db, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x56c6cf` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x11db, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x56c6cf` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x11db, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x56c6cf` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x11db, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x56c6cf` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x11db, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x56c6cf` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x11db, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x56c6cf` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x11db, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x56c6cf` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x11db, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x56c6cf` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x11db, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x56c6cf` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x11db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1491 | `0x56c6d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1492 | `0x56c6d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1493 | `0x56c6d7` | **FLOAT_MULT** | `(unique, 0x100007e8, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 1494 | `0x56c6e1` | **FLOAT_ADD** | `(unique, 0x100007ec, 4)` | `(unique, 0x100007e8, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 1495 | `0x56c6e7` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100007ec, 4)` | P-code operation |
| | | | | | |
| 1496 | `0x56c6ea` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 1497 | `0x56c6ea` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x56c6ea` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x56c6ea` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x56c6ea` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x56c6ea` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x56c6ea` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x56c6ea` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x56c6ea` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x56c6ea` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x56c6ea` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x56c6ea` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1508 | `0x56c6ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1509 | `0x56c6ef` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x56c6ef` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1201, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x56c6ef` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x56c6ef` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x56c6ef` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x56c6ef` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x56c6ef` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x56c6ef` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x56c6ef` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x56c6ef` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x56c6ef` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1520 | `0x56c6f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1521 | `0x56c6f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1522 | `0x56c6f7` | **FLOAT_MULT** | `(unique, 0x10000804, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 1523 | `0x56c701` | **FLOAT_ADD** | `(unique, 0x10000808, 4)` | `(unique, 0x10000804, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 1524 | `0x56c707` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000808, 4)` | P-code operation |
| | | | | | |
| 1525 | `0x56c70a` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 1526 | `0x56c70a` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x1224, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x56c70a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1224, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x56c70a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1224, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x56c70a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1224, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x56c70a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1224, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x56c70a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1224, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x56c70a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1224, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x56c70a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1224, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x56c70a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1224, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x56c70a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1224, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x56c70a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1224, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1537 | `0x56c70f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1538 | `0x56c70f` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x1227, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x56c70f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1227, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x56c70f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1227, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x56c70f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1227, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x56c70f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1227, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x56c70f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1227, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x56c70f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1227, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x56c70f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1227, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x56c70f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1227, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x56c70f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1227, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x56c70f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1227, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1549 | `0x56c714` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer subtraction |
| | | | | | |
| 1550 | `0x56c71b` | **INT2FLOAT** | `(unique, 0x1000084c, 4)` | `(unique, 0x1000117a, 4)` | P-code operation |
| 1551 | `0x56c71b` | **CAST** | `(unique, 0x1000117a, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1552 | `0x56c723` | **FLOAT_MULT** | `(unique, 0x10000820, 4)` | `(unique, 0x1000084c, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 1553 | `0x56c729` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1554 | `0x56c729` | **FLOAT_SUB** | `(unique, 0x10000824, 4)` | `(unique, 0x10000820, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1555 | `0x56c72b` | **FLOAT_MULT** | `(unique, 0x10000828, 4)` | `(unique, 0x10000824, 4), (unique, 0x1000041c, 4)` | Floating-point multiplication |
| | | | | | |
| 1556 | `0x56c72f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1557 | `0x56c72f` | **FLOAT_ADD** | `(unique, 0x1000082c, 4)` | `(unique, 0x10000828, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1558 | `0x56c72f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1559 | `0x56c732` | **FLOAT_MULT** | `(unique, 0x10000830, 4)` | `(unique, 0x1000082c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 1560 | `0x56c738` | **FLOAT_ADD** | `(unique, 0x10000834, 4)` | `(unique, 0x10000830, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 1561 | `0x56c73e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000834, 4)` | P-code operation |
| | | | | | |
| 1562 | `0x56c741` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 1563 | `0x56c741` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x1267, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x56c741` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1267, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)