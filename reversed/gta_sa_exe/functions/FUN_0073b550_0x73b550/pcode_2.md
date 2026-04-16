_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 737 | `0x73b953` | **BRANCH** | `` | `(ram, 0x73b958, 1)` | Unconditional jump to target address |
| | | | | | |
| 738 | `0x73b955` | **PTRADD** | `(unique, 0x10000aef, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 739 | `0x73b955` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 740 | `0x73b958` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 741 | `0x73b958` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 742 | `0x73b95a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 743 | `0x73b95d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 744 | `0x73b95d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 745 | `0x73b960` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 746 | `0x73b960` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 747 | `0x73b967` | **FLOAT_SUB** | `(unique, 0x10000af7, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| 748 | `0x73b967` | **CAST** | `(unique, 0x1000037c, 4)` | `(unique, 0x10000af7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 749 | `0x73b96f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 750 | `0x73b978` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 751 | `0x73b978` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 752 | `0x73b97d` | **FLOAT_SUB** | `(unique, 0x1000038c, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 753 | `0x73b989` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5def60, 8), (unique, 0x7600, 4)` | Direct function call |
| 754 | `0x73b989` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x73b989` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x73b989` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x73b989` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000037c, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x73b989` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000038c, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x73b989` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x73b989` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x73b989` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x73b989` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x73b989` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x73b989` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x73b989` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x73b989` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x73b989` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x73b989` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x73b989` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x73b989` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 771 | `0x73b999` | **INT_ADD** | `(unique, 0x10000afb, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x22, 4)` | Integer addition |
| 772 | `0x73b999` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 773 | `0x73b999` | **INT_SEXT** | `(unique, 0x10000aff, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 774 | `0x73b999` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000afb, 4)` | Type cast without changing bit representation |
| 775 | `0x73b999` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000aff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 776 | `0x73b9ab` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 777 | `0x73b9ad` | **CBRANCH** | `` | `(ram, 0x73b9c2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 778 | `0x73b9b6` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x10000b03, 4), (stack, 0x18, 4)` | Integer multiplication |
| 779 | `0x73b9b6` | **CAST** | `(unique, 0x10000b03, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 780 | `0x73b9b9` | **INT_2COMP** | `(unique, 0x10000b07, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| 781 | `0x73b9b9` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000b07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 782 | `0x73b9c2` | **INT_ADD** | `(unique, 0x10000b0f, 4)` | `(unique, 0x10000b0b, 4), (const, 0x36, 4)` | Integer addition |
| 783 | `0x73b9c2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 784 | `0x73b9c2` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x73b9c2` | **CAST** | `(unique, 0x10000b0b, 4)` | `(unique, 0x100008e1, 4)` | Type cast without changing bit representation |
| 786 | `0x73b9c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 787 | `0x73b9c5` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 788 | `0x73b9c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 789 | `0x73b9cb` | **CBRANCH** | `` | `(ram, 0x73ba30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 790 | `0x73b9cf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 791 | `0x73b9cf` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x73b9cf` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x73b9cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x73b9cf` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x73b9cf` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x73b9cf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x73b9cf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x73b9cf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x73b9cf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x73b9cf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x73b9cf` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x73b9cf` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x73b9cf` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x73b9cf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x73b9cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x73b9cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x73b9cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 808 | `0x73b9d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 809 | `0x73b9d6` | **CBRANCH** | `` | `(ram, 0x73ba30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 810 | `0x73b9d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 811 | `0x73b9d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 812 | `0x73b9db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 813 | `0x73b9dd` | **CBRANCH** | `` | `(ram, 0x73b9e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 814 | `0x73b9df` | **INT_ADD** | `(unique, 0x10000b13, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 815 | `0x73b9df` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x73b9e2` | **BRANCH** | `` | `(ram, 0x73b9e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 817 | `0x73b9e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 818 | `0x73b9e7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 819 | `0x73b9e9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 820 | `0x73b9ee` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 821 | `0x73b9ee` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x73b9ee` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x73b9ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x73b9ee` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x73b9ee` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x73b9ee` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x73b9ee` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x73b9ee` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x73b9ee` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x73b9ee` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x73b9ee` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x73b9ee` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x73b9ee` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x73b9ee` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x73b9ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x73b9ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x73b9ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 838 | `0x73b9f8` | **CALL** | `(unique, 0x10000b17, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 839 | `0x73b9f8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x73b9f8` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x73b9f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x73b9f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x73b9f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x73b9f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x73b9f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x73b9f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x73b9f8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x73b9f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x73b9f8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x73b9f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x73b9f8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x73b9f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x73b9f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x73b9f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x73b9f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x73b9f8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b17, 10)` | Type cast without changing bit representation |
| | | | | | |
| 857 | `0x73b9fd` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 858 | `0x73b9fd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 859 | `0x73ba08` | **CBRANCH** | `` | `(ram, 0x73ba30, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 860 | `0x73ba0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 861 | `0x73ba0a` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x11c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 862 | `0x73ba10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003b9, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 863 | `0x73ba10` | **INT_AND** | `(unique, 0x100003b9, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 864 | `0x73ba13` | **CBRANCH** | `` | `(ram, 0x73ba30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 865 | `0x73ba19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 866 | `0x73ba1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 867 | `0x73ba1e` | **CBRANCH** | `` | `(ram, 0x73ba30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 868 | `0x73ba20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 869 | `0x73ba23` | **CBRANCH** | `` | `(ram, 0x73ba30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 870 | `0x73ba25` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 871 | `0x73ba30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000b21, 4)` | Load value from memory address |
| 872 | `0x73ba30` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x73ba30` | **MULTIEQUAL** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (ram, 0xb7298c, 4), (ram, 0xb7298c, 4...` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x73ba30` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x73ba30` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x73ba30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x73ba30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x73ba30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x73ba30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x73ba30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x73ba30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x73ba30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x73ba30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x73ba30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x73ba30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x73ba30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x73ba30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x73ba30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x73ba30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x73ba30` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 891 | `0x73ba30` | **CAST** | `(unique, 0x10000b21, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 892 | `0x73ba4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 893 | `0x73ba50` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73a530, 8), (stack, 0x8, 4), (unique, 0x100008e1,...` | Direct function call |
| 894 | `0x73ba50` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x73ba50` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x73ba50` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x73ba50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x73ba50` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x73ba50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x73ba50` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x73ba50` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x73ba50` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x73ba50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x73ba50` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x73ba50` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x73ba50` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x73ba50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x73ba50` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x73ba50` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x73ba50` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 911 | `0x73ba5f` | **INT_ADD** | `(unique, 0x10000b29, 4)` | `(unique, 0x10000b25, 4), (const, 0x36, 4)` | Integer addition |
| 912 | `0x73ba5f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 913 | `0x73ba5f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x73ba5f` | **MULTIEQUAL** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (ram, 0xb7298c, 4)` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x73ba5f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x73ba5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x73ba5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x73ba5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x73ba5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x73ba5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x73ba5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x73ba5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x73ba5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x73ba5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x73ba5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x73ba5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x73ba5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x73ba5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x73ba5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x73ba5f` | **MULTIEQUAL** | `(stack, 0x4, 1)` | `(stack, 0x4, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x73ba5f` | **CAST** | `(unique, 0x10000b25, 4)` | `(unique, 0x100008e1, 4)` | Type cast without changing bit representation |
| 932 | `0x73ba5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 933 | `0x73ba62` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 934 | `0x73ba65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 935 | `0x73ba68` | **CBRANCH** | `` | `(ram, 0x73ba81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 936 | `0x73ba6c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 937 | `0x73ba6c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x73ba6c` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x73ba6c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x73ba6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x73ba6c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x73ba6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x73ba6c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x73ba6c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x73ba6c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x73ba6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x73ba6c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x73ba6c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x73ba6c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x73ba6c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x73ba6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x73ba6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x73ba6c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 954 | `0x73ba71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 955 | `0x73ba73` | **CBRANCH** | `` | `(ram, 0x73ba81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 956 | `0x73ba79` | **CALL** | `` | `(ram, 0x532010, 8), (const, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 957 | `0x73ba79` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x73ba79` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x73ba79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x73ba79` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x73ba79` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x73ba79` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x73ba79` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x73ba79` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x73ba79` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x73ba79` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x73ba79` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x73ba79` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x73ba79` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x73ba79` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x73ba79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x73ba79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x73ba79` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 974 | `0x73ba81` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d230, 8)` | Direct function call |
| 975 | `0x73ba81` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x73ba81` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x73ba81` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x73ba81` | **MULTIEQUAL** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (ram, 0xb7298c, 4), (ram, 0xb7298c, 4)` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x73ba81` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x73ba81` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x73ba81` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x73ba81` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x73ba81` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x73ba81` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x73ba81` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x73ba81` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x73ba81` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x73ba81` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x73ba81` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x73ba81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x73ba81` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x73ba81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x73ba81` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x73ba81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x73ba81` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x73ba81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x73ba81` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x73ba81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x73ba81` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x73ba81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x73ba81` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x73ba81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x73ba81` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x73ba81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x73ba81` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x73ba81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x73ba81` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x73ba81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1009 | `0x73ba86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1010 | `0x73ba88` | **CBRANCH** | `` | `(ram, 0x73c123, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1011 | `0x73ba95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1012 | `0x73ba97` | **CBRANCH** | `` | `(ram, 0x73c123, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1013 | `0x73baa4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1014 | `0x73baa6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1015 | `0x73baa8` | **CBRANCH** | `` | `(ram, 0x73baac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1016 | `0x73baaa` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1017 | `0x73baac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000b2d, 4)` | Load value from memory address |
| 1018 | `0x73baac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| 1019 | `0x73baac` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x73baac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1021 | `0x73baac` | **CAST** | `(unique, 0x10000b2d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1022 | `0x73bab0` | **CBRANCH** | `` | `(ram, 0x73bac9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1023 | `0x73bab2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1024 | `0x73bab2` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x150, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1025 | `0x73bab8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1026 | `0x73baba` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000b31, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1027 | `0x73baba` | **CAST** | `(unique, 0x10000b31, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1028 | `0x73bac5` | **CBRANCH** | `` | `(ram, 0x73bac9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1029 | `0x73bac7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1030 | `0x73bac9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1031 | `0x73bac9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x73bac9` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x4b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1033 | `0x73bad4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1034 | `0x73bade` | **CALL** | `` | `(ram, 0x49eb00, 8), (stack, 0x14, 4), (unique, 0x6600, 4)...` | Direct function call |
| 1035 | `0x73bade` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x73bade` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x73bade` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x73bade` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x73bade` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x73bade` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x73bade` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x73bade` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x73bade` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x73bade` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x73bade` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x73bade` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x73bade` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x73bade` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x73bade` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x73bade` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x73bade` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1052 | `0x73bae3` | **BRANCH** | `` | `(ram, 0x73c123, 1)` | Unconditional jump to target address |
| | | | | | |
| 1053 | `0x73baed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 1054 | `0x73baf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1055 | `0x73baf3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1056 | `0x73baf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1057 | `0x73baf6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1058 | `0x73bb00` | **CALL** | `` | `(ram, 0x71c0d0, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| 1059 | `0x73bb00` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x73bb00` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x73bb00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x73bb00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x73bb00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x73bb00` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x73bb00` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x73bb00` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x73bb00` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x73bb00` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x73bb00` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x73bb00` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x73bb00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x73bb00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x73bb00` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1074 | `0x73bb11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1075 | `0x73bb13` | **PIECE** | `(unique, 0x100009d1, 4)` | `(stack, 0x5, 3), (const, 0x8, 1)` | Concatenate two values into a larger one |
| 1076 | `0x73bb13` | **CAST** | `(stack, 0x4, 4)` | `(unique, 0x100009d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1077 | `0x73bb1b` | **CBRANCH** | `` | `(ram, 0x73bb25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1078 | `0x73bb1d` | **PIECE** | `(unique, 0x100009d5, 4)` | `(stack, 0x5, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| 1079 | `0x73bb1d` | **CAST** | `(stack, 0x4, 4)` | `(unique, 0x100009d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1080 | `0x73bb25` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1081 | `0x73bb27` | **INT_ADD** | `(unique, 0x100009dd, 4)` | `(unique, 0x100009d9, 4), (const, 0x36, 4)` | Integer addition |
| 1082 | `0x73bb27` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1083 | `0x73bb27` | **CAST** | `(unique, 0x100009d9, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1084 | `0x73bb27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1085 | `0x73bb2a` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1086 | `0x73bb2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1087 | `0x73bb2e` | **CBRANCH** | `` | `(ram, 0x73c009, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1088 | `0x73bb34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1089 | `0x73bb35` | **CBRANCH** | `` | `(ram, 0x73bd2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1090 | `0x73bb3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1091 | `0x73bb3e` | **CBRANCH** | `` | `(ram, 0x73c06c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1092 | `0x73bb4f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420d40, 8), (stack, 0x14, 4), (const, 0x3f800000, 4)` | Direct function call |
| 1093 | `0x73bb4f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x73bb4f` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x73bb4f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x73bb4f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x73bb4f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x73bb4f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x73bb4f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x73bb4f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x73bb4f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x73bb4f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x73bb4f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x73bb4f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x73bb4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x73bb4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x73bb4f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1108 | `0x73bb54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1109 | `0x73bb56` | **CBRANCH** | `` | `(ram, 0x73bb8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1110 | `0x73bb5a` | **INT_ADD** | `(unique, 0x10000a87, 4)` | `(unique, 0x10000a83, 4), (const, 0x25, 4)` | Integer addition |
| 1111 | `0x73bb5a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1112 | `0x73bb5a` | **CAST** | `(unique, 0x10000a83, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| 1113 | `0x73bb5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1114 | `0x73bb63` | **CALL** | `(unique, 0x10000a8b, 10)` | `(ram, 0x59f0c0, 8), (unique, 0x17000, 1), (const, 0x3f000...` | Direct function call |
| 1115 | `0x73bb63` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x73bb63` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x73bb63` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x73bb63` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x73bb63` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x73bb63` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x73bb63` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x73bb63` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x73bb63` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x73bb63` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x73bb63` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x73bb63` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x73bb63` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x73bb63` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x73bb63` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x73bb63` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a8b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1131 | `0x73bb68` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000a95, 4), (const, 0xff, 4)` | Bitwise AND |
| 1132 | `0x73bb68` | **CAST** | `(unique, 0x10000a95, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1133 | `0x73bb70` | **INT_ADD** | `(unique, 0x10000a9d, 4)` | `(unique, 0x10000a99, 4), (const, 0x23, 4)` | Integer addition |
| 1134 | `0x73bb70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1135 | `0x73bb70` | **CAST** | `(unique, 0x10000a99, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| 1136 | `0x73bb70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1137 | `0x73bb77` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1138 | `0x73bb7a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1139 | `0x73bb86` | **CALL** | `` | `(ram, 0x49f3d0, 8), (stack, 0x14, 4), (unique, 0x6600, 4)...` | Direct function call |
| 1140 | `0x73bb86` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x73bb86` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x73bb86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x73bb86` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x73bb86` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x73bb86` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x73bb86` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x73bb86` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x73bb86` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x73bb86` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x73bb86` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x73bb86` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x73bb86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x73bb86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x73bb86` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1155 | `0x73bb8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000aa1, 4)` | Load value from memory address |
| 1156 | `0x73bb8b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0xc8, 1)` | Unsigned integer less-than (<) |
| 1157 | `0x73bb8b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x73bb8b` | **MULTIEQUAL** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (ram, 0xb7298c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x73bb8b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x73bb8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x73bb8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x73bb8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x73bb8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x73bb8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x73bb8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x73bb8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x73bb8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x73bb8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x73bb8b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x73bb8b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x73bb8b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x73bb8b` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1173 | `0x73bb8b` | **CAST** | `(unique, 0x10000aa1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1174 | `0x73bb92` | **CBRANCH** | `` | `(ram, 0x73bc09, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1175 | `0x73bb94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1176 | `0x73bb94` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x58, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1177 | `0x73bb9a` | **INT_ADD** | `(unique, 0x10000acd, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 1178 | `0x73bb9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1179 | `0x73bb9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000acd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1180 | `0x73bb9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1181 | `0x73bba0` | **CBRANCH** | `` | `(ram, 0x73bbc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1182 | `0x73bba6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1183 | `0x73bbaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1184 | `0x73bbb6` | **CALL** | `` | `(ram, 0x5a0d90, 8), (const, 0x43170000, 4), (stack, 0x14,...` | Direct function call |
| 1185 | `0x73bbb6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x73bbb6` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x73bbb6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x73bbb6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x73bbb6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x73bbb6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x73bbb6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x73bbb6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x73bbb6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x73bbb6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x73bbb6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x73bbb6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x73bbb6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x73bbb6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x73bbb6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1200 | `0x73bbbb` | **BRANCH** | `` | `(ram, 0x73c06c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1201 | `0x73bbc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1202 | `0x73bbc3` | **CBRANCH** | `` | `(ram, 0x73bbeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1203 | `0x73bbc9` | **INT_ADD** | `(unique, 0x10000ad1, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 1204 | `0x73bbc9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1205 | `0x73bbc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1206 | `0x73bbcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1207 | `0x73bbce` | **FLOAT_MULT** | `(unique, 0x10000483, 4)` | `(unique, 0xa900, 4), (const, 0x43170000, 4)` | Floating-point multiplication |
| | | | | | |
| 1208 | `0x73bbd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1209 | `0x73bbe1` | **CALL** | `` | `(ram, 0x5a0d90, 8), (unique, 0x10000483, 4), (stack, 0x14...` | Direct function call |
| 1210 | `0x73bbe1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x73bbe1` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x73bbe1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x73bbe1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x73bbe1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x73bbe1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x73bbe1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x73bbe1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x73bbe1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x73bbe1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x73bbe1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x73bbe1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x73bbe1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x73bbe1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x73bbe1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1225 | `0x73bbe6` | **BRANCH** | `` | `(ram, 0x73c06c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1226 | `0x73bbef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1227 | `0x73bbf3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1228 | `0x73bbff` | **CALL** | `` | `(ram, 0x5a0d90, 8), (const, 0x42480000, 4), (stack, 0x14,...` | Direct function call |
| 1229 | `0x73bbff` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x73bbff` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x73bbff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x73bbff` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x73bbff` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x73bbff` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x73bbff` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x73bbff` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x73bbff` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x73bbff` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x73bbff` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x73bbff` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x73bbff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x73bbff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x73bbff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1244 | `0x73bc04` | **BRANCH** | `` | `(ram, 0x73c06c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1245 | `0x73bc09` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000aa5, 4)` | Load value from memory address |
| 1246 | `0x73bc09` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 1247 | `0x73bc09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1248 | `0x73bc09` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1249 | `0x73bc09` | **CAST** | `(unique, 0x10000aa5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1250 | `0x73bc0d` | **CBRANCH** | `` | `(ram, 0x73bd0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1251 | `0x73bc13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1252 | `0x73bc13` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x58, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1253 | `0x73bc19` | **INT_ADD** | `(unique, 0x10000aa9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1254 | `0x73bc19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1255 | `0x73bc19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aa9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1256 | `0x73bc1c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x42c7cccd, 4)` | Floating-point less-than |
| | | | | | |
| 1257 | `0x73bc27` | **CBRANCH** | `` | `(ram, 0x73bd0c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1258 | `0x73bc2f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4633e0, 8)` | Direct function call |
| 1259 | `0x73bc2f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x73bc2f` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x73bc2f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x73bc2f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x73bc2f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x73bc2f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x73bc2f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x73bc2f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x73bc2f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x73bc2f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x73bc2f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x73bc2f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x73bc2f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x73bc2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x73bc2f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1274 | `0x73bc34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1275 | `0x73bc36` | **CBRANCH** | `` | `(ram, 0x73bc58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1276 | `0x73bc38` | **INT_ADD** | `(unique, 0x10000aad, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1277 | `0x73bc38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1278 | `0x73bc38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1279 | `0x73bc3b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1280 | `0x73bc3b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1281 | `0x73bc43` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1282 | `0x73bc46` | **CBRANCH** | `` | `(ram, 0x73bc58, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1283 | `0x73bc48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1284 | `0x73bc4e` | **INT_ADD** | `(unique, 0x10000ab1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1285 | `0x73bc4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1286 | `0x73bc4e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 1287 | `0x73bc4e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x73bc4e` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x73bc4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x73bc4e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x73bc4e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x73bc4e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x73bc4e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x73bc4e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x73bc4e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x73bc4e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x73bc4e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x73bc4e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x73bc4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x73bc4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x73bc4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x73bc4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ab1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1303 | `0x73bc53` | **CALL** | `` | `(ram, 0x542800, 8)` | Direct function call |
| 1304 | `0x73bc53` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x73bc53` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x73bc53` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x73bc53` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x73bc53` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x73bc53` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x73bc53` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x73bc53` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x73bc53` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x73bc53` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x73bc53` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x73bc53` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x73bc53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x73bc53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x73bc53` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1319 | `0x73bc58` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x73bc58` | **MULTIEQUAL** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (ram, 0xb7298c, 4), (ram, 0xb7298c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x73bc58` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x73bc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x73bc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x73bc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x73bc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x73bc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x73bc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x73bc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x73bc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x73bc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x73bc58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x73bc58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x73bc58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1334 | `0x73bc5a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4633e0, 8)` | Direct function call |
| 1335 | `0x73bc5a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x73bc5a` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x73bc5a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x73bc5a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x73bc5a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x73bc5a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x73bc5a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x73bc5a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x73bc5a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x73bc5a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x73bc5a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x73bc5a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x73bc5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x73bc5a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x73bc5a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1350 | `0x73bc5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1351 | `0x73bc61` | **CBRANCH** | `` | `(ram, 0x73bd0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1352 | `0x73bc67` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000ab5, 4)` | Load value from memory address |
| 1353 | `0x73bc67` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xa0, 1)` | Bitwise AND |
| 1354 | `0x73bc67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1355 | `0x73bc67` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1356 | `0x73bc67` | **CAST** | `(unique, 0x10000ab5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1357 | `0x73bc6b` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1358 | `0x73bc76` | **CBRANCH** | `` | `(ram, 0x73bc83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1359 | `0x73bc78` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1360 | `0x73bc83` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1361 | `0x73bc8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1362 | `0x73bc8c` | **CBRANCH** | `` | `(ram, 0x73bca2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1363 | `0x73bc95` | **FLOAT_MULT** | `(unique, 0x10000abd, 4)` | `(unique, 0x10000ab9, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 1364 | `0x73bc95` | **CAST** | `(unique, 0x10000ab9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 1365 | `0x73bc95` | **CAST** | `(unique, 0x100004e3, 4)` | `(unique, 0x10000abd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1366 | `0x73bca2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1367 | `0x73bca2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x100004e3, 4)` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x73bca2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1369 | `0x73bca5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1370 | `0x73bca7` | **CBRANCH** | `` | `(ram, 0x73bcae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1371 | `0x73bca9` | **INT_ADD** | `(unique, 0x10000ac1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1372 | `0x73bca9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ac1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1373 | `0x73bcac` | **BRANCH** | `` | `(ram, 0x73bcb1, 1)` | Unconditional jump to target address |
| | | | | | |
| 1374 | `0x73bcae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1375 | `0x73bcb1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1376 | `0x73bcb2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1377 | `0x73bcb8` | **CALL** | `(unique, 0x10000ac5, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (stack, 0x14, 4)...` | Direct function call |
| 1378 | `0x73bcb8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x73bcb8` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x73bcb8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x73bcb8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x73bcb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x73bcb8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x73bcb8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x73bcb8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x73bcb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x73bcb8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x73bcb8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x73bcb8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x73bcb8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x73bcb8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x73bcb8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x73bcb8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ac5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1394 | `0x73bcc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1395 | `0x73bccb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1396 | `0x73bcd0` | **CALL** | `(unique, 0x10000ac9, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (stack, 0x4, 4),...` | Direct function call |
| 1397 | `0x73bcd0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x73bcd0` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x73bcd0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x73bcd0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x73bcd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x73bcd0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x73bcd0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x73bcd0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x73bcd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x73bcd0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x73bcd0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x73bcd0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x73bcd0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x73bcd0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x73bcd0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x73bcd0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ac9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1413 | `0x73bcd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1414 | `0x73bce4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1415 | `0x73bce4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1416 | `0x73bcea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1417 | `0x73bcea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1418 | `0x73bcf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1419 | `0x73bcf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1420 | `0x73bcf9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1421 | `0x73bcfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1422 | `0x73bcfc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1423 | `0x73bd07` | **CALL** | `` | `(ram, 0x542b50, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1424 | `0x73bd07` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x73bd07` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x73bd07` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x73bd07` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x73bd07` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x73bd07` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x73bd07` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x73bd07` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x73bd07` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x73bd07` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x73bd07` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x73bd07` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x73bd07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x73bd07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x73bd07` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1439 | `0x73bd0c` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1440 | `0x73bd0c` | **MULTIEQUAL** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (ram, 0xb7298c, 4), (ram, 0xb7298c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x73bd0c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x73bd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1443 | `0x73bd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1444 | `0x73bd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1445 | `0x73bd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1446 | `0x73bd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1447 | `0x73bd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1448 | `0x73bd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x73bd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x73bd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1451 | `0x73bd0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x73bd0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x73bd0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1454 | `0x73bd10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1455 | `0x73bd14` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1456 | `0x73bd20` | **CALL** | `` | `(ram, 0x5a0d90, 8), (const, 0x42480000, 4), (stack, 0x14,...` | Direct function call |
| 1457 | `0x73bd20` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x73bd20` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x73bd20` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x73bd20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x73bd20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x73bd20` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x73bd20` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x73bd20` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x73bd20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x73bd20` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x73bd20` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x73bd20` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x73bd20` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x73bd20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x73bd20` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1472 | `0x73bd25` | **BRANCH** | `` | `(ram, 0x73c06c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1473 | `0x73bd2a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000a0b, 4)` | Load value from memory address |
| 1474 | `0x73bd2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1475 | `0x73bd2a` | **CAST** | `(unique, 0x10000a0b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1476 | `0x73bd2d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 1477 | `0x73bd2f` | **CBRANCH** | `` | `(ram, 0x73be69, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1478 | `0x73bd37` | **INT_LESS** | `(unique, 0x18100, 1)` | `(const, 0x10, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 1479 | `0x73bd37` | **CBRANCH** | `` | `(ram, 0x73be69, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1480 | `0x73bd3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1481 | `0x73bd3f` | **SUBPIECE** | `(stack, 0x5, 3)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1482 | `0x73bd3f` | **PIECE** | `(unique, 0x10000a5f, 4)` | `(stack, 0x5, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 1483 | `0x73bd3f` | **CAST** | `(stack, 0x4, 4)` | `(unique, 0x10000a5f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1484 | `0x73bd52` | **INT_ADD** | `(unique, 0x10000a63, 4)` | `(unique, 0x17200, 4), (const, 0xb0, 4)` | Integer addition |
| 1485 | `0x73bd52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1486 | `0x73bd52` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 1487 | `0x73bd52` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x73bd52` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x73bd52` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x73bd52` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x73bd52` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x73bd52` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x73bd52` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x73bd52` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x73bd52` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x73bd52` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x73bd52` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x73bd52` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x73bd52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x73bd52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x73bd52` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x73bd52` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1503 | `0x73bd58` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1504 | `0x73bd62` | **CALL** | `` | `(ram, 0x49f300, 8), (stack, 0x14, 4), (unique, 0x6600, 4)` | Direct function call |
| 1505 | `0x73bd62` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x73bd62` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x73bd62` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x73bd62` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x73bd62` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x73bd62` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x73bd62` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x73bd62` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x73bd62` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x73bd62` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x73bd62` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x73bd62` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x73bd62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x73bd62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x73bd62` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1520 | `0x73bd67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100008e1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1521 | `0x73bd69` | **CBRANCH** | `` | `(ram, 0x73c06c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1522 | `0x73bd6f` | **INT_ADD** | `(unique, 0x10000a6b, 4)` | `(unique, 0x10000a67, 4), (const, 0x36, 4)` | Integer addition |
| 1523 | `0x73bd6f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1524 | `0x73bd6f` | **CAST** | `(unique, 0x10000a67, 4)` | `(unique, 0x100008e1, 4)` | Type cast without changing bit representation |
| 1525 | `0x73bd6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1526 | `0x73bd72` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1527 | `0x73bd75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1528 | `0x73bd78` | **CBRANCH** | `` | `(ram, 0x73c06c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1529 | `0x73bd7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1530 | `0x73bd7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1531 | `0x73bd7e` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1532 | `0x73bd84` | **CBRANCH** | `` | `(ram, 0x73bdd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1533 | `0x73bd8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1534 | `0x73bd93` | **CALL** | `` | `(ram, 0x61c2e0, 8), (stack, 0x8, 4), (unique, 0x100008e1,...` | Direct function call |
| 1535 | `0x73bd93` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x73bd93` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x73bd93` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x73bd93` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x73bd93` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x73bd93` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x73bd93` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x73bd93` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)