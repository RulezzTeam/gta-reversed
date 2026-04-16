_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 695 | `0x435d9f` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 696 | `0x435da7` | **SUBPIECE** | `(stack, 0xffffffffffffffba, 2)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 697 | `0x435da7` | **PIECE** | `(unique, 0x10000b65, 4)` | `(stack, 0xffffffffffffffba, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| 698 | `0x435da7` | **CAST** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000b65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 699 | `0x435dac` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 700 | `0x435dae` | **PTRSUB** | `(unique, 0x100009a7, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 701 | `0x435dae` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x100009a7, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 702 | `0x435db2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x7600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x435db2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x435db2` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x435db2` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x435db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x435db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x435db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x435db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0xc, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x435db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x435db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x435db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x435db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x435db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x435db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x435db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x435db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x435db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x435db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x435db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x435db2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 722 | `0x435db7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 723 | `0x435dbc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 724 | `0x435dc3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 725 | `0x435dc3` | **INT_ADD** | `(unique, 0x100008f3, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer addition |
| 726 | `0x435dc3` | **PTRSUB** | `(unique, 0x100008f7, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 727 | `0x435dc3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100008f7, 4), (unique, 0x100008f3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 728 | `0x435dc7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 729 | `0x435dce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 730 | `0x435dce` | **INT_ADD** | `(unique, 0x10000907, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer addition |
| 731 | `0x435dce` | **PTRSUB** | `(unique, 0x1000090b, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 732 | `0x435dce` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000090b, 4), (unique, 0x10000907, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 733 | `0x435dd2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 734 | `0x435ddb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 735 | `0x435ddb` | **INT_ADD** | `(unique, 0x1000091b, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 736 | `0x435ddb` | **PTRSUB** | `(unique, 0x1000091f, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 737 | `0x435ddb` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000091f, 4), (unique, 0x1000091b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 738 | `0x435de2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 739 | `0x435de2` | **PTRSUB** | `(unique, 0x1000092f, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 740 | `0x435de2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000092f, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 741 | `0x435de8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 742 | `0x435de8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 743 | `0x435def` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 744 | `0x435df6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 745 | `0x435df6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 746 | `0x435dfd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 747 | `0x435dfd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 748 | `0x435e05` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x428040, 8), (stack, 0x4, 4), (unique, 0x17100, 2)...` | Direct function call |
| 749 | `0x435e05` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x435e05` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x435e05` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x435e05` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x435e05` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x435e05` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x435e05` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x435e05` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x435e05` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x435e05` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x435e05` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x435e05` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x435e05` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x435e05` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x435e05` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x435e05` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x435e05` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 766 | `0x435e0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 767 | `0x435e0f` | **CBRANCH** | `` | `(ram, 0x435e21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 768 | `0x435e11` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 769 | `0x435e12` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 770 | `0x435e18` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 771 | `0x435e18` | **CBRANCH** | `` | `(ram, 0x435db2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 772 | `0x435e1a` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 773 | `0x435e1f` | **BRANCH** | `` | `(ram, 0x435e26, 1)` | Unconditional jump to target address |
| 774 | `0x435e1f` | **COPY** | `(unique, 0x100009db, 2)` | `(stack, 0xffffffffffffffb8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 775 | `0x435e21` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 776 | `0x435e21` | **PTRSUB** | `(unique, 0x1000094f, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 777 | `0x435e21` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000094f, 4), (register, 0x1c, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 778 | `0x435e26` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(unique, 0x100009db, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 779 | `0x435e30` | **CALL** | `(unique, 0x10000b69, 10)` | `(ram, 0x53cc70, 8), (stack, 0xffffffffffffffb0, 4), (stac...` | Direct function call |
| 780 | `0x435e30` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x435e30` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x435e30` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x435e30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x435e30` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x435e30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x435e30` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x435e30` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x435e30` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x435e30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x435e30` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x435e30` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x435e30` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x435e30` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x435e30` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x435e30` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x435e30` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x435e30` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b69, 10)` | Type cast without changing bit representation |
| | | | | | |
| 798 | `0x435e35` | **FLOAT2FLOAT** | `(unique, 0x10000b73, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 799 | `0x435e35` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000b73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 800 | `0x435e3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 801 | `0x435e41` | **CBRANCH** | `` | `(ram, 0x436058, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 802 | `0x435e4f` | **COPY** | `(register, 0x14, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 803 | `0x435e54` | **PTRSUB** | `(unique, 0x100009b3, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 804 | `0x435e54` | **PTRADD** | `(unique, 0x10000bdd, 4)` | `(unique, 0x100009b3, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 805 | `0x435e54` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x10000bdd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 806 | `0x435e58` | **BRANCH** | `` | `(ram, 0x435e60, 1)` | Unconditional jump to target address |
| 807 | `0x435e58` | **COPY** | `(unique, 0x100009e1, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 808 | `0x435e60` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 809 | `0x435e60` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x435e60` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x435e60` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x435e60` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x435e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100009e1, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x435e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x435e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x435e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x435e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x435e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x435e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x435e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x435e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x435e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x435e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x435e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x435e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x435e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 827 | `0x435e63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 828 | `0x435e68` | **CBRANCH** | `` | `(ram, 0x435ee3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 829 | `0x435e6a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 830 | `0x435e6f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 831 | `0x435e74` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 832 | `0x435e77` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 833 | `0x435e7a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000433, 2)` | Zero-extend integer to a larger bit-width |
| 834 | `0x435e7a` | **INT_RIGHT** | `(unique, 0x10000433, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 835 | `0x435e7d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 836 | `0x435e7d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000837, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 837 | `0x435e7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000be1, 4)` | Load value from memory address |
| 838 | `0x435e7d` | **PTRSUB** | `(unique, 0x10000837, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 839 | `0x435e7d` | **CAST** | `(unique, 0x10000be1, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x435e84` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 841 | `0x435e84` | **INT_ADD** | `(unique, 0x10000be5, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 842 | `0x435e84` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 843 | `0x435e84` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 844 | `0x435e84` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000be5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 845 | `0x435e8b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 846 | `0x435e91` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 847 | `0x435e98` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x1000043d, 2)` | Zero-extend integer to a larger bit-width |
| 848 | `0x435e98` | **INT_RIGHT** | `(unique, 0x1000043d, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 849 | `0x435e9b` | **INT2FLOAT** | `(unique, 0x10000447, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 850 | `0x435e9f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 851 | `0x435e9f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000083b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 852 | `0x435e9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000be9, 4)` | Load value from memory address |
| 853 | `0x435e9f` | **PTRSUB** | `(unique, 0x1000083b, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 854 | `0x435e9f` | **CAST** | `(unique, 0x10000be9, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 855 | `0x435ea6` | **INT_ADD** | `(unique, 0x10000bed, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 856 | `0x435ea6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 857 | `0x435ea6` | **INT_SEXT** | `(unique, 0x10000bf1, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 858 | `0x435ea6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bed, 4)` | Type cast without changing bit representation |
| 859 | `0x435ea6` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000bf1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 860 | `0x435eaa` | **FLOAT_MULT** | `(unique, 0x10000443, 4)` | `(unique, 0x10000447, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 861 | `0x435eb9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 862 | `0x435eb9` | **PTRSUB** | `(unique, 0x10000963, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 863 | `0x435eb9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000963, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 864 | `0x435ec1` | **INT2FLOAT** | `(unique, 0x10000457, 4)` | `(unique, 0x10000bf5, 4)` | P-code operation |
| 865 | `0x435ec1` | **CAST** | `(unique, 0x10000bf5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 866 | `0x435ec7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 867 | `0x435eca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 868 | `0x435ece` | **FLOAT_MULT** | `(unique, 0x10000453, 4)` | `(unique, 0x10000457, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 869 | `0x435edb` | **CALL** | `` | `(ram, 0x422760, 8), (stack, 0x4, 4), (unique, 0x17100, 2)...` | Direct function call |
| 870 | `0x435edb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x435edb` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x435edb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x435edb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x435edb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x435edb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x435edb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x435edb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x435edb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x435edb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x4, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x435edb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x435edb` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x435edb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x435edb` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x435edb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x435edb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x435edb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 887 | `0x435ee3` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 888 | `0x435ee3` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x435ee3` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x435ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x435ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x435ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x435ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x435ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x435ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x435ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x435ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x435ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x435ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x435ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x435ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x435ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x435ee3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 904 | `0x435ee4` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 905 | `0x435eea` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x1, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 906 | `0x435eea` | **CBRANCH** | `` | `(ram, 0x435e60, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 907 | `0x435ef0` | **INT_ADD** | `(unique, 0x10000bf9, 4)` | `(stack, 0x4, 4), (const, 0x3a6, 4)` | Integer addition |
| 908 | `0x435ef0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 909 | `0x435ef0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bf9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 910 | `0x435ef7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 911 | `0x435efc` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 912 | `0x435f01` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 913 | `0x435f04` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 914 | `0x435f07` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000483, 2)` | Zero-extend integer to a larger bit-width |
| 915 | `0x435f07` | **INT_RIGHT** | `(unique, 0x10000483, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 916 | `0x435f0a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 917 | `0x435f0a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000083f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 918 | `0x435f0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bfd, 4)` | Load value from memory address |
| 919 | `0x435f0a` | **PTRSUB** | `(unique, 0x1000083f, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 920 | `0x435f0a` | **CAST** | `(unique, 0x10000bfd, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 921 | `0x435f11` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 922 | `0x435f11` | **INT_ADD** | `(unique, 0x10000c01, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 923 | `0x435f11` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 924 | `0x435f11` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 925 | `0x435f11` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000c01, 4)` | Type cast without changing bit representation |
| | | | | | |
| 926 | `0x435f18` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 927 | `0x435f1e` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 928 | `0x435f25` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x1000048d, 2)` | Zero-extend integer to a larger bit-width |
| 929 | `0x435f25` | **INT_RIGHT** | `(unique, 0x1000048d, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 930 | `0x435f28` | **INT2FLOAT** | `(unique, 0x10000497, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 931 | `0x435f2c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 932 | `0x435f2c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000843, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 933 | `0x435f2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c05, 4)` | Load value from memory address |
| 934 | `0x435f2c` | **PTRSUB** | `(unique, 0x10000843, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 935 | `0x435f2c` | **CAST** | `(unique, 0x10000c05, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 936 | `0x435f33` | **INT_ADD** | `(unique, 0x10000c09, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 937 | `0x435f33` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 938 | `0x435f33` | **INT_SEXT** | `(unique, 0x10000c0d, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 939 | `0x435f33` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c09, 4)` | Type cast without changing bit representation |
| 940 | `0x435f33` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000c0d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 941 | `0x435f37` | **FLOAT_MULT** | `(unique, 0x10000493, 4)` | `(unique, 0x10000497, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 942 | `0x435f46` | **INT_ADD** | `(unique, 0x10000c11, 4)` | `(stack, 0x4, 4), (const, 0x3b6, 4)` | Integer addition |
| 943 | `0x435f46` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 944 | `0x435f46` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 945 | `0x435f50` | **INT2FLOAT** | `(unique, 0x100004a7, 4)` | `(unique, 0x10000c15, 4)` | P-code operation |
| 946 | `0x435f50` | **CAST** | `(unique, 0x10000c15, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 947 | `0x435f56` | **INT_ADD** | `(unique, 0x10000c19, 4)` | `(stack, 0x4, 4), (const, 0x3a6, 4)` | Integer addition |
| 948 | `0x435f56` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 949 | `0x435f56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 950 | `0x435f5d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 951 | `0x435f61` | **FLOAT_MULT** | `(unique, 0x100004a3, 4)` | `(unique, 0x100004a7, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 952 | `0x435f6e` | **CALL** | `` | `(ram, 0x422760, 8), (stack, 0x4, 4), (unique, 0x17100, 2)...` | Direct function call |
| 953 | `0x435f6e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x435f6e` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x435f6e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x435f6e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x435f6e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x435f6e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x435f6e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x435f6e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x435f6e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x435f6e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x4, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x435f6e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xbec, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x435f6e` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xbec, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x435f6e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0xbec, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x435f6e` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0xbec, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x435f6e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x435f6e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x435f6e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 970 | `0x435f75` | **INT_ADD** | `(unique, 0x10000c1d, 4)` | `(stack, 0x4, 4), (const, 0x3a4, 4)` | Integer addition |
| 971 | `0x435f75` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 972 | `0x435f75` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c1d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 973 | `0x435f7e` | **CALL** | `(unique, 0x10000c21, 10)` | `(ram, 0x422620, 8), (stack, 0x4, 4), (unique, 0x17100, 2)` | Direct function call |
| 974 | `0x435f7e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x435f7e` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x435f7e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x435f7e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x435f7e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x435f7e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x435f7e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x435f7e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x435f7e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x435f7e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x435f7e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x435f7e` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x435f7e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x435f7e` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x435f7e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x435f7e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x435f7e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x435f7e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c21, 10)` | Type cast without changing bit representation |
| | | | | | |
| 992 | `0x435f83` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 993 | `0x435f89` | **INT_ADD** | `(unique, 0x10000c2b, 4)` | `(stack, 0x4, 4), (const, 0x3a4, 4)` | Integer addition |
| 994 | `0x435f89` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 995 | `0x435f89` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 996 | `0x435f90` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 997 | `0x435f92` | **INT_ADD** | `(unique, 0x10000c2f, 4)` | `(stack, 0x4, 4), (const, 0x3a6, 4)` | Integer addition |
| 998 | `0x435f92` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 999 | `0x435f92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1000 | `0x435f99` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1001 | `0x435f9e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1002 | `0x435fa4` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1003 | `0x435fa7` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x100004d3, 2)` | Zero-extend integer to a larger bit-width |
| 1004 | `0x435fa7` | **INT_RIGHT** | `(unique, 0x100004d3, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1005 | `0x435faa` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 1006 | `0x435faa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000847, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1007 | `0x435faa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c33, 4)` | Load value from memory address |
| 1008 | `0x435faa` | **PTRSUB** | `(unique, 0x10000847, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1009 | `0x435faa` | **CAST** | `(unique, 0x10000c33, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1010 | `0x435fb1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 1011 | `0x435fb1` | **INT_ADD** | `(unique, 0x10000c37, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 1012 | `0x435fb1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1013 | `0x435fb1` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1014 | `0x435fb1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000c37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1015 | `0x435fba` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1016 | `0x435fbd` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1017 | `0x435fc3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 1018 | `0x435fc3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1019 | `0x435fc9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1020 | `0x435fce` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1021 | `0x435fd1` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100004dd, 2)` | Zero-extend integer to a larger bit-width |
| 1022 | `0x435fd1` | **INT_RIGHT** | `(unique, 0x100004dd, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1023 | `0x435fd4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1024 | `0x435fd4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000084b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1025 | `0x435fd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c3b, 4)` | Load value from memory address |
| 1026 | `0x435fd4` | **PTRSUB** | `(unique, 0x1000084b, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1027 | `0x435fd4` | **CAST** | `(unique, 0x10000c3b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1028 | `0x435fdb` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 1029 | `0x435fdb` | **INT_ADD** | `(unique, 0x10000c3f, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 1030 | `0x435fdb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1031 | `0x435fdb` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1032 | `0x435fdb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000c3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1033 | `0x435fe0` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1034 | `0x435fe9` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100004df, 2)` | Zero-extend integer to a larger bit-width |
| 1035 | `0x435fe9` | **INT_RIGHT** | `(unique, 0x100004df, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1036 | `0x435fec` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1037 | `0x435fec` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000084f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1038 | `0x435fec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c43, 4)` | Load value from memory address |
| 1039 | `0x435fec` | **PTRSUB** | `(unique, 0x1000084f, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1040 | `0x435fec` | **CAST** | `(unique, 0x10000c43, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1041 | `0x435ff3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1042 | `0x435ff5` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1043 | `0x435ffc` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1044 | `0x436002` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1045 | `0x436005` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 1046 | `0x436005` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1047 | `0x43600b` | **INT_ADD** | `(unique, 0x10000c47, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 1048 | `0x43600b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1049 | `0x43600b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1050 | `0x43600b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1051 | `0x43600f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1052 | `0x436012` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1053 | `0x436018` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1054 | `0x43601a` | **FLOAT2FLOAT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 1055 | `0x43601e` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1056 | `0x436024` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1057 | `0x43602a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100004e9, 2)` | Zero-extend integer to a larger bit-width |
| 1058 | `0x43602a` | **INT_RIGHT** | `(unique, 0x100004e9, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1059 | `0x43602d` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1060 | `0x436030` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 1061 | `0x436030` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1062 | `0x436036` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1063 | `0x436036` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000853, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1064 | `0x436036` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c4b, 4)` | Load value from memory address |
| 1065 | `0x436036` | **PTRSUB** | `(unique, 0x10000853, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1066 | `0x436036` | **CAST** | `(unique, 0x10000c4b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1067 | `0x43603d` | **INT_ADD** | `(unique, 0x10000c4f, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 1068 | `0x43603d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1069 | `0x43603d` | **INT_SEXT** | `(unique, 0x10000c53, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1070 | `0x43603d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c4f, 4)` | Type cast without changing bit representation |
| 1071 | `0x43603d` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000c53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1072 | `0x436045` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1073 | `0x436047` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000c57, 4)` | P-code operation |
| 1074 | `0x436047` | **CAST** | `(unique, 0x10000c57, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1075 | `0x43604b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 1076 | `0x43604b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1077 | `0x436051` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1078 | `0x436053` | **BRANCH** | `` | `(ram, 0x4361d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 1079 | `0x436058` | **INT_ADD** | `(unique, 0x10000b77, 4)` | `(stack, 0x4, 4), (const, 0x3a4, 4)` | Integer addition |
| 1080 | `0x436058` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1081 | `0x436058` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x1c, 2)` | Integer inequality comparison (!=) |
| 1082 | `0x436058` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1083 | `0x43605f` | **CBRANCH** | `` | `(ram, 0x4360eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1084 | `0x436065` | **INT_ADD** | `(unique, 0x10000b7b, 4)` | `(stack, 0x4, 4), (const, 0x3a6, 4)` | Integer addition |
| 1085 | `0x436065` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1086 | `0x436065` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1087 | `0x43606c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1088 | `0x436071` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1089 | `0x436076` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1090 | `0x436079` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1091 | `0x43607c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100004fd, 2)` | Zero-extend integer to a larger bit-width |
| 1092 | `0x43607c` | **INT_RIGHT** | `(unique, 0x100004fd, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1093 | `0x43607f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1094 | `0x43607f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000857, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1095 | `0x43607f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b7f, 4)` | Load value from memory address |
| 1096 | `0x43607f` | **PTRSUB** | `(unique, 0x10000857, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1097 | `0x43607f` | **CAST** | `(unique, 0x10000b7f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1098 | `0x436086` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 1099 | `0x436086` | **INT_ADD** | `(unique, 0x10000b83, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 1100 | `0x436086` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1101 | `0x436086` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1102 | `0x436086` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000b83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1103 | `0x43608d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1104 | `0x436093` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1105 | `0x43609a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000507, 2)` | Zero-extend integer to a larger bit-width |
| 1106 | `0x43609a` | **INT_RIGHT** | `(unique, 0x10000507, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1107 | `0x43609d` | **INT2FLOAT** | `(unique, 0x10000511, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1108 | `0x4360a1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1109 | `0x4360a1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000085b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1110 | `0x4360a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b87, 4)` | Load value from memory address |
| 1111 | `0x4360a1` | **PTRSUB** | `(unique, 0x1000085b, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1112 | `0x4360a1` | **CAST** | `(unique, 0x10000b87, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1113 | `0x4360a8` | **INT_ADD** | `(unique, 0x10000b8b, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 1114 | `0x4360a8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1115 | `0x4360a8` | **INT_SEXT** | `(unique, 0x10000b8f, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1116 | `0x4360a8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b8b, 4)` | Type cast without changing bit representation |
| 1117 | `0x4360a8` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000b8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1118 | `0x4360ac` | **FLOAT_MULT** | `(unique, 0x1000050d, 4)` | `(unique, 0x10000511, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1119 | `0x4360bb` | **INT_ADD** | `(unique, 0x10000b93, 4)` | `(stack, 0x4, 4), (const, 0x3b6, 4)` | Integer addition |
| 1120 | `0x4360bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1121 | `0x4360bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1122 | `0x4360c5` | **INT2FLOAT** | `(unique, 0x10000521, 4)` | `(unique, 0x10000b97, 4)` | P-code operation |
| 1123 | `0x4360c5` | **CAST** | `(unique, 0x10000b97, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1124 | `0x4360cb` | **INT_ADD** | `(unique, 0x10000b9b, 4)` | `(stack, 0x4, 4), (const, 0x3a6, 4)` | Integer addition |
| 1125 | `0x4360cb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1126 | `0x4360cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1127 | `0x4360d2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1128 | `0x4360d6` | **FLOAT_MULT** | `(unique, 0x1000051d, 4)` | `(unique, 0x10000521, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1129 | `0x4360e3` | **CALL** | `` | `(ram, 0x422760, 8), (stack, 0x4, 4), (unique, 0x17100, 2)...` | Direct function call |
| 1130 | `0x4360e3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1501, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x4360e3` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x1501, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x4360e3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1501, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x4360e3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1501, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x4360e3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1501, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x4360e3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0xa900, 4), (const, 0x1501, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x4360e3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1501, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x4360e3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1501, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x4360e3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1501, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x4360e3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x4, 4), (const, 0x1501, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x4360e3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x1501, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x4360e3` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x1501, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x4360e3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x1501, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x4360e3` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0x1501, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x4360e3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1501, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x4360e3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1501, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x4360e3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1501, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1147 | `0x4360eb` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x4360eb` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x4360eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x4360eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x4360eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x4360eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x4360eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x4360eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x4360eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x4360eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x4360eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x4360eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x4360eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x4360eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x4360eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x4360eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x4360eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1164 | `0x4360ed` | **INT_ADD** | `(unique, 0x10000b9f, 4)` | `(stack, 0x4, 4), (const, 0x3a4, 4)` | Integer addition |
| 1165 | `0x4360ed` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1166 | `0x4360ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b9f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1167 | `0x4360f6` | **CALL** | `(unique, 0x10000ba3, 10)` | `(ram, 0x422620, 8), (stack, 0x4, 4), (unique, 0x17100, 2)` | Direct function call |
| 1168 | `0x4360f6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x4360f6` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x4360f6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x4360f6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x4360f6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x4360f6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x4360f6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x4360f6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x4360f6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x4360f6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x4360f6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x151f, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x4360f6` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x151f, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x4360f6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x151f, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x4360f6` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0x151f, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x4360f6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x4360f6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x4360f6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x151f, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x4360f6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000ba3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1186 | `0x4360fb` | **INT_ADD** | `(unique, 0x10000bad, 4)` | `(stack, 0x4, 4), (const, 0x3a6, 4)` | Integer addition |
| 1187 | `0x4360fb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1188 | `0x4360fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1189 | `0x436102` | **INT_ADD** | `(unique, 0x10000bb1, 4)` | `(stack, 0x4, 4), (const, 0x3a4, 4)` | Integer addition |
| 1190 | `0x436102` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1191 | `0x436102` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bb1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1192 | `0x436109` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1193 | `0x43610e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1194 | `0x436113` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1195 | `0x436116` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x1000054d, 2)` | Zero-extend integer to a larger bit-width |
| 1196 | `0x436116` | **INT_RIGHT** | `(unique, 0x1000054d, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1197 | `0x436119` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 1198 | `0x436119` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000085f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1199 | `0x436119` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bb5, 4)` | Load value from memory address |
| 1200 | `0x436119` | **PTRSUB** | `(unique, 0x1000085f, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1201 | `0x436119` | **CAST** | `(unique, 0x10000bb5, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1202 | `0x436120` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 1203 | `0x436120` | **INT_ADD** | `(unique, 0x10000bb9, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 1204 | `0x436120` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1205 | `0x436120` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1206 | `0x436120` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000bb9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1207 | `0x436129` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1208 | `0x43612e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1209 | `0x436134` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1210 | `0x436137` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| 1211 | `0x436137` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1212 | `0x43613d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000557, 2)` | Zero-extend integer to a larger bit-width |
| 1213 | `0x43613d` | **INT_RIGHT** | `(unique, 0x10000557, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1214 | `0x436140` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3eaaaaab, 4)` | P-code operation |
| 1215 | `0x436140` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1216 | `0x436146` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1217 | `0x436146` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000863, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1218 | `0x436146` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bbd, 4)` | Load value from memory address |
| 1219 | `0x436146` | **PTRSUB** | `(unique, 0x10000863, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1220 | `0x436146` | **CAST** | `(unique, 0x10000bbd, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1221 | `0x43614d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 1222 | `0x436153` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 1223 | `0x436153` | **INT_ADD** | `(unique, 0x10000bc1, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 1224 | `0x436153` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1225 | `0x436153` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1226 | `0x436153` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000bc1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1227 | `0x436158` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1228 | `0x43615a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1229 | `0x43615d` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1230 | `0x436163` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 1231 | `0x436163` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1232 | `0x43616d` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1233 | `0x436173` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1234 | `0x436176` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1235 | `0x436178` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1236 | `0x43617c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 1237 | `0x43617c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1238 | `0x436182` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1239 | `0x436185` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000561, 2)` | Zero-extend integer to a larger bit-width |
| 1240 | `0x436185` | **INT_RIGHT** | `(unique, 0x10000561, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1241 | `0x436188` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1242 | `0x436188` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000867, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1243 | `0x436188` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bc5, 4)` | Load value from memory address |
| 1244 | `0x436188` | **PTRSUB** | `(unique, 0x10000867, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1245 | `0x436188` | **CAST** | `(unique, 0x10000bc5, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1246 | `0x43618f` | **INT_ADD** | `(unique, 0x10000bc9, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 1247 | `0x43618f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1248 | `0x43618f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1249 | `0x43618f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bc9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1250 | `0x436195` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000563, 2)` | Zero-extend integer to a larger bit-width |
| 1251 | `0x436195` | **INT_RIGHT** | `(unique, 0x10000563, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1252 | `0x436198` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1253 | `0x436198` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000086b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1254 | `0x436198` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bcd, 4)` | Load value from memory address |
| 1255 | `0x436198` | **PTRSUB** | `(unique, 0x1000086b, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1256 | `0x436198` | **CAST** | `(unique, 0x10000bcd, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1257 | `0x43619f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1258 | `0x4361a1` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1259 | `0x4361a7` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1260 | `0x4361aa` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1261 | `0x4361b4` | **INT_ADD** | `(unique, 0x10000bd1, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 1262 | `0x4361b4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1263 | `0x4361b4` | **INT_SEXT** | `(unique, 0x10000bd5, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1264 | `0x4361b4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bd1, 4)` | Type cast without changing bit representation |
| 1265 | `0x4361b4` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000bd5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1266 | `0x4361b8` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1267 | `0x4361c0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 1268 | `0x4361c0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1269 | `0x4361c6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1270 | `0x4361c8` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000bd9, 4)` | P-code operation |
| 1271 | `0x4361c8` | **CAST** | `(unique, 0x10000bd9, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1272 | `0x4361cc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 1273 | `0x4361cc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1274 | `0x4361d2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1275 | `0x4361d4` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 1276 | `0x4361d4` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 1277 | `0x4361d4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1278 | `0x4361d4` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1279 | `0x4361d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1280 | `0x4361d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1281 | `0x4361d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x4361d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1283 | `0x4361d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1284 | `0x4361d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1285 | `0x4361d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1286 | `0x4361d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1287 | `0x4361d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1288 | `0x4361d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1289 | `0x4361d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1290 | `0x4361d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1291 | `0x4361d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1292 | `0x4361d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1293 | `0x4361d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1294 | `0x4361d4` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1295 | `0x4361d6` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 1296 | `0x4361d8` | **INT_ADD** | `(unique, 0x10000c5b, 4)` | `(stack, 0x4, 4), (const, 0x3b5, 4)` | Integer addition |
| 1297 | `0x4361d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1298 | `0x4361d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1299 | `0x4361e0` | **INT_ADD** | `(unique, 0x10000c5f, 4)` | `(stack, 0x4, 4), (const, 0x3a4, 4)` | Integer addition |
| 1300 | `0x4361e0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1301 | `0x4361e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c5f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1302 | `0x4361e7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 1303 | `0x4361ea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1304 | `0x4361f6` | **CALL** | `` | `(ram, 0x422760, 8), (stack, 0x4, 4), (unique, 0x17100, 2)...` | Direct function call |
| 1305 | `0x4361f6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x4361f6` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x4361f6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x4361f6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x4361f6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x4361f6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x4361f6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x4361f6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x4361f6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x4361f6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x4361f6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x4361f6` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x4361f6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x4361f6` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x4361f6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x4361f6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x4361f6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1322 | `0x436210` | **CALL** | `(unique, 0x10000c63, 10)` | `(ram, 0x4325c0, 8), (stack, 0x4, 4), (const, 0x0, 4), (st...` | Direct function call |
| 1323 | `0x436210` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x436210` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x436210` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x436210` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x436210` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x436210` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x436210` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x436210` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x436210` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x436210` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x436210` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x436210` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x436210` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x436210` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x436210` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x436210` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x436210` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdf7, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x436210` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c63, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1341 | `0x436215` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x10000c6d, 4)` | P-code operation |
| 1342 | `0x436215` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 1343 | `0x436215` | **CAST** | `(unique, 0x10000c6d, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1344 | `0x43621c` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 1345 | `0x43621c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 1346 | `0x436222` | **FLOAT2FLOAT** | `(unique, 0x10000c71, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1347 | `0x436222` | **CAST** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000c71, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1348 | `0x43622b` | **CBRANCH** | `` | `(ram, 0x436247, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1349 | `0x436230` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 1350 | `0x436230` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1351 | `0x436230` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1352 | `0x436236` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 1353 | `0x436236` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 1354 | `0x436241` | **CBRANCH** | `` | `(ram, 0x436230, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1355 | `0x436247` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 1356 | `0x436247` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1357 | `0x43624f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 1358 | `0x436252` | **CBRANCH** | `` | `(ram, 0x436277, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1359 | `0x436260` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 1360 | `0x436260` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 1361 | `0x436260` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1362 | `0x436266` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 1363 | `0x43626e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 1364 | `0x436271` | **CBRANCH** | `` | `(ram, 0x436260, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1365 | `0x436277` | **INT_ADD** | `(unique, 0x10000c75, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 1366 | `0x436277` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1367 | `0x436277` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x436277` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c75, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1369 | `0x43627a` | **INT_ADD** | `(unique, 0x10000c79, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 1370 | `0x43627a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1371 | `0x43627a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1372 | `0x43627d` | **INT_ADD** | `(unique, 0x10000c7d, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 1373 | `0x43627d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1374 | `0x43627d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c7d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1375 | `0x436282` | **FLOAT_MULT** | `(unique, 0x10000611, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1376 | `0x436286` | **FLOAT_MULT** | `(unique, 0x10000625, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1377 | `0x436288` | **FLOAT_ADD** | `(unique, 0x10000609, 4)` | `(unique, 0x10000625, 4), (unique, 0x10000611, 4)` | Floating-point addition |
| | | | | | |
| 1378 | `0x43628c` | **FLOAT_MULT** | `(unique, 0x100005c1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1379 | `0x43628e` | **FLOAT_ADD** | `(unique, 0x100005c5, 4)` | `(unique, 0x100005c1, 4), (unique, 0x10000609, 4)` | Floating-point addition |
| | | | | | |
| 1380 | `0x436290` | **FLOAT_SQRT** | `(unique, 0x100005cd, 4)` | `(unique, 0x100005c5, 4)` | Floating-point square root |
| | | | | | |
| 1381 | `0x4362a0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100005cd, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1382 | `0x4362a3` | **CBRANCH** | `` | `(ram, 0x436313, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1383 | `0x4362a7` | **COPY** | `(unique, 0x100005f1, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1384 | `0x4362b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x100005f1, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1385 | `0x4362b5` | **FLOAT_NEG** | `(unique, 0x10000c8d, 4)` | `(unique, 0x10000c89, 4)` | Floating-point negation (unary minus) |
| 1386 | `0x4362b5` | **CAST** | `(unique, 0x10000c89, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 1387 | `0x4362b5` | **CAST** | `(unique, 0x1000064d, 4)` | `(unique, 0x10000c8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1388 | `0x4362bb` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(unique, 0x10000c91, 4)` | P-code operation |
| 1389 | `0x4362bb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 1390 | `0x4362bb` | **CAST** | `(unique, 0x10000c91, 4)` | `(unique, 0x1000064d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1391 | `0x4362c4` | **CBRANCH** | `` | `(ram, 0x4362d5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 1392 | `0x4362c4` | **COPY** | `(unique, 0x100009e5, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1393 | `0x4362cd` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000c95, 4)` | P-code operation |
| 1394 | `0x4362cd` | **CAST** | `(unique, 0x10000c95, 4)` | `(unique, 0x1000064d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1395 | `0x4362d1` | **COPY** | `(unique, 0x100009e9, 4)` | `(unique, 0x1000064d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1396 | `0x4362d5` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x10000c99, 4)` | P-code operation |
| 1397 | `0x4362d5` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 1398 | `0x4362d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100009e5, 4), (unique, 0x100009e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x4362d5` | **CAST** | `(unique, 0x10000c99, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1400 | `0x4362db` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 1401 | `0x4362de` | **CBRANCH** | `` | `(ram, 0x4362ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1402 | `0x4362e4` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1403 | `0x4362ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1404 | `0x4362ee` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1405 | `0x4362f6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49d420, 8), (stack, 0x4, 4)` | Direct function call |
| 1406 | `0x4362f6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x4362f6` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x4362f6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x4362f6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x4362f6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x4362f6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x4362f6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x4362f6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000064d, 4), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x4362f6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x4362f6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x4362f6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x4362f6` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x4362f6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x4362f6` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x4362f6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x4362f6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x4362f6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1423 | `0x4362fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1424 | `0x436300` | **CBRANCH** | `` | `(ram, 0x436337, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1425 | `0x436303` | **CALL** | `` | `(ram, 0x41c050, 8), (stack, 0x4, 4)` | Direct function call |
| 1426 | `0x436303` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x436303` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x436303` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x436303` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x436303` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x436303` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x436303` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x436303` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x436303` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x436303` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x436303` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x1000, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x436303` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x1000, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x436303` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x1000, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x436303` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0x1000, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x436303` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x436303` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x436303` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1443 | `0x436308` | **COPY** | `(unique, 0x10000665, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1444 | `0x436311` | **BRANCH** | `` | `(ram, 0x43633b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1445 | `0x436313` | **FLOAT_SUB** | `(unique, 0x10000c81, 4)` | `(const, 0x3f666666, 4), (unique, 0x100005cd, 4)` | Floating-point subtraction |
| 1446 | `0x436313` | **CAST** | `(unique, 0x100005e1, 4)` | `(unique, 0x10000c81, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_3.md)