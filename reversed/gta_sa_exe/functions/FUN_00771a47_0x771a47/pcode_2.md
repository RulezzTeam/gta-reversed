_Part 2 of 2_ | [Previous part](pcode.md)

---

| 703 | `0x771e18` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x771e18` | **COPY** | `(unique, 0x100003bd, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 705 | `0x771e18` | **COPY** | `(unique, 0x10000435, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 706 | `0x771e1a` | **CBRANCH** | `` | `(ram, 0x771e04, 1), (unique, 0x100002cd, 1)` | Conditional branch based on boolean condition |
| 707 | `0x771e1a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x771e1a` | **BOOL_NEGATE** | `(unique, 0x100002cd, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 709 | `0x771e1e` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x87a490, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 710 | `0x771e23` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 711 | `0x771e26` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 712 | `0x771e27` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 713 | `0x771e27` | **COPY** | `(unique, 0x100003b1, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 714 | `0x771e27` | **COPY** | `(unique, 0x10000429, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 715 | `0x771e29` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 716 | `0x771e29` | **CBRANCH** | `` | `(ram, 0x771e2b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 717 | `0x771e29` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 718 | `0x771e29` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 719 | `0x771e29` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 720 | `0x771e29` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 721 | `0x771e29` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 722 | `0x771e29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 723 | `0x771e29` | **CBRANCH** | `` | `(ram, 0x771e29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 724 | `0x771e29` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x771e29` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003b1, 4), (unique, 0x100003b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x771e29` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000429, 4), (unique, 0x1000042d, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x771e29` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x771e29` | **COPY** | `(unique, 0x100003b5, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 729 | `0x771e29` | **COPY** | `(unique, 0x1000042d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 730 | `0x771e2b` | **CBRANCH** | `` | `(ram, 0x771e3e, 1), (unique, 0x100002ce, 1)` | Conditional branch based on boolean condition |
| 731 | `0x771e2b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x771e2b` | **BOOL_NEGATE** | `(unique, 0x100002ce, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 733 | `0x771e2f` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x87a48c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 734 | `0x771e34` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 735 | `0x771e37` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 736 | `0x771e38` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 737 | `0x771e38` | **COPY** | `(unique, 0x100003a9, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 738 | `0x771e38` | **COPY** | `(unique, 0x10000421, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 739 | `0x771e3a` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 740 | `0x771e3a` | **CBRANCH** | `` | `(ram, 0x771e3c, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 741 | `0x771e3a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 742 | `0x771e3a` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 743 | `0x771e3a` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 744 | `0x771e3a` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 745 | `0x771e3a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 746 | `0x771e3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 747 | `0x771e3a` | **CBRANCH** | `` | `(ram, 0x771e3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 748 | `0x771e3a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x771e3a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003a9, 4), (unique, 0x100003ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x771e3a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000421, 4), (unique, 0x10000425, 4)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x771e3a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x771e3a` | **COPY** | `(unique, 0x100003ad, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 753 | `0x771e3a` | **COPY** | `(unique, 0x10000425, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 754 | `0x771e3c` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 755 | `0x771e3c` | **CBRANCH** | `` | `(ram, 0x771e4b, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 756 | `0x771e3c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 757 | `0x771e3e` | **COPY** | `(register, 0x0, 4)` | `(const, 0xa000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 758 | `0x771e43` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 759 | `0x771e43` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 760 | `0x771e46` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 761 | `0x771e49` | **BRANCH** | `` | `(ram, 0x771e6b, 1)` | Unconditional jump to target address |
| 762 | `0x771e49` | **COPY** | `(unique, 0x10000395, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 763 | `0x771e4b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 764 | `0x771e4e` | **CBRANCH** | `` | `(ram, 0x771e73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 765 | `0x771e4e` | **COPY** | `(unique, 0x100003f1, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 766 | `0x771e52` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879c28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 767 | `0x771e57` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 768 | `0x771e5a` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 769 | `0x771e5b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 770 | `0x771e5b` | **COPY** | `(unique, 0x10000401, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 771 | `0x771e5b` | **COPY** | `(unique, 0x10000451, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 772 | `0x771e5d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 773 | `0x771e5d` | **CBRANCH** | `` | `(ram, 0x771e5f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 774 | `0x771e5d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 775 | `0x771e5d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 776 | `0x771e5d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 777 | `0x771e5d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 778 | `0x771e5d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 779 | `0x771e5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 780 | `0x771e5d` | **CBRANCH** | `` | `(ram, 0x771e5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 781 | `0x771e5d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x771e5d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000401, 4), (unique, 0x10000405, 4)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x771e5d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000451, 4), (unique, 0x10000455, 4)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x771e5d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x771e5d` | **COPY** | `(unique, 0x10000405, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 786 | `0x771e5d` | **COPY** | `(unique, 0x10000455, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 787 | `0x771e5f` | **CBRANCH** | `` | `(ram, 0x771e73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 788 | `0x771e5f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 789 | `0x771e61` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xb000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 790 | `0x771e68` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 791 | `0x771e68` | **COPY** | `(unique, 0x10000399, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 792 | `0x771e76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 793 | `0x771e76` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003d1, 4), (unique, 0x100003d5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x771e76` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000377, 4), (stack, 0xffffffffffffffd0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x771e76` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000373, 4), (stack, 0xffffffffffffffd4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x771e76` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000037f, 4), (stack, 0xffffffffffffffd8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x771e76` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000037b, 4), (stack, 0xffffffffffffffdc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x771e76` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000035e, 4), (stack, 0xffffffffffffffe0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x771e76` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000383, 4), (stack, 0xffffffffffffffe4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x771e76` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x771e76` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000036f, 4), (stack, 0xffffffffffffffec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x771e76` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000367, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x771e76` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000036b, 4), (stack, 0xfffffffffffffff8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x771e76` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 805 | `0x771e79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 806 | `0x771e7b` | **CBRANCH** | `` | `(ram, 0x771ec7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 807 | `0x771e80` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 808 | `0x771e84` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 809 | `0x771e88` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 810 | `0x771e93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 811 | `0x771e93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 812 | `0x771e96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 813 | `0x771e98` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x771724, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 814 | `0x771e98` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x771e98` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x771e98` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x771e98` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x771e98` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x771e98` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x771e98` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x771e98` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x771e98` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x771e98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 824 | `0x771e9d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 825 | `0x771e9f` | **CBRANCH** | `` | `(ram, 0x771afd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 826 | `0x771ea5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000377, 4), (unique, 0x10000377, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x771ea5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000373, 4), (unique, 0x10000373, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x771ea5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000037f, 4), (unique, 0x1000037f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x771ea5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000037b, 4), (unique, 0x1000037b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x771ea5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000035e, 4), (unique, 0x1000035e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x771ea5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000383, 4), (unique, 0x10000383, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x771ea5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000387, 4), (unique, 0x10000387, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x771ea5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000036f, 4), (unique, 0x1000036f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x771ea5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000367, 4), (unique, 0x10000367, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x771ea5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000036b, 4), (unique, 0x1000036b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 836 | `0x771ea7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x2c, 4)` | Direct function call |
| 837 | `0x771ea7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x771ea7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x771ea7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x771ea7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x771ea7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x771ea7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x771ea7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x771ea7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x771ea7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x771ea7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 847 | `0x771eac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 848 | `0x771eaf` | **CBRANCH** | `` | `(ram, 0x771f2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 849 | `0x771ec0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784a6d, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 850 | `0x771ec0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x771ec0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x771ec0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x771ec0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x771ec0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x771ec0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x771ec0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x771ec0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x771ec0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x771ec0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 860 | `0x771ec5` | **BRANCH** | `` | `(ram, 0x771f30, 1)` | Unconditional jump to target address |
| | | | | | |
| 861 | `0x771eca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 862 | `0x771ecc` | **CBRANCH** | `` | `(ram, 0x771f20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 863 | `0x771ece` | **INT_ADD** | `(unique, 0x100004b7, 4)` | `(stack, 0x8, 4), (const, 0x28, 4)` | Integer addition |
| 864 | `0x771ece` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 865 | `0x771ece` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 866 | `0x771ed1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 867 | `0x771ed3` | **CBRANCH** | `` | `(ram, 0x771ef7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 868 | `0x771ed5` | **INT_ADD** | `(unique, 0x100004bb, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 869 | `0x771ed5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 870 | `0x771ed5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 871 | `0x771ee8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 872 | `0x771eea` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (stack, 0x4, 4)...` | Direct function call |
| 873 | `0x771eea` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x771eea` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x771eea` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x771eea` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x771eea` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x771eea` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x771eea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x771eea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x771eea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x771eea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x771eea` | **COPY** | `(unique, 0x100002e6, 4)` | `(const, 0x87a470, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 884 | `0x771ef2` | **BRANCH** | `` | `(ram, 0x771afd, 1)` | Unconditional jump to target address |
| | | | | | |
| 885 | `0x771ef7` | **INT_ADD** | `(unique, 0x100004bf, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 886 | `0x771ef7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 887 | `0x771ef7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 888 | `0x771ef7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 889 | `0x771efb` | **CBRANCH** | `` | `(ram, 0x771afd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 890 | `0x771f04` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x87a454, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 891 | `0x771f09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 892 | `0x771f11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 893 | `0x771f13` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (stack, 0x4, 4)...` | Direct function call |
| 894 | `0x771f13` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x771f13` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x771f13` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x771f13` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x771f13` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x771f13` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x771f13` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x771f13` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x771f13` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x771f13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 904 | `0x771f1b` | **BRANCH** | `` | `(ram, 0x771afd, 1)` | Unconditional jump to target address |
| | | | | | |
| 905 | `0x771f23` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x87a43c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 906 | `0x771f28` | **BRANCH** | `` | `(ram, 0x771f09, 1)` | Unconditional jump to target address |
| | | | | | |
| 907 | `0x771f2e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 908 | `0x771f30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 909 | `0x771f30` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 910 | `0x771f32` | **CBRANCH** | `` | `(ram, 0x771f2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 911 | `0x771f34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 912 | `0x771f36` | **CBRANCH** | `` | `(ram, 0x771f41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 913 | `0x771f38` | **INT_ADD** | `(unique, 0x100004c3, 4)` | `(stack, 0x8, 4), (const, 0x28, 4)` | Integer addition |
| 914 | `0x771f38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 915 | `0x771f38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 916 | `0x771f3b` | **INT_ADD** | `(unique, 0x100004c7, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 917 | `0x771f3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 918 | `0x771f3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 919 | `0x771f3e` | **INT_ADD** | `(unique, 0x100004cb, 4)` | `(stack, 0x8, 4), (const, 0x28, 4)` | Integer addition |
| 920 | `0x771f3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 921 | `0x771f3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 922 | `0x771f41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 923 | `0x771f41` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 924 | `0x771f41` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 925 | `0x771f41` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 926 | `0x771f45` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 927 | `0x771f45` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 928 | `0x771f45` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 929 | `0x771f45` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |