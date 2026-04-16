_Part 2 of 2_ | [Previous part](pcode.md)

---

| 689 | `0x4cb36f` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 690 | `0x4cb36f` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 691 | `0x4cb36f` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 692 | `0x4cb36f` | **COPY** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4)` | Direct copy/assignment of a value |
| 693 | `0x4cb36f` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 694 | `0x4cb36f` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 695 | `0x4cb36f` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 696 | `0x4cb36f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 697 | `0x4cb370` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 698 | `0x4cb370` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 699 | `0x4cb370` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 700 | `0x4cb374` | **CBRANCH** | `` | `(ram, 0x4cb3a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 701 | `0x4cb378` | **INT_ADD** | `(unique, 0x1000046c, 4)` | `(unique, 0x10000468, 4), (const, 0x23, 4)` | Integer addition |
| 702 | `0x4cb378` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 703 | `0x4cb378` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x100002f7, 4), (const, 0x8, 4)` | Left bit shift |
| 704 | `0x4cb378` | **INT_ZEXT** | `(unique, 0x100002f7, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 705 | `0x4cb378` | **CAST** | `(unique, 0x10000468, 4)` | `(ram, 0xb4e9e4, 4)` | Type cast without changing bit representation |
| 706 | `0x4cb378` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x4cb37b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 708 | `0x4cb37f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 709 | `0x4cb386` | **CALL** | `` | `(ram, 0x7ff070, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 710 | `0x4cb386` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x4cb386` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4cb386` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x4cb386` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x4cb386` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x4cb386` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x4cb386` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 717 | `0x4cb390` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 718 | `0x4cb395` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 719 | `0x4cb39a` | **CALL** | `` | `(ram, 0x7fee20, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 720 | `0x4cb39a` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x4cb39a` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x4cb39a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x4cb39a` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x4cb39a` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x4cb39a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x4cb39a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 727 | `0x4cb3a7` | **BRANCH** | `` | `(ram, 0x4cb3ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 728 | `0x4cb3a9` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 729 | `0x4cb3ad` | **LOAD** | `(unique, 0x10000470, 4)` | `(const, 0x1a1, 4), (ram, 0xb4e9e4, 4)` | Load value from memory address |
| 730 | `0x4cb3ad` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x4cb3ad` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x4cb3ad` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x4cb3ad` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x4cb3ad` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x4cb3ad` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x4cb3ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x4cb3ad` | **COPY** | `(unique, 0x10000423, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 738 | `0x4cb3ad` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| | | | | | |
| 739 | `0x4cb3b0` | **MULTIEQUAL** | `(unique, 0x1000042b, 4)` | `(unique, 0x10000423, 4), (unique, 0x10000427, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x4cb3b0` | **COPY** | `(register, 0x4, 4)` | `(unique, 0x1000042b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 741 | `0x4cb3b2` | **LOAD** | `(unique, 0x10000474, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 742 | `0x4cb3b2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000474, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x4cb3b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 744 | `0x4cb3b6` | **CBRANCH** | `` | `(ram, 0x4cb3b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 745 | `0x4cb3b6` | **COPY** | `(unique, 0x10000427, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 746 | `0x4cb3be` | **INT_ADD** | `(unique, 0x1000047c, 4)` | `(unique, 0x10000478, 4), (unique, 0x100003df, 4)` | Integer addition |
| 747 | `0x4cb3be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 748 | `0x4cb3be` | **INT_ADD** | `(unique, 0x100003df, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x9, 4)` | Integer addition |
| 749 | `0x4cb3be` | **CAST** | `(unique, 0x10000478, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 750 | `0x4cb3be` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000047c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 751 | `0x4cb3c2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 752 | `0x4cb3c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 753 | `0x4cb3c5` | **INT_ADD** | `(unique, 0x10000484, 4)` | `(unique, 0x10000480, 4), (ram, 0xb4e9e0, 4)` | Integer addition |
| 754 | `0x4cb3c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 755 | `0x4cb3c5` | **CAST** | `(unique, 0x10000480, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 756 | `0x4cb3c5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 757 | `0x4cb3c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 758 | `0x4cb3ca` | **CBRANCH** | `` | `(ram, 0x4cb3e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 759 | `0x4cb3cf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 760 | `0x4cb3d6` | **INT_RIGHT** | `(unique, 0x10000298, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 761 | `0x4cb3db` | **INT_ADD** | `(unique, 0x1000048c, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 762 | `0x4cb3db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 763 | `0x4cb3db` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 764 | `0x4cb3db` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x4cb3db` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x4cb3db` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x4cb3db` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x4cb3db` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x4cb3db` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x4cb3db` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x7600, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x4cb3db` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x4cb3db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x4cb3de` | **BRANCH** | `` | `(ram, 0x4cb3eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 774 | `0x4cb3e0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 775 | `0x4cb3e8` | **INT_ADD** | `(unique, 0x10000488, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 776 | `0x4cb3e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 777 | `0x4cb3e8` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 778 | `0x4cb3e8` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x4cb3e8` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x4cb3e8` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x4cb3e8` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x4cb3e8` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x4cb3e8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x4cb3e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x7600, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x4cb3e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x4cb3e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 787 | `0x4cb3eb` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x4cb3eb` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x4cb3eb` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x4cb3eb` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x4cb3eb` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x4cb3eb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x4cb3eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x4cb3eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 795 | `0x4cb3f1` | **LOAD** | `(unique, 0x10000417, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 796 | `0x4cb3f1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 797 | `0x4cb3f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 798 | `0x4cb3f1` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000417, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 799 | `0x4cb3f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 800 | `0x4cb3f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 801 | `0x4cb3f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 802 | `0x4cb3fa` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 803 | `0x4cb3fc` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 804 | `0x4cb402` | **INT_ADD** | `(unique, 0x10000494, 4)` | `(unique, 0x10000490, 4), (const, 0x1e, 4)` | Integer addition |
| 805 | `0x4cb402` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 806 | `0x4cb402` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 807 | `0x4cb402` | **CAST** | `(unique, 0x10000490, 4)` | `(ram, 0xb4e9e4, 4)` | Type cast without changing bit representation |
| 808 | `0x4cb402` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000494, 4)` | Type cast without changing bit representation |
| | | | | | |
| 809 | `0x4cb40e` | **BRANCH** | `` | `(ram, 0x4cb01a, 1)` | Unconditional jump to target address |
| 810 | `0x4cb40e` | **COPY** | `(unique, 0x10000457, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 811 | `0x4cb413` | **LOAD** | `(unique, 0x100004ac, 4)` | `(const, 0x1a1, 4), (ram, 0xb4e9e4, 4)` | Load value from memory address |
| 812 | `0x4cb413` | **COPY** | `(unique, 0x1000042f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 813 | `0x4cb413` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 814 | `0x4cb415` | **MULTIEQUAL** | `(unique, 0x10000437, 4)` | `(unique, 0x1000042f, 4), (unique, 0x10000433, 4)` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x4cb415` | **COPY** | `(register, 0x4, 4)` | `(unique, 0x10000437, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 816 | `0x4cb417` | **LOAD** | `(unique, 0x100004b0, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 817 | `0x4cb417` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 818 | `0x4cb419` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 819 | `0x4cb41b` | **CBRANCH** | `` | `(ram, 0x4cb415, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 820 | `0x4cb41b` | **COPY** | `(unique, 0x10000433, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 821 | `0x4cb423` | **INT_ADD** | `(unique, 0x100004b8, 4)` | `(unique, 0x100004b4, 4), (ram, 0xb4e9e0, 4)` | Integer addition |
| 822 | `0x4cb423` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 823 | `0x4cb423` | **CAST** | `(unique, 0x100004b4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 824 | `0x4cb423` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 825 | `0x4cb427` | **CALL** | `` | `(ram, 0x7f5ef0, 8), (unique, 0x17200, 4)` | Direct function call |
| 826 | `0x4cb427` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x4cb427` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x4cb427` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x4cb427` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x4cb427` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x4cb427` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 832 | `0x4cb432` | **LOAD** | `(unique, 0x1000041b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 833 | `0x4cb432` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 834 | `0x4cb432` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 835 | `0x4cb432` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000041b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 836 | `0x4cb436` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 837 | `0x4cb438` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 838 | `0x4cb438` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 839 | `0x4cb43e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 840 | `0x4cb440` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 841 | `0x4cb440` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 842 | `0x4cb449` | **INT_ADD** | `(unique, 0x100004c0, 4)` | `(unique, 0x100004bc, 4), (const, 0x1e, 4)` | Integer addition |
| 843 | `0x4cb449` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 844 | `0x4cb449` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 845 | `0x4cb449` | **CAST** | `(unique, 0x100004bc, 4)` | `(ram, 0xb4e9e4, 4)` | Type cast without changing bit representation |
| 846 | `0x4cb449` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 847 | `0x4cb452` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 848 | `0x4cb454` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 849 | `0x4cb454` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 850 | `0x4cb459` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 851 | `0x4cb461` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 852 | `0x4cb463` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 853 | `0x4cb477` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 854 | `0x4cb47a` | **INT_ADD** | `(unique, 0x100004c4, 4)` | `(unique, 0x17200, 4), (const, 0xac, 4)` | Integer addition |
| 855 | `0x4cb47a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 856 | `0x4cb47a` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x1, 4)...` | Indirect (virtual/computed) function call |
| 857 | `0x4cb47a` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x4cb47a` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x4cb47a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x4cb47a` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x4cb47a` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x4cb47a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x4cb47a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x4cb47a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x4, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x4cb47a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x8, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x4cb47a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x4cb47a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 868 | `0x4cb486` | **CALL** | `` | `(ram, 0x7f5ef0, 8), (ram, 0xc97c2c, 4)` | Direct function call |
| 869 | `0x4cb486` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x4cb486` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x4cb486` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x4cb486` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x4cb486` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x4cb486` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x4cb486` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x4cb486` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x4cb486` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x4cb486` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 879 | `0x4cb48e` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 880 | `0x4cb48e` | **COPY** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4)` | Direct copy/assignment of a value |
| 881 | `0x4cb48e` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 882 | `0x4cb48e` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 883 | `0x4cb48e` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 884 | `0x4cb490` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 885 | `0x4cb490` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 886 | `0x4cb499` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 887 | `0x4cb499` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 888 | `0x4cb499` | **COPY** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4)` | Direct copy/assignment of a value |
| 889 | `0x4cb499` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 890 | `0x4cb499` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 891 | `0x4cb499` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 892 | `0x4cb499` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 893 | `0x4cb499` | **COPY** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4)` | Direct copy/assignment of a value |
| 894 | `0x4cb499` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 895 | `0x4cb499` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 896 | `0x4cb499` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 897 | `0x4cb499` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |