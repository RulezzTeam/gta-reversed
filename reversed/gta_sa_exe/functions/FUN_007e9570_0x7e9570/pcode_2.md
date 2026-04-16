_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 686 | `0x7e9a96` | **INT_SUB** | `(unique, 0x1000095b, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Integer subtraction |
| 687 | `0x7e9a96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x7e9a9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 689 | `0x7e9a9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| | | | | | |
| 690 | `0x7e9aa6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 691 | `0x7e9aa9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 692 | `0x7e9aa9` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 693 | `0x7e9ab8` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x1000095f, 4), ...` | Pointer arithmetic with element-size scaling |
| 694 | `0x7e9ab8` | **CAST** | `(unique, 0x1000095f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x7e9aba` | **INT_LESS** | `(unique, 0x100003e0, 1)` | `(unique, 0x100003e1, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 696 | `0x7e9ac0` | **CBRANCH** | `` | `(ram, 0x7e9af7, 1), (unique, 0x100003e0, 1)` | Conditional branch based on boolean condition |
| 697 | `0x7e9ac0` | **MULTIEQUAL** | `(unique, 0x100003e1, 4)` | `(unique, 0x100008ab, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x7e9ac0` | **MULTIEQUAL** | `(unique, 0x100003e5, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x7e9ac0` | **MULTIEQUAL** | `(unique, 0x100003e9, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x7e9ac0` | **MULTIEQUAL** | `(unique, 0x100003ed, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x7e9ac0` | **MULTIEQUAL** | `(unique, 0x100003f1, 4)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x7e9ac0` | **COPY** | `(unique, 0x100008ab, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 703 | `0x7e9ac6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003f1, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 704 | `0x7e9ac8` | **CBRANCH** | `` | `(ram, 0x7e9f51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 705 | `0x7e9ad2` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x100003f1, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 706 | `0x7e9ad3` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100003e1, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 707 | `0x7e9adc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003ed, 4)` | Load value from memory address |
| 708 | `0x7e9adc` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 709 | `0x7e9ade` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 710 | `0x7e9ae6` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 711 | `0x7e9ae6` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 712 | `0x7e9ae6` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100003e1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 713 | `0x7e9aec` | **INT_OR** | `(register, 0x1c, 4)` | `(unique, 0x100003e5, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 714 | `0x7e9aee` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100003ed, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 715 | `0x7e9aff` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x17000, 1), (const, 0x1f, 1)` | Bitwise AND |
| 716 | `0x7e9aff` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x100003e5, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 717 | `0x7e9b05` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000973, 4), (const, 0x4, 4)` | Integer multiplication |
| 718 | `0x7e9b05` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000043a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 719 | `0x7e9b05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000977, 4)` | Load value from memory address |
| 720 | `0x7e9b05` | **PTRSUB** | `(unique, 0x1000043a, 4)` | `(const, 0x0, 4), (const, 0x8e21b8, 4)` | Pointer subtraction or struct field offset access |
| 721 | `0x7e9b05` | **CAST** | `(unique, 0x10000973, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 722 | `0x7e9b05` | **CAST** | `(unique, 0x10000977, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 723 | `0x7e9b0c` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Bitwise AND |
| | | | | | |
| 724 | `0x7e9b0e` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x6f00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 725 | `0x7e9b10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 726 | `0x7e9b10` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 727 | `0x7e9b1b` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 728 | `0x7e9b1b` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 729 | `0x7e9b1b` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 730 | `0x7e9b1d` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x1000097b, 4), ...` | Pointer arithmetic with element-size scaling |
| 731 | `0x7e9b1d` | **CAST** | `(unique, 0x1000097b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 732 | `0x7e9b21` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 733 | `0x7e9b24` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 734 | `0x7e9b27` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 735 | `0x7e9b2a` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100003e1, 4), (unique, 0x100001cf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 736 | `0x7e9b2a` | **INT_2COMP** | `(unique, 0x100001cf, 4)` | `(unique, 0x1000097f, 4)` | Two's complement negation (unary minus) |
| 737 | `0x7e9b2a` | **CAST** | `(unique, 0x1000097f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x7e9b2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 739 | `0x7e9b2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 740 | `0x7e9b2f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x102, 4)` | Integer addition |
| 741 | `0x7e9b2f` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 742 | `0x7e9b3a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 743 | `0x7e9b3e` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x7d00, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 744 | `0x7e9b3e` | **CBRANCH** | `` | `(ram, 0x7e9f90, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 745 | `0x7e9b44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 746 | `0x7e9b49` | **CBRANCH** | `` | `(ram, 0x7e9b5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 747 | `0x7e9b4b` | **INT_EQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 748 | `0x7e9b4e` | **CBRANCH** | `` | `(ram, 0x7e9f90, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 749 | `0x7e9b54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 750 | `0x7e9b54` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 751 | `0x7e9b57` | **INT_SUB** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer subtraction |
| 752 | `0x7e9b57` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 753 | `0x7e9b57` | **INT_ADD** | `(unique, 0x1000099f, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 754 | `0x7e9b57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 755 | `0x7e9b57` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000099f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x7e9b5b` | **BRANCH** | `` | `(ram, 0x7e9b5f, 1)` | Unconditional jump to target address |
| | | | | | |
| 757 | `0x7e9b5d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 758 | `0x7e9b5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 759 | `0x7e9b5f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x7e9b5f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x7e9b5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x7e9b5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 763 | `0x7e9b62` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 764 | `0x7e9b63` | **INT_SUB** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer subtraction |
| 765 | `0x7e9b63` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 766 | `0x7e9b63` | **INT_ADD** | `(unique, 0x100009a3, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 767 | `0x7e9b63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 768 | `0x7e9b63` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100009a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x7e9b6b` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4)` | Integer subtraction |
| 770 | `0x7e9b6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 771 | `0x7e9b70` | **CBRANCH** | `` | `(ram, 0x7e9b5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 772 | `0x7e9b72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 773 | `0x7e9b72` | **COPY** | `(unique, 0x1000040e, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 774 | `0x7e9b72` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 775 | `0x7e9b75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 776 | `0x7e9b75` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x7e9b75` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x7e9b75` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x100003e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x7e9b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x100003ed, 4)` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x7e9b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x100003f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x7e9b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x1000040e, 4)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x7e9b75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x7e9b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x7e9b75` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 785 | `0x7e9b78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 786 | `0x7e9b78` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 787 | `0x7e9b7d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 788 | `0x7e9b80` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 789 | `0x7e9b83` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 790 | `0x7e9b86` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x102, 4)` | Integer addition |
| 791 | `0x7e9b86` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 792 | `0x7e9b8d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x7d00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 793 | `0x7e9b8f` | **CBRANCH** | `` | `(ram, 0x7e9a0b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 794 | `0x7e9b95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 795 | `0x7e9b95` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x7e9b95` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x7e9b95` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x7e9b95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x7e9b95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x7e9b95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x7e9b95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x7e9b95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x7e9b95` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 804 | `0x7e9b98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 805 | `0x7e9b98` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 806 | `0x7e9b9d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 807 | `0x7e9ba1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 808 | `0x7e9ba7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 809 | `0x7e9bab` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 810 | `0x7e9bb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 811 | `0x7e9bb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 812 | `0x7e9bb6` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 813 | `0x7e9bb9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 814 | `0x7e9bbc` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 815 | `0x7e9bbf` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 816 | `0x7e9bc1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x101, 4)` | Integer addition |
| | | | | | |
| 817 | `0x7e9bc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 818 | `0x7e9bc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 819 | `0x7e9bcf` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 820 | `0x7e9bd7` | **PTRSUB** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4), (const, 0x6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 821 | `0x7e9bdf` | **CALL** | `(unique, 0x100009af, 4)` | `(ram, 0x7eaf60, 8), (register, 0x0, 4), (register, 0x4, 4...` | Direct function call |
| 822 | `0x7e9bdf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x7e9bdf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x7e9bdf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x7e9bdf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x7e9bdf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x7e9bdf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x7e9bdf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x7e9bdf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x7e9bdf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x7e9bdf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x7e9bdf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x7e9bdf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 834 | `0x7e9be4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 835 | `0x7e9be4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 836 | `0x7e9beb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 837 | `0x7e9beb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 838 | `0x7e9bf0` | **LOAD** | `(unique, 0x100009b3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 839 | `0x7e9bf0` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 840 | `0x7e9bf0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x7e9bf0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x7e9bf0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x7e9bf0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x7e9bf0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x7e9bf0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x7e9bf0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x7e9bf0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x7e9bf0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x7e9bf0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x7e9bf0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x7e9bf0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 852 | `0x7e9bf0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100009b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x7e9bfa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 854 | `0x7e9bfc` | **CBRANCH** | `` | `(ram, 0x7e9fe4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 855 | `0x7e9c17` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ea2a0, 8), (stack, 0xffffffffffffffd4, 4), (stac...` | Direct function call |
| 856 | `0x7e9c17` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x7e9c17` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x7e9c17` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x7e9c17` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x7e9c17` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x7e9c17` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x7e9c17` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x7e9c17` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x7e9c17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x7e9c17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x7e9c17` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 867 | `0x7e9c1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 868 | `0x7e9c21` | **CBRANCH** | `` | `(ram, 0x7ea030, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 869 | `0x7e9c27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 870 | `0x7e9c27` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 871 | `0x7e9c2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007e7, 4), (const, 0x6, 4)` | Store value to memory address |
| | | | | | |
| 872 | `0x7e9c30` | **BRANCH** | `` | `(ram, 0x7e9c3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 873 | `0x7e9c3a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x7e9c3a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008bf, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x7e9c3a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x7e9c3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x7e9c3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x7e9c3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x7e9c3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x7e9c3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x7e9c3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x7e9c3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x7e9c3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x7e9c3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x7e9c3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x7e9c3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x7e9c3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x7e9c3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 889 | `0x7e9c42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 890 | `0x7e9c42` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 891 | `0x7e9c45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 892 | `0x7e9c45` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 893 | `0x7e9c45` | **CAST** | `(unique, 0x100009df, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 894 | `0x7e9c48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 895 | `0x7e9c4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 896 | `0x7e9c4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 897 | `0x7e9c4c` | **CAST** | `(unique, 0x100009e3, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 898 | `0x7e9c4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 899 | `0x7e9c4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 900 | `0x7e9c54` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x100009e7, 4)` | Store value to memory address |
| 901 | `0x7e9c54` | **CAST** | `(unique, 0x100009e7, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 902 | `0x7e9c5a` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x1000058e, 4), ...` | Pointer arithmetic with element-size scaling |
| 903 | `0x7e9c5a` | **INT_SUB** | `(unique, 0x1000058e, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 904 | `0x7e9c5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 905 | `0x7e9c5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 906 | `0x7e9c5c` | **CAST** | `(unique, 0x100009eb, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 907 | `0x7e9c66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 908 | `0x7e9c66` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 909 | `0x7e9c66` | **CAST** | `(unique, 0x100009ef, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 910 | `0x7e9c69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ea2e0, 8), (unique, 0x100007e7, 4), (stack, 0x8,...` | Direct function call |
| 911 | `0x7e9c69` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x7e9c69` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x7e9c69` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x7e9c69` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x7e9c69` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x7e9c69` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x7e9c69` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x7e9c69` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x7e9c69` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x7e9c69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x7e9c69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 922 | `0x7e9c71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 923 | `0x7e9c74` | **CBRANCH** | `` | `(ram, 0x7ea0c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 924 | `0x7e9c7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 925 | `0x7e9c7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 926 | `0x7e9c7f` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 927 | `0x7e9c87` | **CALL** | `` | `(ram, 0x7ea9e0, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| 928 | `0x7e9c87` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x7e9c87` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x7e9c87` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x7e9c87` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x7e9c87` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x7e9c87` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x7e9c87` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x7e9c87` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x7e9c87` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x7e9c87` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x7e9c87` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 939 | `0x7e9c8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 940 | `0x7e9c8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 941 | `0x7e9c8f` | **LOAD** | `(unique, 0x100009f3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 942 | `0x7e9c8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 943 | `0x7e9c8f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100009f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 944 | `0x7e9c92` | **LOAD** | `(unique, 0x100009f7, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 945 | `0x7e9c92` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100009f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 946 | `0x7e9c94` | **LOAD** | `(unique, 0x100009fb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 947 | `0x7e9c94` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 948 | `0x7e9c94` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100009fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 949 | `0x7e9c97` | **LOAD** | `(unique, 0x100009ff, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 950 | `0x7e9c97` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 951 | `0x7e9c97` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100009ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 952 | `0x7e9c9e` | **LOAD** | `(unique, 0x10000a03, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 953 | `0x7e9c9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 954 | `0x7e9c9e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 955 | `0x7e9ca4` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 956 | `0x7e9cb2` | **CBRANCH** | `` | `(ram, 0x7e9cb9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 957 | `0x7e9cb6` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x100005b2, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 958 | `0x7e9cb6` | **INT_SUB** | `(unique, 0x100005b2, 4)` | `(const, 0xffffffff, 4), (unique, 0x10000a0f, 4)` | Integer subtraction |
| 959 | `0x7e9cb6` | **CAST** | `(unique, 0x10000a0f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 960 | `0x7e9cb7` | **BRANCH** | `` | `(ram, 0x7e9cbe, 1)` | Unconditional jump to target address |
| | | | | | |
| 961 | `0x7e9cb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 962 | `0x7e9cb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 963 | `0x7e9cbc` | **INT_SUB** | `(unique, 0x10000a0b, 4)` | `(unique, 0x17200, 4), (unique, 0x10000a07, 4)` | Integer subtraction |
| 964 | `0x7e9cbc` | **CAST** | `(unique, 0x10000a07, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 965 | `0x7e9cbc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 966 | `0x7e9cbe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 967 | `0x7e9cc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 968 | `0x7e9cc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 969 | `0x7e9cc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 970 | `0x7e9cc7` | **CBRANCH** | `` | `(ram, 0x7ea06c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 971 | `0x7e9ccd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007e7, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 972 | `0x7e9cd3` | **BRANCH** | `` | `(ram, 0x7e95b2, 1)` | Unconditional jump to target address |
| 973 | `0x7e9cd3` | **COPY** | `(unique, 0x10000847, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 974 | `0x7e9cd3` | **COPY** | `(unique, 0x1000088f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 975 | `0x7e9cdc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 976 | `0x7e9cdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 977 | `0x7e9cdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 978 | `0x7e9cdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 979 | `0x7e9cdf` | **CAST** | `(unique, 0x10000b1f, 4)` | `(unique, 0x100007d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 980 | `0x7e9ce4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 981 | `0x7e9ce6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 982 | `0x7e9ce6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 983 | `0x7e9cef` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100007d8, 4), (unique, 0x100005ca, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 984 | `0x7e9cef` | **INT_SUB** | `(unique, 0x100005ca, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 985 | `0x7e9cf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 986 | `0x7e9cf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 987 | `0x7e9cfe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 988 | `0x7e9cfe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 989 | `0x7e9cfe` | **CAST** | `(unique, 0x10000b23, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 990 | `0x7e9d01` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000b27, 4)` | Store value to memory address |
| 991 | `0x7e9d01` | **CAST** | `(unique, 0x10000b27, 4)` | `(unique, 0x100007d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 992 | `0x7e9d04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 993 | `0x7e9d04` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 994 | `0x7e9d04` | **CAST** | `(unique, 0x10000b2b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 995 | `0x7e9d07` | **CALL** | `` | `(ram, 0x7eb120, 8), (unique, 0x100007e7, 4), (stack, 0x8,...` | Direct function call |
| 996 | `0x7e9d07` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100008c3, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x7e9d07` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x7e9d07` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x7e9d07` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x7e9d07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1001 | `0x7e9d16` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 1002 | `0x7e9d1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 1003 | `0x7e9d1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1004 | `0x7e9d22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 1005 | `0x7e9d22` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1006 | `0x7e9d22` | **CAST** | `(unique, 0x10000b4f, 4)` | `(unique, 0x100007d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1007 | `0x7e9d25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1008 | `0x7e9d25` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1009 | `0x7e9d28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 1010 | `0x7e9d28` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1011 | `0x7e9d28` | **CAST** | `(unique, 0x10000b53, 4)` | `(unique, 0x100007dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1012 | `0x7e9d2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1013 | `0x7e9d35` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100007d8, 4), (unique, 0x100005ea, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1014 | `0x7e9d35` | **INT_SUB** | `(unique, 0x100005ea, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 1015 | `0x7e9d3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 1016 | `0x7e9d3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1017 | `0x7e9d3a` | **CAST** | `(unique, 0x10000b57, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1018 | `0x7e9d3d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000b5b, 4)` | Store value to memory address |
| 1019 | `0x7e9d3d` | **CAST** | `(unique, 0x10000b5b, 4)` | `(unique, 0x100007d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1020 | `0x7e9d40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 1021 | `0x7e9d40` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1022 | `0x7e9d40` | **CAST** | `(unique, 0x10000b5f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1023 | `0x7e9d43` | **CALL** | `` | `(ram, 0x7eb120, 8), (unique, 0x100007e7, 4), (stack, 0x8,...` | Direct function call |
| 1024 | `0x7e9d43` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1419, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x7e9d43` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1419, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x7e9d43` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1419, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x7e9d43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1419, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x7e9d43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1419, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1029 | `0x7e9d52` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 1030 | `0x7e9d5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007e7, 4), (const, 0x9, 4)` | Store value to memory address |
| | | | | | |
| 1031 | `0x7e9d61` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100007d0, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1032 | `0x7e9d64` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x100007e0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1033 | `0x7e9d67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 1034 | `0x7e9d67` | **PTRSUB** | `(unique, 0x10000432, 4)` | `(const, 0x0, 4), (const, 0x8e0f74, 4)` | Pointer subtraction or struct field offset access |
| 1035 | `0x7e9d67` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1036 | `0x7e9d67` | **CAST** | `(unique, 0x10000b2f, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1037 | `0x7e9d6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 1038 | `0x7e9d6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1039 | `0x7e9d71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 1040 | `0x7e9d71` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1041 | `0x7e9d71` | **CAST** | `(unique, 0x10000b33, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1042 | `0x7e9d74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 1043 | `0x7e9d74` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1044 | `0x7e9d74` | **CAST** | `(unique, 0x10000b37, 4)` | `(unique, 0x100007dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1045 | `0x7e9d77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1046 | `0x7e9d7b` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000b3b, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 1047 | `0x7e9d7b` | **CAST** | `(unique, 0x10000b3b, 4)` | `(unique, 0x100007d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1048 | `0x7e9d7d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000b3f, 4)` | Store value to memory address |
| 1049 | `0x7e9d7d` | **CAST** | `(unique, 0x10000b3f, 4)` | `(unique, 0x100007d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1050 | `0x7e9d7f` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1051 | `0x7e9d81` | **BRANCH** | `` | `(ram, 0x7ea15b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1052 | `0x7e9d8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1053 | `0x7e9d8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1054 | `0x7e9d8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 1055 | `0x7e9d8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1056 | `0x7e9d8d` | **CAST** | `(unique, 0x10000af7, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1057 | `0x7e9d90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1058 | `0x7e9d92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1059 | `0x7e9d92` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1060 | `0x7e9d95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1061 | `0x7e9d95` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1062 | `0x7e9d9c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000afb, 4)` | Store value to memory address |
| 1063 | `0x7e9d9c` | **CAST** | `(unique, 0x10000afb, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1064 | `0x7e9da2` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100003fe, 4), (unique, 0x10000616, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1065 | `0x7e9da2` | **INT_SUB** | `(unique, 0x10000616, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 1066 | `0x7e9da8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 1067 | `0x7e9da8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1068 | `0x7e9da8` | **CAST** | `(unique, 0x10000aff, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1069 | `0x7e9dae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 1070 | `0x7e9dae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1071 | `0x7e9dae` | **CAST** | `(unique, 0x10000b03, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1072 | `0x7e9db1` | **CALL** | `` | `(ram, 0x7eb120, 8), (unique, 0x100007e7, 4), (stack, 0x8,...` | Direct function call |
| 1073 | `0x7e9db1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x7e9db1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x7e9db1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x7e9db1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x7e9db1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1187, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1078 | `0x7e9dc0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 1079 | `0x7e9dc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007e7, 4), (const, 0x9, 4)` | Store value to memory address |
| | | | | | |
| 1080 | `0x7e9dcf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 1081 | `0x7e9dcf` | **PTRSUB** | `(unique, 0x1000042e, 4)` | `(const, 0x0, 4), (const, 0x8e0f54, 4)` | Pointer subtraction or struct field offset access |
| 1082 | `0x7e9dcf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1083 | `0x7e9dcf` | **CAST** | `(unique, 0x10000b07, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1084 | `0x7e9dd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1085 | `0x7e9dd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1086 | `0x7e9dd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 1087 | `0x7e9dd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1088 | `0x7e9dd9` | **CAST** | `(unique, 0x10000b0b, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1089 | `0x7e9ddc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1090 | `0x7e9dde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1091 | `0x7e9dde` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1092 | `0x7e9de3` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100003fe, 4), (unique, 0x10000632, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1093 | `0x7e9de3` | **INT_SUB** | `(unique, 0x10000632, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 1094 | `0x7e9de5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000b0f, 4)` | Store value to memory address |
| 1095 | `0x7e9de5` | **CAST** | `(unique, 0x10000b0f, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1096 | `0x7e9dec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 1097 | `0x7e9dec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1098 | `0x7e9dec` | **CAST** | `(unique, 0x10000b13, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1099 | `0x7e9def` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 1100 | `0x7e9def` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1101 | `0x7e9def` | **CAST** | `(unique, 0x10000b17, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1102 | `0x7e9df3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 1103 | `0x7e9df3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1104 | `0x7e9df3` | **CAST** | `(unique, 0x10000b1b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1105 | `0x7e9df6` | **CALL** | `` | `(ram, 0x7eb120, 8), (unique, 0x100007e7, 4), (stack, 0x8,...` | Direct function call |
| 1106 | `0x7e9df6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x7e9df6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x7e9df6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x7e9df6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x7e9df6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1111 | `0x7e9e05` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 1112 | `0x7e9e0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1113 | `0x7e9e0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1114 | `0x7e9e15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 1115 | `0x7e9e15` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1116 | `0x7e9e15` | **CAST** | `(unique, 0x10000a5b, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1117 | `0x7e9e18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1118 | `0x7e9e1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1119 | `0x7e9e1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1120 | `0x7e9e21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1121 | `0x7e9e21` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1122 | `0x7e9e28` | **PTRADD** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x1000064e, 4), ...` | Pointer arithmetic with element-size scaling |
| 1123 | `0x7e9e28` | **INT_SUB** | `(unique, 0x1000064e, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 1124 | `0x7e9e2e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000a5f, 4)` | Store value to memory address |
| 1125 | `0x7e9e2e` | **CAST** | `(unique, 0x10000a5f, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1126 | `0x7e9e31` | **BRANCH** | `` | `(ram, 0x7ea160, 1)` | Unconditional jump to target address |
| | | | | | |
| 1127 | `0x7e9e3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1128 | `0x7e9e3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1129 | `0x7e9e45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 1130 | `0x7e9e45` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1131 | `0x7e9e45` | **CAST** | `(unique, 0x10000aaf, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1132 | `0x7e9e48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1133 | `0x7e9e4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1134 | `0x7e9e4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1135 | `0x7e9e4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 1136 | `0x7e9e4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1137 | `0x7e9e4d` | **CAST** | `(unique, 0x10000ab3, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1138 | `0x7e9e52` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000ab7, 4)` | Store value to memory address |
| 1139 | `0x7e9e52` | **CAST** | `(unique, 0x10000ab7, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1140 | `0x7e9e56` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000666, 4), ...` | Pointer arithmetic with element-size scaling |
| 1141 | `0x7e9e56` | **INT_SUB** | `(unique, 0x10000666, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 1142 | `0x7e9e58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 1143 | `0x7e9e58` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1144 | `0x7e9e58` | **CAST** | `(unique, 0x10000abb, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1145 | `0x7e9e5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 1146 | `0x7e9e5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1147 | `0x7e9e5b` | **CAST** | `(unique, 0x10000abf, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1148 | `0x7e9e65` | **CALL** | `` | `(ram, 0x7eb120, 8), (unique, 0x100007e7, 4), (stack, 0x8,...` | Direct function call |
| 1149 | `0x7e9e65` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x7e9e65` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x7e9e65` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0xf7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x7e9e65` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x7e9e65` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1154 | `0x7e9e74` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 1155 | `0x7e9e7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 1156 | `0x7e9e7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1157 | `0x7e9e80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100008...` | Store value to memory address |
| 1158 | `0x7e9e80` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1159 | `0x7e9e80` | **CAST** | `(unique, 0x100008f7, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1160 | `0x7e9e83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1161 | `0x7e9e85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1162 | `0x7e9e85` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1163 | `0x7e9e8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1164 | `0x7e9e8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1165 | `0x7e9e93` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x100008fb, 4)` | Store value to memory address |
| 1166 | `0x7e9e93` | **CAST** | `(unique, 0x100008fb, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1167 | `0x7e9e95` | **PTRADD** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000682, 4), ...` | Pointer arithmetic with element-size scaling |
| 1168 | `0x7e9e95` | **INT_SUB** | `(unique, 0x10000682, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 1169 | `0x7e9e9c` | **BRANCH** | `` | `(ram, 0x7ea160, 1)` | Unconditional jump to target address |
| | | | | | |
| 1170 | `0x7e9ea5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 1171 | `0x7e9ea5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1172 | `0x7e9ea8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1173 | `0x7e9ea8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1174 | `0x7e9ea8` | **CAST** | `(unique, 0x10000903, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1175 | `0x7e9eab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1176 | `0x7e9ead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1177 | `0x7e9ead` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1178 | `0x7e9eb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1179 | `0x7e9eb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1180 | `0x7e9eb0` | **CAST** | `(unique, 0x10000907, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1181 | `0x7e9ebe` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x1000090b, 4)` | Store value to memory address |
| 1182 | `0x7e9ebe` | **CAST** | `(unique, 0x1000090b, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1183 | `0x7e9ec0` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000696, 4), ...` | Pointer arithmetic with element-size scaling |
| 1184 | `0x7e9ec0` | **INT_SUB** | `(unique, 0x10000696, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 1185 | `0x7e9ec3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1186 | `0x7e9ec3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1187 | `0x7e9ec3` | **CAST** | `(unique, 0x1000090f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1188 | `0x7e9eca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1189 | `0x7e9eca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1190 | `0x7e9eca` | **CAST** | `(unique, 0x10000913, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1191 | `0x7e9ecd` | **CALL** | `` | `(ram, 0x7eb120, 8), (unique, 0x100007e7, 4), (stack, 0x8,...` | Direct function call |
| 1192 | `0x7e9ecd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x7e9ecd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x7e9ecd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x7e9ecd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x7e9ecd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1197 | `0x7e9edc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 1198 | `0x7e9ee1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007e7, 4), (const, 0x9, 4)` | Store value to memory address |
| | | | | | |
| 1199 | `0x7e9ee7` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1200 | `0x7e9ee9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 1201 | `0x7e9ee9` | **PTRSUB** | `(unique, 0x1000042a, 4)` | `(const, 0x0, 4), (const, 0x8e0f30, 4)` | Pointer subtraction or struct field offset access |
| 1202 | `0x7e9ee9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1203 | `0x7e9ee9` | **CAST** | `(unique, 0x10000a47, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1204 | `0x7e9ef0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 1205 | `0x7e9ef0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1206 | `0x7e9ef3` | **BRANCH** | `` | `(ram, 0x7ea145, 1)` | Unconditional jump to target address |
| | | | | | |
| 1207 | `0x7e9efc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 1208 | `0x7e9efc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1209 | `0x7e9eff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1210 | `0x7e9eff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1211 | `0x7e9eff` | **CAST** | `(unique, 0x10000917, 4)` | `(unique, 0x100007bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1212 | `0x7e9f02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1213 | `0x7e9f04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1214 | `0x7e9f04` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1215 | `0x7e9f0b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x1000091b, 4)` | Store value to memory address |
| 1216 | `0x7e9f0b` | **CAST** | `(unique, 0x1000091b, 4)` | `(unique, 0x100007c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1217 | `0x7e9f11` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100007c7, 4), (unique, 0x100006b6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1218 | `0x7e9f11` | **INT_SUB** | `(unique, 0x100006b6, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 1219 | `0x7e9f13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1220 | `0x7e9f13` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1221 | `0x7e9f13` | **CAST** | `(unique, 0x1000091f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1222 | `0x7e9f1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1223 | `0x7e9f1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1224 | `0x7e9f24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1225 | `0x7e9f24` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1226 | `0x7e9f24` | **CAST** | `(unique, 0x10000923, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1227 | `0x7e9f27` | **CALL** | `` | `(ram, 0x7eb120, 8), (unique, 0x100007e7, 4), (stack, 0x8,...` | Direct function call |
| 1228 | `0x7e9f27` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x7e9f27` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x7e9f27` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x7e9f27` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x7e9f27` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1233 | `0x7e9f36` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 1234 | `0x7e9f37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1235 | `0x7e9f37` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1236 | `0x7e9f3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1237 | `0x7e9f3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1238 | `0x7e9f3f` | **LOAD** | `(unique, 0x1000093b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1239 | `0x7e9f3f` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 1240 | `0x7e9f3f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x7e9f3f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x7e9f3f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x7e9f3f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x7e9f3f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x7e9f3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1246 | `0x7e9f3f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000093b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1247 | `0x7e9f4c` | **BRANCH** | `` | `(ram, 0x7e9fe9, 1)` | Unconditional jump to target address |
| | | | | | |
| 1248 | `0x7e9f51` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x100003e1, 4)` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x7e9f51` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x100003e5, 4)` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x7e9f51` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x100003e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x7e9f51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x100003ed, 4)` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x7e9f51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x6f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x7e9f51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x7e9f51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x7e9f51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x7e9f51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1257 | `0x7e9f55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 1258 | `0x7e9f55` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1259 | `0x7e9f58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1260 | `0x7e9f58` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1261 | `0x7e9f58` | **CAST** | `(unique, 0x10000963, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1262 | `0x7e9f5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1263 | `0x7e9f5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1264 | `0x7e9f5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1265 | `0x7e9f64` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000967, 4)` | Store value to memory address |
| 1266 | `0x7e9f64` | **CAST** | `(unique, 0x10000967, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1267 | `0x7e9f6a` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x100006de, 4), ...` | Pointer arithmetic with element-size scaling |
| 1268 | `0x7e9f6a` | **INT_SUB** | `(unique, 0x100006de, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 1269 | `0x7e9f6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1270 | `0x7e9f6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1271 | `0x7e9f6c` | **CAST** | `(unique, 0x1000096b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1272 | `0x7e9f75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1273 | `0x7e9f75` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1274 | `0x7e9f7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1275 | `0x7e9f7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1276 | `0x7e9f7d` | **CAST** | `(unique, 0x1000096f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1277 | `0x7e9f80` | **CALL** | `` | `(ram, 0x7eb120, 8), (unique, 0x100007e7, 4), (stack, 0x8,...` | Direct function call |
| 1278 | `0x7e9f80` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x7e9f80` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x7e9f80` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x7e9f80` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x7e9f80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1283 | `0x7e9f8f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 1284 | `0x7e9f90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1285 | `0x7e9f90` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1286 | `0x7e9f93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1287 | `0x7e9f93` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1288 | `0x7e9f98` | **LOAD** | `(unique, 0x10000983, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1289 | `0x7e9f98` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 1290 | `0x7e9f98` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x8, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x7e9f98` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x7e9f98` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x7e9f98` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x4, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x7e9f98` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x7e9f98` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1296 | `0x7e9f98` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000983, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1297 | `0x7e9fa3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007e7, 4), (const, 0x9, 4)` | Store value to memory address |
| | | | | | |
| 1298 | `0x7e9fa9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1299 | `0x7e9fa9` | **PTRSUB** | `(unique, 0x10000426, 4)` | `(const, 0x0, 4), (const, 0x8e0f14, 4)` | Pointer subtraction or struct field offset access |
| 1300 | `0x7e9fa9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1301 | `0x7e9fa9` | **CAST** | `(unique, 0x10000987, 4)` | `(unique, 0x10000426, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1302 | `0x7e9fb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 1303 | `0x7e9fb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1304 | `0x7e9fb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1305 | `0x7e9fb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1306 | `0x7e9fb3` | **CAST** | `(unique, 0x1000098b, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1307 | `0x7e9fb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1308 | `0x7e9fba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1309 | `0x7e9fba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1310 | `0x7e9fba` | **CAST** | `(unique, 0x1000098f, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1311 | `0x7e9fbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1312 | `0x7e9fbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1313 | `0x7e9fc2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000993, 4)` | Store value to memory address |
| 1314 | `0x7e9fc2` | **CAST** | `(unique, 0x10000993, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1315 | `0x7e9fc8` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100003ed, 4), (unique, 0x1000070e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1316 | `0x7e9fc8` | **INT_SUB** | `(unique, 0x1000070e, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 1317 | `0x7e9fcd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1318 | `0x7e9fcd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1319 | `0x7e9fcd` | **CAST** | `(unique, 0x10000997, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1320 | `0x7e9fd1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1321 | `0x7e9fd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1322 | `0x7e9fd1` | **CAST** | `(unique, 0x1000099b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1323 | `0x7e9fd4` | **CALL** | `` | `(ram, 0x7eb120, 8), (unique, 0x100007e7, 4), (stack, 0x8,...` | Direct function call |
| 1324 | `0x7e9fd4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x7e9fd4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x7e9fd4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x7e9fd4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x7e9fd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1329 | `0x7e9fe3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 1330 | `0x7e9fe4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfffffffd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1331 | `0x7e9fe9` | **CBRANCH** | `` | `(ram, 0x7e9ff1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1332 | `0x7e9fe9` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x7e9fe9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x7e9fe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x7e9fe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x7e9fe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x7e9fe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x7e9fe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x7e9fe9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x7e9fe9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1341 | `0x7e9feb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007e7, 4), (const, 0x9, 4)` | Store value to memory address |
| | | | | | |
| 1342 | `0x7e9ff9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 1343 | `0x7e9ff9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1344 | `0x7e9ffc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1345 | `0x7e9ffc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1346 | `0x7e9ffc` | **CAST** | `(unique, 0x100009b7, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1347 | `0x7e9fff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1348 | `0x7ea003` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1349 | `0x7ea003` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1350 | `0x7ea003` | **CAST** | `(unique, 0x100009bb, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1351 | `0x7ea006` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1352 | `0x7ea006` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1353 | `0x7ea00b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x100009bf, 4)` | Store value to memory address |
| 1354 | `0x7ea00b` | **CAST** | `(unique, 0x100009bf, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1355 | `0x7ea011` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x1000072a, 4), ...` | Pointer arithmetic with element-size scaling |
| 1356 | `0x7ea011` | **INT_SUB** | `(unique, 0x1000072a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 1357 | `0x7ea013` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1358 | `0x7ea013` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1359 | `0x7ea013` | **CAST** | `(unique, 0x100009c3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1360 | `0x7ea01d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1361 | `0x7ea01d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1362 | `0x7ea01d` | **CAST** | `(unique, 0x100009c7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1363 | `0x7ea020` | **CALL** | `` | `(ram, 0x7eb120, 8), (unique, 0x100007e7, 4), (stack, 0x8,...` | Direct function call |
| 1364 | `0x7ea020` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x7ea020` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x7ea020` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x7ea020` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x7ea020` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1369 | `0x7ea02f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 1370 | `0x7ea038` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 1371 | `0x7ea038` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1372 | `0x7ea03b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1373 | `0x7ea03b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1374 | `0x7ea03b` | **CAST** | `(unique, 0x100009cb, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1375 | `0x7ea03e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1376 | `0x7ea042` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1377 | `0x7ea042` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1378 | `0x7ea042` | **CAST** | `(unique, 0x100009cf, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1379 | `0x7ea045` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1380 | `0x7ea045` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1381 | `0x7ea04c` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000746, 4), ...` | Pointer arithmetic with element-size scaling |
| 1382 | `0x7ea04c` | **INT_SUB** | `(unique, 0x10000746, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 1383 | `0x7ea04f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1384 | `0x7ea04f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1385 | `0x7ea04f` | **CAST** | `(unique, 0x100009d3, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1386 | `0x7ea056` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x100009d7, 4)` | Store value to memory address |
| 1387 | `0x7ea056` | **CAST** | `(unique, 0x100009d7, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1388 | `0x7ea059` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1389 | `0x7ea059` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1390 | `0x7ea059` | **CAST** | `(unique, 0x100009db, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1391 | `0x7ea05c` | **CALL** | `` | `(ram, 0x7eb120, 8), (unique, 0x100007e7, 4), (stack, 0x8,...` | Direct function call |
| 1392 | `0x7ea05c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x7ea05c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x7ea05c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x7ea05c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x7ea05c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1397 | `0x7ea06b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 1398 | `0x7ea06c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007e7, 4), (const, 0x7, 4)` | Store value to memory address |
| | | | | | |
| 1399 | `0x7ea072` | **BRANCH** | `` | `(ram, 0x7ea080, 1)` | Unconditional jump to target address |

---

[Next part →](pcode_3.md)