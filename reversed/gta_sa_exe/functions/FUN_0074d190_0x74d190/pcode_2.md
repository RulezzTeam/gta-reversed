_Part 2 of 2_ | [Previous part](pcode.md)

---

| 721 | `0x74d63a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x74d640` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 723 | `0x74d642` | **CBRANCH** | `` | `(ram, 0x74d65b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 724 | `0x74d64b` | **INT_ADD** | `(unique, 0x10000472, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 725 | `0x74d64b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 726 | `0x74d64b` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 727 | `0x74d64b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x74d64b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x74d64b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x74d64b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| | | | | | |
| 731 | `0x74d654` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Integer addition |
| 732 | `0x74d654` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 733 | `0x74d654` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x74d654` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 735 | `0x74d65b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 736 | `0x74d65b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x74d65b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x74d65b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 739 | `0x74d65f` | **CALL** | `` | `(ram, 0x74e150, 8), (unique, 0x6600, 4)` | Direct function call |
| 740 | `0x74d65f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x74d65f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x74d65f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 743 | `0x74d664` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 744 | `0x74d664` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 745 | `0x74d664` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 746 | `0x74d664` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 747 | `0x74d664` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x74d664` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 749 | `0x74d66e` | **INT_ADD** | `(unique, 0x1000047e, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 750 | `0x74d66e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 751 | `0x74d66e` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 752 | `0x74d66e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x74d66e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x74d66e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x74d66e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x74d677` | **BRANCH** | `` | `(ram, 0x74d67e, 1)` | Unconditional jump to target address |
| | | | | | |
| 757 | `0x74d679` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer addition |
| | | | | | |
| 758 | `0x74d67a` | **INT_ADD** | `(unique, 0x1000045e, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 759 | `0x74d67a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 760 | `0x74d67a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x74d67a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x74d67e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x74d67e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 764 | `0x74d683` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 765 | `0x74d68b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000004, 4)` | Direct function call |
| 766 | `0x74d68b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x74d68b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x74d68b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 769 | `0x74d690` | **PTRSUB** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 770 | `0x74d695` | **BRANCH** | `` | `(ram, 0x74d6ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 771 | `0x74d69c` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 772 | `0x74d6a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000004, 4)` | Direct function call |
| 773 | `0x74d6a4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x74d6a4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x74d6a4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 776 | `0x74d6ae` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x74d6ae` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x74d6ae` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x74d6ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 780 | `0x74d6b2` | **CALL** | `` | `(ram, 0x808820, 8), (stack, 0xffffffffffffffac, 4)` | Direct function call |
| 781 | `0x74d6b2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x74d6b2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x74d6b2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x74d6b2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 785 | `0x74d6ba` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 786 | `0x74d6bd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 787 | `0x74d6bd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 788 | `0x74d6bd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 789 | `0x74d6bd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 790 | `0x74d6bd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 791 | `0x74d6bd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 792 | `0x74d6c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 793 | `0x74d6c3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 794 | `0x74d6c3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 795 | `0x74d6c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 796 | `0x74d6c3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 797 | `0x74d6c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 798 | `0x74d6c3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 799 | `0x74d6c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 800 | `0x74d6c3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 801 | `0x74d6c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 802 | `0x74d6c3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 803 | `0x74d6c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_LEFT** | Left bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **BOOL_OR** | Boolean OR |
| **CALLIND** | Indirect (virtual/computed) function call |