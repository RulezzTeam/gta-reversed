_Part 2 of 2_ | [Previous part](pcode.md)

---

| 729 | `0x5fe63f` | **LOAD** | `(unique, 0x100008ba, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 730 | `0x5fe63f` | **MULTIEQUAL** | `(unique, 0x100004ea, 4)` | `(unique, 0x100004e6, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x5fe63f` | **FLOAT_MULT** | `(unique, 0x100004ee, 4)` | `(unique, 0x100004ea, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 732 | `0x5fe63f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 733 | `0x5fe63f` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100008ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x5fe642` | **INT_ADD** | `(unique, 0x100008be, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 735 | `0x5fe642` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 736 | `0x5fe642` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 737 | `0x5fe648` | **FLOAT_MULT** | `(unique, 0x100004f2, 4)` | `(unique, 0x100004ee, 4), (const, 0xc1f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 738 | `0x5fe652` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x2b, 4)` | Direct function call |
| 739 | `0x5fe652` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5fe652` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5fe652` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5fe652` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5fe652` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5fe652` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5fe652` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5fe652` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5fe652` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 748 | `0x5fe661` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 749 | `0x5fe661` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer multiplication |
| 750 | `0x5fe661` | **INT_ADD** | `(unique, 0x100008c2, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 751 | `0x5fe661` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 752 | `0x5fe661` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100008c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x5fe66b` | **CALL** | `` | `(ram, 0x7eb7c0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 754 | `0x5fe66b` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5fe66b` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0xba5, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x5fe66b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5fe66b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5fe66b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5fe66b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5fe66b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5fe66b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5fe66b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5fe66b` | **PTRSUB** | `(unique, 0x100006f9, 4)` | `(const, 0x0, 4), (const, 0x8d2344, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 764 | `0x5fe670` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 765 | `0x5fe672` | **INT_ADD** | `(unique, 0x100008c6, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 766 | `0x5fe672` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 767 | `0x5fe672` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x5fe67a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 769 | `0x5fe67c` | **CBRANCH** | `` | `(ram, 0x5fe686, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 770 | `0x5fe67e` | **INT_ADD** | `(unique, 0x100008ca, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 771 | `0x5fe67e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 772 | `0x5fe67e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x5fe681` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 774 | `0x5fe684` | **BRANCH** | `` | `(ram, 0x5fe688, 1)` | Unconditional jump to target address |
| | | | | | |
| 775 | `0x5fe686` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 776 | `0x5fe688` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 777 | `0x5fe68e` | **CALL** | `` | `(ram, 0x59c050, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 778 | `0x5fe68e` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x5fe68e` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x5fe68e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x5fe68e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5fe68e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x5fe68e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5fe68e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5fe68e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5fe68e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 787 | `0x5fe69e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 788 | `0x5fe6a5` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 789 | `0x5fe6b3` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 790 | `0x5fe6b3` | **COPY** | `(stack, 0xfffffffffffffffd, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 791 | `0x5fe6bb` | **CALL** | `` | `(ram, 0x59af40, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 792 | `0x5fe6bb` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x5fe6bb` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5fe6bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x5fe6bb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5fe6bb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x5fe6bb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5fe6bb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x5fe6bb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5fe6bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5fe6bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5fe6bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5fe6bb` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 804 | `0x5fe6c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 805 | `0x5fe6c6` | **FLOAT_MULT** | `(unique, 0x1000054a, 4)` | `(unique, 0x100008ce, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 806 | `0x5fe6c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 807 | `0x5fe6c6` | **CAST** | `(unique, 0x100008ce, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 808 | `0x5fe6ce` | **FLOAT_NEG** | `(unique, 0x1000054e, 4)` | `(unique, 0x1000054a, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 809 | `0x5fe6d3` | **CALL** | `` | `(ram, 0x59b1e0, 8), (unique, 0x1000054e, 4)` | Direct function call |
| 810 | `0x5fe6d3` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x5fe6d3` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x5fe6d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x5fe6d3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x5fe6d3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x5fe6d3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x5fe6d3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x5fe6d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x5fe6d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x5fe6d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5fe6d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5fe6d3` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 822 | `0x5fe6d8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 823 | `0x5fe6e1` | **CALL** | `` | `(ram, 0x411a80, 8), (unique, 0x7600, 4)` | Direct function call |
| 824 | `0x5fe6e1` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5fe6e1` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5fe6e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5fe6e1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5fe6e1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5fe6e1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5fe6e1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5fe6e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5fe6e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5fe6e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5fe6e1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5fe6e1` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 836 | `0x5fe6e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 837 | `0x5fe6e6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100008d2, 4)` | P-code operation |
| 838 | `0x5fe6e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 839 | `0x5fe6e6` | **CAST** | `(unique, 0x100008d2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x5fe6e9` | **CALLOTHER** | `(unique, 0x100008d6, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 841 | `0x5fe6e9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100008d6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 842 | `0x5fe6eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 843 | `0x5fe6ed` | **INT_ADD** | `(unique, 0x100008e0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 844 | `0x5fe6ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 845 | `0x5fe6ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 846 | `0x5fe6f4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f400000, 4)` | P-code operation |
| 847 | `0x5fe6f4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 848 | `0x5fe6fc` | **INT_ADD** | `(unique, 0x100008e4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 849 | `0x5fe6fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 850 | `0x5fe6fc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 851 | `0x5fe6fc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 852 | `0x5fe6fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x5fe701` | **INT_ADD** | `(unique, 0x100008e8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 854 | `0x5fe701` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 855 | `0x5fe701` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 856 | `0x5fe701` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 857 | `0x5fe701` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 858 | `0x5fe706` | **INT_ADD** | `(unique, 0x100008ec, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 859 | `0x5fe706` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 860 | `0x5fe706` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 861 | `0x5fe706` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 862 | `0x5fe706` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 863 | `0x5fe709` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff94, 4)` | P-code operation |
| | | | | | |
| 864 | `0x5fe70d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 865 | `0x5fe70f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 866 | `0x5fe715` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff98, 4)` | P-code operation |
| | | | | | |
| 867 | `0x5fe719` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 868 | `0x5fe71b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 869 | `0x5fe721` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 870 | `0x5fe721` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100008f0, 4)` | P-code operation |
| 871 | `0x5fe721` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 872 | `0x5fe721` | **CAST** | `(unique, 0x100008f0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 873 | `0x5fe724` | **CALLOTHER** | `(unique, 0x100008f4, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 874 | `0x5fe724` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100008f4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 875 | `0x5fe726` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(const, 0x3e99999a, 4)` | P-code operation |
| 876 | `0x5fe726` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 877 | `0x5fe72c` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3e99999a, 4)` | P-code operation |
| 878 | `0x5fe72c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 879 | `0x5fe732` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff9c, 4)` | P-code operation |
| | | | | | |
| 880 | `0x5fe736` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 881 | `0x5fe738` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 882 | `0x5fe73a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 883 | `0x5fe742` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 884 | `0x5fe742` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xcf1, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x5fe742` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0xcf1, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x5fe742` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcf1, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x5fe742` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0xa900, 4), (const, 0xcf1, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x5fe742` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0xa900, 4), (const, 0xcf1, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x5fe742` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0xa900, 4), (const, 0xcf1, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x5fe742` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcf1, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x5fe742` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcf1, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x5fe742` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcf1, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x5fe742` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf1, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x5fe742` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xcf1, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x5fe742` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xcf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 896 | `0x5fe749` | **CALL** | `` | `(ram, 0x532b00, 8)` | Direct function call |
| 897 | `0x5fe749` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x5fe749` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x5fe749` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x5fe749` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x5fe749` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x5fe749` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x5fe749` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x5fe749` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x5fe749` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x5fe749` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x5fe749` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x5fe749` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 909 | `0x5fe752` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 910 | `0x5fe75a` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 911 | `0x5fe75a` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x5fe75a` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x5fe75a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x5fe75a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x5fe75a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x5fe75a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x5fe75a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x5fe75a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x5fe75a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x5fe75a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x5fe75a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 922 | `0x5fe763` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 923 | `0x5fe76e` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 924 | `0x5fe76e` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x5fe76e` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x5fe76e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x5fe76e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x5fe76e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x5fe76e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x5fe76e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x5fe76e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x5fe76e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x5fe76e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x5fe76e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 935 | `0x5fe773` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 936 | `0x5fe773` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x5fe773` | **MULTIEQUAL** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (ram, 0xc0afc0, 1), (ram, 0xc0afc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x5fe773` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x5fe773` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x5fe773` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x5fe773` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x5fe773` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x5fe773` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x5fe773` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x5fe773` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x5fe773` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x5fe773` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 948 | `0x5fe77e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70a, 4), (unique, 0x100008fe, 4)` | Floating-point less-than |
| 949 | `0x5fe77e` | **CAST** | `(unique, 0x100008fe, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 950 | `0x5fe781` | **CBRANCH** | `` | `(ram, 0x5fe79f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 951 | `0x5fe783` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 952 | `0x5fe783` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 953 | `0x5fe786` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000902, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| 954 | `0x5fe786` | **CAST** | `(unique, 0x10000902, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 955 | `0x5fe791` | **CBRANCH** | `` | `(ram, 0x5fe79f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 956 | `0x5fe793` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 957 | `0x5fe793` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x5fe793` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x5fe793` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 960 | `0x5fe79a` | **BRANCH** | `` | `(ram, 0x5fe898, 1)` | Unconditional jump to target address |
| | | | | | |
| 961 | `0x5fe7a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x2b, 4)` | Direct function call |
| 962 | `0x5fe7a2` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x5fe7a2` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x5fe7a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x5fe7a2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x5fe7a2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x5fe7a2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x5fe7a2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x5fe7a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x5fe7a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x5fe7a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x5fe7a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 973 | `0x5fe7a7` | **INT_ADD** | `(unique, 0x10000906, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 974 | `0x5fe7a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 975 | `0x5fe7a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000906, 4)` | Type cast without changing bit representation |
| | | | | | |
| 976 | `0x5fe7af` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 977 | `0x5fe7af` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer multiplication |
| 978 | `0x5fe7af` | **INT_ADD** | `(unique, 0x1000090a, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 979 | `0x5fe7af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 980 | `0x5fe7af` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000090a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 981 | `0x5fe7b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 982 | `0x5fe7b8` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x5fe7b8` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x5fe7b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x5fe7b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x5fe7b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x5fe7b8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x5fe7b8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x5fe7b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x5fe7b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x5fe7b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x5fe7b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 993 | `0x5fe7bd` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 994 | `0x5fe7c0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 995 | `0x5fe7c0` | **INT_ADD** | `(unique, 0x1000090e, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 996 | `0x5fe7c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 997 | `0x5fe7c0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 998 | `0x5fe7c0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000090e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 999 | `0x5fe7c4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 1000 | `0x5fe7c6` | **INT_ADD** | `(unique, 0x10000912, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 1001 | `0x5fe7c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1002 | `0x5fe7c6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1003 | `0x5fe7c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000912, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1004 | `0x5fe7c9` | **CALLOTHER** | `(unique, 0x10000916, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 1005 | `0x5fe7c9` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000916, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1006 | `0x5fe7cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1007 | `0x5fe7cd` | **INT_ADD** | `(unique, 0x10000920, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Integer addition |
| 1008 | `0x5fe7cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1009 | `0x5fe7cd` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1010 | `0x5fe7cd` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 1011 | `0x5fe7cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000920, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1012 | `0x5fe7d3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1013 | `0x5fe7dc` | **CALL** | `(register, 0x1100, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 1014 | `0x5fe7dc` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x5fe7dc` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x5fe7dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x5fe7dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x5fe7dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x5fe7dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x5fe7dc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x5fe7dc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x5fe7dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x5fe7dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x5fe7dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1025 | `0x5fe7e3` | **CALLOTHER** | `(unique, 0x10000924, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1026 | `0x5fe7e3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000924, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1027 | `0x5fe7ef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1028 | `0x5fe7f3` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1029 | `0x5fe7fb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1030 | `0x5fe7ff` | **CALLOTHER** | `(unique, 0x1000092e, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1031 | `0x5fe7ff` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000092e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1032 | `0x5fe801` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1033 | `0x5fe805` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1034 | `0x5fe805` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1035 | `0x5fe808` | **FLOAT_MULT** | `(unique, 0x100005b2, 4)` | `(unique, 0x10000938, 4), (const, 0x42652ee0, 4)` | Floating-point multiplication |
| 1036 | `0x5fe808` | **CAST** | `(unique, 0x10000938, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1037 | `0x5fe813` | **CALL** | `` | `(ram, 0x7eb7c0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 1038 | `0x5fe813` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x5fe813` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x5fe813` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x5fe813` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x5fe813` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0xa900, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x5fe813` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0xa900, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x5fe813` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x5fe813` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x5fe813` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x5fe813` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x5fe813` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x5fe813` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x5fe813` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x5fe813` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1052 | `0x5fe81b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x35, 4)` | Direct function call |
| 1053 | `0x5fe81b` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x5fe81b` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x5fe81b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x5fe81b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x5fe81b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x5fe81b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x5fe81b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x5fe81b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x5fe81b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x5fe81b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x5fe81b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x5fe81b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x5fe81b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x5fe81b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1067 | `0x5fe822` | **INT_ADD** | `(unique, 0x1000093c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1068 | `0x5fe822` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1069 | `0x5fe822` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1070 | `0x5fe828` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1071 | `0x5fe828` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer multiplication |
| 1072 | `0x5fe828` | **INT_ADD** | `(unique, 0x10000940, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 1073 | `0x5fe828` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1074 | `0x5fe828` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000940, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1075 | `0x5fe82d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 1076 | `0x5fe82d` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x5fe82d` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x5fe82d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x5fe82d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x5fe82d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x5fe82d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x5fe82d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x5fe82d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x5fe82d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x5fe82d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x5fe82d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x5fe82d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x5fe82d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x5fe82d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1090 | `0x5fe832` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 1091 | `0x5fe835` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 1092 | `0x5fe835` | **INT_ADD** | `(unique, 0x10000944, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 1093 | `0x5fe835` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1094 | `0x5fe835` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1095 | `0x5fe835` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000944, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1096 | `0x5fe839` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 1097 | `0x5fe83b` | **INT_ADD** | `(unique, 0x10000948, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 1098 | `0x5fe83b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1099 | `0x5fe83b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1100 | `0x5fe83b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000948, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1101 | `0x5fe83e` | **CALLOTHER** | `(unique, 0x1000094c, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 1102 | `0x5fe83e` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000094c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1103 | `0x5fe840` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1104 | `0x5fe842` | **INT_ADD** | `(unique, 0x10000956, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Integer addition |
| 1105 | `0x5fe842` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1106 | `0x5fe842` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1107 | `0x5fe842` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 1108 | `0x5fe842` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000956, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1109 | `0x5fe848` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1110 | `0x5fe851` | **CALL** | `(register, 0x1100, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 1111 | `0x5fe851` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x5fe851` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x5fe851` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x5fe851` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x5fe851` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x5fe851` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x5fe851` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x5fe851` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x5fe851` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x5fe851` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x5fe851` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x5fe851` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x5fe851` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x5fe851` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1125 | `0x5fe858` | **CALLOTHER** | `(unique, 0x1000095a, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1126 | `0x5fe858` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000095a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1127 | `0x5fe85f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1128 | `0x5fe863` | **CALLOTHER** | `(unique, 0x10000964, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1129 | `0x5fe863` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000964, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1130 | `0x5fe865` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1131 | `0x5fe869` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1132 | `0x5fe869` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1133 | `0x5fe86c` | **FLOAT_MULT** | `(unique, 0x100005ea, 4)` | `(unique, 0x1000096e, 4), (const, 0x42652ee0, 4)` | Floating-point multiplication |
| 1134 | `0x5fe86c` | **CAST** | `(unique, 0x1000096e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1135 | `0x5fe873` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1136 | `0x5fe87c` | **CALL** | `` | `(ram, 0x7eb7c0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 1137 | `0x5fe87c` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x5fe87c` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x5fe87c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x5fe87c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x5fe87c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0xa900, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x5fe87c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0xa900, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x5fe87c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x5fe87c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x5fe87c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x5fe87c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x5fe87c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x5fe87c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x5fe87c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x5fe87c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1151 | `0x5fe881` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1152 | `0x5fe883` | **INT_ADD** | `(unique, 0x10000972, 4)` | `(unique, 0x17200, 4), (const, 0x470, 4)` | Integer addition |
| 1153 | `0x5fe883` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1154 | `0x5fe883` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000972, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1155 | `0x5fe88c` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise OR |
| | | | | | |
| 1156 | `0x5fe892` | **INT_ADD** | `(unique, 0x10000976, 4)` | `(unique, 0x17200, 4), (const, 0x470, 4)` | Integer addition |
| 1157 | `0x5fe892` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 1158 | `0x5fe892` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x5fe892` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x5fe892` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000976, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1161 | `0x5fe898` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1162 | `0x5fe898` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x5fe898` | **MULTIEQUAL** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (ram, 0xc0afc0, 1), (ram, 0xc0afc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x5fe898` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x5fe898` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1166 | `0x5fe8a3` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| | | | | | |
| 1167 | `0x5fe8a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1168 | `0x5fe8a6` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x5fe8a6` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x5fe8a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1171 | `0x5fe8ac` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1172 | `0x5fe8b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1173 | `0x5fe8b9` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |
| 1174 | `0x5fe8b9` | **COPY** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1)` | Direct copy/assignment of a value |
| 1175 | `0x5fe8b9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_OR** | Bitwise OR |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ABS** | Floating-point absolute value |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_DIV** | Floating-point division |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |