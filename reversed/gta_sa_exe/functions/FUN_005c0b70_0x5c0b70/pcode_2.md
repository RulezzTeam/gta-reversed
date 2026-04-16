_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 680 | `0x5c1194` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 681 | `0x5c1198` | **COPY** | `(register, 0x4, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 682 | `0x5c119d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 683 | `0x5c119d` | **COPY** | `(unique, 0x10000e12, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 684 | `0x5c119d` | **COPY** | `(unique, 0x10000f12, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 685 | `0x5c119f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 686 | `0x5c119f` | **CBRANCH** | `` | `(ram, 0x5c11a1, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 687 | `0x5c119f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 688 | `0x5c119f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 689 | `0x5c119f` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 690 | `0x5c119f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 691 | `0x5c119f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 692 | `0x5c119f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 693 | `0x5c119f` | **CBRANCH** | `` | `(ram, 0x5c119f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 694 | `0x5c119f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x5c119f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e12, 4), (unique, 0x10000e16, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x5c119f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f12, 4), (unique, 0x10000f16, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x5c119f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x5c119f` | **COPY** | `(unique, 0x10000e16, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 699 | `0x5c119f` | **COPY** | `(unique, 0x10000f16, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 700 | `0x5c11a1` | **CBRANCH** | `` | `(ram, 0x5c11f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 701 | `0x5c11a1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 702 | `0x5c11a3` | **INT2FLOAT** | `(unique, 0x10000718, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 703 | `0x5c11aa` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x10000718, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 704 | `0x5c11b5` | **CBRANCH** | `` | `(ram, 0x5c11e9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 705 | `0x5c11bc` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 706 | `0x5c11c5` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 707 | `0x5c11c5` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 708 | `0x5c11ca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 709 | `0x5c11cf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 710 | `0x5c11d4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 711 | `0x5c11e1` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 712 | `0x5c11e1` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5c11e1` | **COPY** | `(unique, 0x10000b46, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 714 | `0x5c11e9` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x4001, 4)` | Direct copy/assignment of a value |
| 715 | `0x5c11e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 716 | `0x5c11ee` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 717 | `0x5c11f3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b0b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 718 | `0x5c11f8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 719 | `0x5c11fc` | **COPY** | `(register, 0x4, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 720 | `0x5c1201` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 721 | `0x5c1201` | **COPY** | `(unique, 0x10000e0a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 722 | `0x5c1201` | **COPY** | `(unique, 0x10000f0a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 723 | `0x5c1203` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 724 | `0x5c1203` | **CBRANCH** | `` | `(ram, 0x5c1205, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 725 | `0x5c1203` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 726 | `0x5c1203` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 727 | `0x5c1203` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 728 | `0x5c1203` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 729 | `0x5c1203` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 730 | `0x5c1203` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 731 | `0x5c1203` | **CBRANCH** | `` | `(ram, 0x5c1203, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 732 | `0x5c1203` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x5c1203` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e0a, 4), (unique, 0x10000e0e, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x5c1203` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f0a, 4), (unique, 0x10000f0e, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x5c1203` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x5c1203` | **COPY** | `(unique, 0x10000e0e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 737 | `0x5c1203` | **COPY** | `(unique, 0x10000f0e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 738 | `0x5c1205` | **CBRANCH** | `` | `(ram, 0x5c1257, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 739 | `0x5c1205` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 740 | `0x5c1207` | **INT2FLOAT** | `(unique, 0x10000765, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 741 | `0x5c120e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x10000765, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 742 | `0x5c1219` | **CBRANCH** | `` | `(ram, 0x5c124d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 743 | `0x5c1220` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 744 | `0x5c1229` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 745 | `0x5c1229` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 746 | `0x5c122e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 747 | `0x5c1233` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 748 | `0x5c1238` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 749 | `0x5c1245` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 750 | `0x5c1245` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5c1245` | **COPY** | `(unique, 0x10000b4a, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 752 | `0x5c124d` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x4002, 4)` | Direct copy/assignment of a value |
| 753 | `0x5c124d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 754 | `0x5c1252` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 755 | `0x5c1257` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b094, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 756 | `0x5c125c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 757 | `0x5c1260` | **COPY** | `(register, 0x4, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 758 | `0x5c1265` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 759 | `0x5c1265` | **COPY** | `(unique, 0x10000e02, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 760 | `0x5c1265` | **COPY** | `(unique, 0x10000f02, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 761 | `0x5c1267` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 762 | `0x5c1267` | **CBRANCH** | `` | `(ram, 0x5c1269, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 763 | `0x5c1267` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 764 | `0x5c1267` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 765 | `0x5c1267` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 766 | `0x5c1267` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 767 | `0x5c1267` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 768 | `0x5c1267` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 769 | `0x5c1267` | **CBRANCH** | `` | `(ram, 0x5c1267, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 770 | `0x5c1267` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x5c1267` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e02, 4), (unique, 0x10000e06, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x5c1267` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f02, 4), (unique, 0x10000f06, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x5c1267` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x5c1267` | **COPY** | `(unique, 0x10000e06, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 775 | `0x5c1267` | **COPY** | `(unique, 0x10000f06, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 776 | `0x5c1269` | **CBRANCH** | `` | `(ram, 0x5c12bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 777 | `0x5c1269` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 778 | `0x5c126b` | **INT2FLOAT** | `(unique, 0x100007b2, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 779 | `0x5c1272` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x100007b2, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 780 | `0x5c127d` | **CBRANCH** | `` | `(ram, 0x5c12b1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 781 | `0x5c1284` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 782 | `0x5c128d` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 783 | `0x5c128d` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 784 | `0x5c1292` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 785 | `0x5c1297` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 786 | `0x5c129c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 787 | `0x5c12a9` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 788 | `0x5c12a9` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x5c12a9` | **COPY** | `(unique, 0x10000b4e, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 790 | `0x5c12b1` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x4004, 4)` | Direct copy/assignment of a value |
| 791 | `0x5c12b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 792 | `0x5c12b6` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 793 | `0x5c12bb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b07c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 794 | `0x5c12c0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 795 | `0x5c12c4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 796 | `0x5c12c9` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 797 | `0x5c12c9` | **COPY** | `(unique, 0x10000dfa, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 798 | `0x5c12c9` | **COPY** | `(unique, 0x10000efa, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 799 | `0x5c12cb` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 800 | `0x5c12cb` | **CBRANCH** | `` | `(ram, 0x5c12cd, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 801 | `0x5c12cb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 802 | `0x5c12cb` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 803 | `0x5c12cb` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 804 | `0x5c12cb` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 805 | `0x5c12cb` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 806 | `0x5c12cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 807 | `0x5c12cb` | **CBRANCH** | `` | `(ram, 0x5c12cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 808 | `0x5c12cb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x5c12cb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000dfa, 4), (unique, 0x10000dfe, 4)` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x5c12cb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000efa, 4), (unique, 0x10000efe, 4)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x5c12cb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x5c12cb` | **COPY** | `(unique, 0x10000dfe, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 813 | `0x5c12cb` | **COPY** | `(unique, 0x10000efe, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 814 | `0x5c12cd` | **CBRANCH** | `` | `(ram, 0x5c131f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 815 | `0x5c12cd` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 816 | `0x5c12cf` | **INT2FLOAT** | `(unique, 0x100007ff, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 817 | `0x5c12d6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x100007ff, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 818 | `0x5c12e1` | **CBRANCH** | `` | `(ram, 0x5c1315, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 819 | `0x5c12e8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 820 | `0x5c12f1` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 821 | `0x5c12f1` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 822 | `0x5c12f6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 823 | `0x5c12fb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 824 | `0x5c1300` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 825 | `0x5c130d` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 826 | `0x5c130d` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5c130d` | **COPY** | `(unique, 0x10000b52, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 828 | `0x5c1315` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x4008, 4)` | Direct copy/assignment of a value |
| 829 | `0x5c1315` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 830 | `0x5c131a` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 831 | `0x5c131f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b068, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 832 | `0x5c1324` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 833 | `0x5c1328` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 834 | `0x5c132d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 835 | `0x5c132d` | **COPY** | `(unique, 0x10000df2, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 836 | `0x5c132d` | **COPY** | `(unique, 0x10000ef2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 837 | `0x5c132f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 838 | `0x5c132f` | **CBRANCH** | `` | `(ram, 0x5c1331, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 839 | `0x5c132f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 840 | `0x5c132f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 841 | `0x5c132f` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 842 | `0x5c132f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 843 | `0x5c132f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 844 | `0x5c132f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 845 | `0x5c132f` | **CBRANCH** | `` | `(ram, 0x5c132f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 846 | `0x5c132f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x5c132f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000df2, 4), (unique, 0x10000df6, 4)` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x5c132f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000ef2, 4), (unique, 0x10000ef6, 4)` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x5c132f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x5c132f` | **COPY** | `(unique, 0x10000df6, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 851 | `0x5c132f` | **COPY** | `(unique, 0x10000ef6, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 852 | `0x5c1331` | **CBRANCH** | `` | `(ram, 0x5c1383, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 853 | `0x5c1331` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 854 | `0x5c1333` | **INT2FLOAT** | `(unique, 0x1000084c, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 855 | `0x5c133a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x1000084c, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 856 | `0x5c1345` | **CBRANCH** | `` | `(ram, 0x5c1379, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 857 | `0x5c134c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 858 | `0x5c1355` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 859 | `0x5c1355` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 860 | `0x5c135a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 861 | `0x5c135f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 862 | `0x5c1364` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 863 | `0x5c1371` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 864 | `0x5c1371` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x5c1371` | **COPY** | `(unique, 0x10000b56, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 866 | `0x5c1379` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x4010, 4)` | Direct copy/assignment of a value |
| 867 | `0x5c1379` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 868 | `0x5c137e` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 869 | `0x5c1383` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b054, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 870 | `0x5c1388` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 871 | `0x5c138c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 872 | `0x5c1391` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 873 | `0x5c1391` | **COPY** | `(unique, 0x10000dea, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 874 | `0x5c1391` | **COPY** | `(unique, 0x10000eea, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 875 | `0x5c1393` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 876 | `0x5c1393` | **CBRANCH** | `` | `(ram, 0x5c1395, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 877 | `0x5c1393` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 878 | `0x5c1393` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 879 | `0x5c1393` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 880 | `0x5c1393` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 881 | `0x5c1393` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 882 | `0x5c1393` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 883 | `0x5c1393` | **CBRANCH** | `` | `(ram, 0x5c1393, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 884 | `0x5c1393` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x5c1393` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000dea, 4), (unique, 0x10000dee, 4)` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x5c1393` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000eea, 4), (unique, 0x10000eee, 4)` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x5c1393` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x5c1393` | **COPY** | `(unique, 0x10000dee, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 889 | `0x5c1393` | **COPY** | `(unique, 0x10000eee, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 890 | `0x5c1395` | **CBRANCH** | `` | `(ram, 0x5c13e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 891 | `0x5c1395` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 892 | `0x5c1397` | **INT2FLOAT** | `(unique, 0x10000899, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 893 | `0x5c139e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x10000899, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 894 | `0x5c13a9` | **CBRANCH** | `` | `(ram, 0x5c13dd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 895 | `0x5c13b0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 896 | `0x5c13b9` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 897 | `0x5c13b9` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 898 | `0x5c13be` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 899 | `0x5c13c3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 900 | `0x5c13c8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 901 | `0x5c13d5` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 902 | `0x5c13d5` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x5c13d5` | **COPY** | `(unique, 0x10000b5a, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 904 | `0x5c13dd` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x4020, 4)` | Direct copy/assignment of a value |
| 905 | `0x5c13dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 906 | `0x5c13e2` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 907 | `0x5c13e7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b040, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 908 | `0x5c13ec` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 909 | `0x5c13f0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 910 | `0x5c13f5` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 911 | `0x5c13f5` | **COPY** | `(unique, 0x10000de2, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 912 | `0x5c13f5` | **COPY** | `(unique, 0x10000ee2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 913 | `0x5c13f7` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 914 | `0x5c13f7` | **CBRANCH** | `` | `(ram, 0x5c13f9, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 915 | `0x5c13f7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 916 | `0x5c13f7` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 917 | `0x5c13f7` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 918 | `0x5c13f7` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 919 | `0x5c13f7` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 920 | `0x5c13f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 921 | `0x5c13f7` | **CBRANCH** | `` | `(ram, 0x5c13f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 922 | `0x5c13f7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x5c13f7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000de2, 4), (unique, 0x10000de6, 4)` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x5c13f7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000ee2, 4), (unique, 0x10000ee6, 4)` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x5c13f7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x5c13f7` | **COPY** | `(unique, 0x10000de6, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 927 | `0x5c13f7` | **COPY** | `(unique, 0x10000ee6, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 928 | `0x5c13f9` | **CBRANCH** | `` | `(ram, 0x5c144b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 929 | `0x5c13f9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 930 | `0x5c13fb` | **INT2FLOAT** | `(unique, 0x100008e6, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 931 | `0x5c1402` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x100008e6, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 932 | `0x5c140d` | **CBRANCH** | `` | `(ram, 0x5c1441, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 933 | `0x5c1414` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 934 | `0x5c141d` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 935 | `0x5c141d` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 936 | `0x5c1422` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 937 | `0x5c1427` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 938 | `0x5c142c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 939 | `0x5c1439` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 940 | `0x5c1439` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x5c1439` | **COPY** | `(unique, 0x10000b5e, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 942 | `0x5c1441` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x4040, 4)` | Direct copy/assignment of a value |
| 943 | `0x5c1441` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 944 | `0x5c1446` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 945 | `0x5c144b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b028, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 946 | `0x5c1450` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 947 | `0x5c1454` | **COPY** | `(register, 0x4, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 948 | `0x5c1459` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 949 | `0x5c1459` | **COPY** | `(unique, 0x10000dda, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 950 | `0x5c1459` | **COPY** | `(unique, 0x10000eda, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 951 | `0x5c145b` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 952 | `0x5c145b` | **CBRANCH** | `` | `(ram, 0x5c145d, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 953 | `0x5c145b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 954 | `0x5c145b` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 955 | `0x5c145b` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 956 | `0x5c145b` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 957 | `0x5c145b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 958 | `0x5c145b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 959 | `0x5c145b` | **CBRANCH** | `` | `(ram, 0x5c145b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 960 | `0x5c145b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x5c145b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000dda, 4), (unique, 0x10000dde, 4)` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x5c145b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000eda, 4), (unique, 0x10000ede, 4)` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x5c145b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x5c145b` | **COPY** | `(unique, 0x10000dde, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 965 | `0x5c145b` | **COPY** | `(unique, 0x10000ede, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 966 | `0x5c145d` | **CBRANCH** | `` | `(ram, 0x5c14af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 967 | `0x5c145d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 968 | `0x5c145f` | **INT2FLOAT** | `(unique, 0x10000933, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 969 | `0x5c1466` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x10000933, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 970 | `0x5c1471` | **CBRANCH** | `` | `(ram, 0x5c14a5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 971 | `0x5c1478` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 972 | `0x5c1481` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 973 | `0x5c1481` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 974 | `0x5c1486` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 975 | `0x5c148b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 976 | `0x5c1490` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 977 | `0x5c149d` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 978 | `0x5c149d` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x5c149d` | **COPY** | `(unique, 0x10000b62, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 980 | `0x5c14a5` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x4080, 4)` | Direct copy/assignment of a value |
| 981 | `0x5c14a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 982 | `0x5c14aa` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 983 | `0x5c14af` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b00c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 984 | `0x5c14b4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 985 | `0x5c14b8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 986 | `0x5c14bd` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 987 | `0x5c14bd` | **COPY** | `(unique, 0x10000dd2, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 988 | `0x5c14bd` | **COPY** | `(unique, 0x10000ed2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 989 | `0x5c14bf` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 990 | `0x5c14bf` | **CBRANCH** | `` | `(ram, 0x5c14c1, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 991 | `0x5c14bf` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 992 | `0x5c14bf` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 993 | `0x5c14bf` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 994 | `0x5c14bf` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 995 | `0x5c14bf` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 996 | `0x5c14bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 997 | `0x5c14bf` | **CBRANCH** | `` | `(ram, 0x5c14bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 998 | `0x5c14bf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x5c14bf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000dd2, 4), (unique, 0x10000dd6, 4)` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x5c14bf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000ed2, 4), (unique, 0x10000ed6, 4)` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x5c14bf` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x5c14bf` | **COPY** | `(unique, 0x10000dd6, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1003 | `0x5c14bf` | **COPY** | `(unique, 0x10000ed6, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1004 | `0x5c14c1` | **CBRANCH** | `` | `(ram, 0x5c1513, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1005 | `0x5c14c1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1006 | `0x5c14c3` | **INT2FLOAT** | `(unique, 0x10000980, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 1007 | `0x5c14ca` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x10000980, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 1008 | `0x5c14d5` | **CBRANCH** | `` | `(ram, 0x5c1509, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1009 | `0x5c14dc` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1010 | `0x5c14e5` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 1011 | `0x5c14e5` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1012 | `0x5c14ea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1013 | `0x5c14ef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1014 | `0x5c14f4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1015 | `0x5c1501` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 1016 | `0x5c1501` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xe7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x5c1501` | **COPY** | `(unique, 0x10000b66, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1018 | `0x5c1509` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x4100, 4)` | Direct copy/assignment of a value |
| 1019 | `0x5c1509` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1020 | `0x5c150e` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1021 | `0x5c1513` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86aff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1022 | `0x5c1518` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1023 | `0x5c151c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1024 | `0x5c1521` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1025 | `0x5c1521` | **COPY** | `(unique, 0x10000dca, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1026 | `0x5c1521` | **COPY** | `(unique, 0x10000eca, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1027 | `0x5c1523` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1028 | `0x5c1523` | **CBRANCH** | `` | `(ram, 0x5c1525, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1029 | `0x5c1523` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1030 | `0x5c1523` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1031 | `0x5c1523` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1032 | `0x5c1523` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1033 | `0x5c1523` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1034 | `0x5c1523` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1035 | `0x5c1523` | **CBRANCH** | `` | `(ram, 0x5c1523, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1036 | `0x5c1523` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x5c1523` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000dca, 4), (unique, 0x10000dce, 4)` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x5c1523` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000eca, 4), (unique, 0x10000ece, 4)` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x5c1523` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x5c1523` | **COPY** | `(unique, 0x10000dce, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1041 | `0x5c1523` | **COPY** | `(unique, 0x10000ece, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1042 | `0x5c1525` | **CBRANCH** | `` | `(ram, 0x5c1577, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1043 | `0x5c1525` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1044 | `0x5c1527` | **INT2FLOAT** | `(unique, 0x100009cd, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 1045 | `0x5c152e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x100009cd, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 1046 | `0x5c1539` | **CBRANCH** | `` | `(ram, 0x5c156d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1047 | `0x5c1540` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1048 | `0x5c1549` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 1049 | `0x5c1549` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xef5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1050 | `0x5c154e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1051 | `0x5c1553` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1052 | `0x5c1558` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1053 | `0x5c1565` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 1054 | `0x5c1565` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xf0a, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x5c1565` | **COPY** | `(unique, 0x10000b6a, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1056 | `0x5c156d` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x4200, 4)` | Direct copy/assignment of a value |
| 1057 | `0x5c156d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1058 | `0x5c1572` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1059 | `0x5c1577` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86afd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1060 | `0x5c157c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1061 | `0x5c1580` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1062 | `0x5c1585` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1063 | `0x5c1585` | **COPY** | `(unique, 0x10000dc2, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1064 | `0x5c1585` | **COPY** | `(unique, 0x10000ec2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1065 | `0x5c1587` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1066 | `0x5c1587` | **CBRANCH** | `` | `(ram, 0x5c1589, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1067 | `0x5c1587` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1068 | `0x5c1587` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1069 | `0x5c1587` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1070 | `0x5c1587` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1071 | `0x5c1587` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1072 | `0x5c1587` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1073 | `0x5c1587` | **CBRANCH** | `` | `(ram, 0x5c1587, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1074 | `0x5c1587` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x5c1587` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000dc2, 4), (unique, 0x10000dc6, 4)` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x5c1587` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000ec2, 4), (unique, 0x10000ec6, 4)` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x5c1587` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x5c1587` | **COPY** | `(unique, 0x10000dc6, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1079 | `0x5c1587` | **COPY** | `(unique, 0x10000ec6, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1080 | `0x5c1589` | **CBRANCH** | `` | `(ram, 0x5c15d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1081 | `0x5c1589` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1082 | `0x5c158b` | **INT2FLOAT** | `(unique, 0x10000a1a, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 1083 | `0x5c1592` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x10000a1a, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 1084 | `0x5c159d` | **CBRANCH** | `` | `(ram, 0x5c15d1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1085 | `0x5c15a4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1086 | `0x5c15ad` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 1087 | `0x5c15ad` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xf84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1088 | `0x5c15b2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1089 | `0x5c15b7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1090 | `0x5c15bc` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1091 | `0x5c15c9` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 1092 | `0x5c15c9` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xf99, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x5c15c9` | **COPY** | `(unique, 0x10000b6e, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1094 | `0x5c15d1` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x4400, 4)` | Direct copy/assignment of a value |
| 1095 | `0x5c15d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1096 | `0x5c15d6` | **BRANCH** | `` | `(ram, 0x5c163b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1097 | `0x5c15d8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86afc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1098 | `0x5c15dd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1099 | `0x5c15e1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1100 | `0x5c15e6` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1101 | `0x5c15e6` | **COPY** | `(unique, 0x10000dba, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1102 | `0x5c15e6` | **COPY** | `(unique, 0x10000eba, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1103 | `0x5c15e8` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1104 | `0x5c15e8` | **CBRANCH** | `` | `(ram, 0x5c15ea, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1105 | `0x5c15e8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1106 | `0x5c15e8` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1107 | `0x5c15e8` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1108 | `0x5c15e8` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1109 | `0x5c15e8` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1110 | `0x5c15e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1111 | `0x5c15e8` | **CBRANCH** | `` | `(ram, 0x5c15e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1112 | `0x5c15e8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x5c15e8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000dba, 4), (unique, 0x10000dbe, 4)` | SSA phi-node: merge values from multiple contro... |
| 1114 | `0x5c15e8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000eba, 4), (unique, 0x10000ebe, 4)` | SSA phi-node: merge values from multiple contro... |
| 1115 | `0x5c15e8` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1116 | `0x5c15e8` | **COPY** | `(unique, 0x10000dbe, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1117 | `0x5c15e8` | **COPY** | `(unique, 0x10000ebe, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1118 | `0x5c15ea` | **CBRANCH** | `` | `(ram, 0x5c1676, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1119 | `0x5c15ea` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1120 | `0x5c15f0` | **INT2FLOAT** | `(unique, 0x10000a67, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 1121 | `0x5c15f7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fe6666666666666, 8), (unique, 0x10000a67, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 1122 | `0x5c1602` | **CBRANCH** | `` | `(ram, 0x5c1636, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1123 | `0x5c1609` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1124 | `0x5c1612` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 1125 | `0x5c1612` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1013, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1126 | `0x5c1617` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1127 | `0x5c161c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1128 | `0x5c1621` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1129 | `0x5c162e` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 1130 | `0x5c162e` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x5c162e` | **COPY** | `(unique, 0x10000b72, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1132 | `0x5c1636` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x8001, 4)` | Direct copy/assignment of a value |
| 1133 | `0x5c1636` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1134 | `0x5c163d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a7b00, 8), (stack, 0xfffffffffffffe64, 4)` | Direct function call |
| 1135 | `0x5c163d` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1136 | `0x5c1642` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1137 | `0x5c1642` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1138 | `0x5c1649` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x4, 4)` | Integer multiplication |
| 1139 | `0x5c1649` | **INT_ADD** | `(unique, 0x10000fc6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1140 | `0x5c1649` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 1141 | `0x5c1649` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000fc6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1142 | `0x5c164c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1143 | `0x5c164c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1144 | `0x5c164f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x4, 4)` | Integer multiplication |
| 1145 | `0x5c164f` | **INT_ADD** | `(unique, 0x10000fca, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1146 | `0x5c164f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1147 | `0x5c164f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000fca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1148 | `0x5c1659` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1149 | `0x5c165d` | **INT_ADD** | `(unique, 0x10000fce, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1150 | `0x5c165d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1151 | `0x5c165d` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 1152 | `0x5c165d` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x5c165d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1154 | `0x5c1660` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1155 | `0x5c166e` | **CALL** | `` | `(ram, 0x4ab250, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 1156 | `0x5c166e` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1157 | `0x5c1676` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1158 | `0x5c1676` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x5c1676` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1160 | `0x5c167d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x4, 4)` | Integer multiplication |
| 1161 | `0x5c167d` | **INT_ADD** | `(unique, 0x10000fd2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1162 | `0x5c167d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1163 | `0x5c167d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000fd2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1164 | `0x5c1680` | **SUBPIECE** | `(stack, 0xfffffffffffffe7c, 1)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1165 | `0x5c1684` | **INT_ADD** | `(unique, 0x10000fd6, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 1166 | `0x5c1684` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1167 | `0x5c1684` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fd6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1168 | `0x5c1687` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1169 | `0x5c1687` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1170 | `0x5c168a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x4, 4)` | Integer multiplication |
| 1171 | `0x5c168a` | **INT_ADD** | `(unique, 0x10000fda, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1172 | `0x5c168a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1173 | `0x5c168a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000fda, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1174 | `0x5c168d` | **INT_ADD** | `(unique, 0x10000fde, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1175 | `0x5c168d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1176 | `0x5c168d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fde, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1177 | `0x5c1691` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000ad1, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1178 | `0x5c1691` | **INT_AND** | `(unique, 0x10000ad1, 2)` | `(unique, 0x17100, 2), (const, 0x1000, 2)` | Bitwise AND |
| | | | | | |
| 1179 | `0x5c1694` | **CBRANCH** | `` | `(ram, 0x5c16b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1180 | `0x5c1696` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000ac3, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1181 | `0x5c1696` | **INT_AND** | `(unique, 0x10000ac3, 2)` | `(unique, 0x17100, 2), (const, 0x2000, 2)` | Bitwise AND |
| | | | | | |
| 1182 | `0x5c1699` | **CBRANCH** | `` | `(ram, 0x5c16a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1183 | `0x5c1699` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1184 | `0x5c169b` | **LOAD** | `(unique, 0x10000dae, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1185 | `0x5c169b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 1186 | `0x5c169b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1187 | `0x5c169b` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000dae, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1188 | `0x5c169f` | **CBRANCH** | `` | `(ram, 0x5c16b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1189 | `0x5c16a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000ff2, 4), (register, 0x...` | Store value to memory address |
| 1190 | `0x5c16a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1191 | `0x5c16a1` | **CAST** | `(unique, 0x10000ff2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1192 | `0x5c16a4` | **BRANCH** | `` | `(ram, 0x5c16b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 1193 | `0x5c16a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000ad3, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1194 | `0x5c16a6` | **INT_AND** | `(unique, 0x10000ad3, 2)` | `(unique, 0x17100, 2), (const, 0xc000, 2)` | Bitwise AND |
| | | | | | |
| 1195 | `0x5c16a9` | **CBRANCH** | `` | `(ram, 0x5c16b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1196 | `0x5c16ab` | **INT_ADD** | `(unique, 0x10000fe6, 4)` | `(unique, 0x10000fe2, 4), (const, 0x9, 4)` | Integer addition |
| 1197 | `0x5c16ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1198 | `0x5c16ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 1199 | `0x5c16ab` | **CAST** | `(unique, 0x10000fe2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1200 | `0x5c16ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fe6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1201 | `0x5c16af` | **CBRANCH** | `` | `(ram, 0x5c16b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1202 | `0x5c16b1` | **INT_ADD** | `(unique, 0x10000fee, 4)` | `(unique, 0x10000fea, 4), (const, 0x9, 4)` | Integer addition |
| 1203 | `0x5c16b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 1204 | `0x5c16b1` | **CAST** | `(unique, 0x10000fea, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1205 | `0x5c16b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1206 | `0x5c16b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1207 | `0x5c16b7` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1208 | `0x5c16be` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 1209 | `0x5c16be` | **CBRANCH** | `` | `(ram, 0x5c0c00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1210 | `0x5c16c6` | **INT_ADD** | `(unique, 0x10000ffa, 4)` | `(unique, 0x10000ff6, 4), (const, 0x9, 4)` | Integer addition |
| 1211 | `0x5c16c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1212 | `0x5c16c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 1213 | `0x5c16c6` | **CAST** | `(unique, 0x10000ff6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1214 | `0x5c16c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ffa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1215 | `0x5c16ca` | **CBRANCH** | `` | `(ram, 0x5c16d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1216 | `0x5c16cc` | **LOAD** | `(unique, 0x10000db2, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1217 | `0x5c16cc` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000db2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1218 | `0x5c16cf` | **INT_ADD** | `(unique, 0x10001002, 4)` | `(unique, 0x10000ffe, 4), (const, 0x9, 4)` | Integer addition |
| 1219 | `0x5c16cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 1220 | `0x5c16cf` | **CAST** | `(unique, 0x10000ffe, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1221 | `0x5c16cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001002, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1222 | `0x5c16d2` | **LOAD** | `(unique, 0x10000db6, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1223 | `0x5c16d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 1224 | `0x5c16d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1225 | `0x5c16d2` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000db6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1226 | `0x5c16d6` | **CBRANCH** | `` | `(ram, 0x5c16de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1227 | `0x5c16d8` | **INT_ADD** | `(unique, 0x1000100a, 4)` | `(unique, 0x10001006, 4), (const, 0x9, 4)` | Integer addition |
| 1228 | `0x5c16d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1229 | `0x5c16d8` | **CAST** | `(unique, 0x10001006, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1230 | `0x5c16d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000100a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1231 | `0x5c16db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000100e, 4), (unique, 0x17...` | Store value to memory address |
| 1232 | `0x5c16db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1233 | `0x5c16db` | **CAST** | `(unique, 0x1000100e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1234 | `0x5c16e6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_LEFT** | Left bit shift |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |