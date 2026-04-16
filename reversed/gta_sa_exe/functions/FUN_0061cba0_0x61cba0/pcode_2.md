_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 736 | `0x61d019` | **COPY** | `(register, 0x18, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 737 | `0x61d01e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| 738 | `0x61d01e` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x61d01e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x61d01e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x61d01e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x61d01e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x61d01e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x61d01e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x61d01e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x61d01e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x61d01e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x61d01e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x61d01e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x61d01e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x61d01e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 752 | `0x61d023` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 753 | `0x61d025` | **CBRANCH** | `` | `(ram, 0x61d051, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 754 | `0x61d02b` | **FLOAT_MULT** | `(unique, 0x1000031d, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 755 | `0x61d039` | **FLOAT_MULT** | `(unique, 0x10000329, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 756 | `0x61d047` | **FLOAT_MULT** | `(unique, 0x10000545, 4)` | `(unique, 0x10000541, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 757 | `0x61d047` | **CAST** | `(unique, 0x10000541, 4)` | `(stack, 0xffffffffffffff90, 4)` | Type cast without changing bit representation |
| 758 | `0x61d047` | **CAST** | `(unique, 0x10000335, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 759 | `0x61d051` | **INT_ADD** | `(unique, 0x10000549, 4)` | `(stack, 0x8, 4), (const, 0x12c, 4)` | Integer addition |
| 760 | `0x61d051` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 761 | `0x61d051` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x61d051` | **MULTIEQUAL** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (ram, 0x8d2e40, 4), (ram, 0x8d2e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x61d051` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x61d051` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x61d051` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x61d051` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x61d051` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x61d051` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x61d051` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x61d051` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x61d051` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x61d051` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x61d051` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x61d051` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x61d051` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x61d051` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000549, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x61d059` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 778 | `0x61d05e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 779 | `0x61d068` | **CALL** | `` | `(ram, 0x49eb00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 780 | `0x61d068` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x61d068` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x61d068` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x61d068` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x61d068` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x61d068` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x61d068` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x61d068` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x61d068` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x61d068` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x61d068` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x61d068` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x61d068` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x61d068` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 794 | `0x61d06d` | **MULTIEQUAL** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (ram, 0x8d2e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x61d06d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x61d06d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x61d06d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x61d06d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x61d06d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x61d06d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x61d06d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x61d06d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x61d06d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x61d06d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x61d06d` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 806 | `0x61d06d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x61d06d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 808 | `0x61d074` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 809 | `0x61d07a` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 810 | `0x61d082` | **CBRANCH** | `` | `(ram, 0x61d08d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 811 | `0x61d084` | **CALL** | `` | `(ram, 0x5dea00, 8)` | Direct function call |
| 812 | `0x61d084` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x61d084` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x61d084` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x61d084` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x61d084` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x61d084` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x61d084` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x61d084` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x61d084` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x61d084` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x61d084` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x61d084` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x61d084` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x61d084` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 826 | `0x61d08d` | **CALL** | `` | `(ram, 0x5dea00, 8)` | Direct function call |
| 827 | `0x61d08d` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x61d08d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x61d08d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x61d08d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x61d08d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x61d08d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x61d08d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x61d08d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x61d08d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x61d08d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x61d08d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x61d08d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x61d08d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x61d08d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 841 | `0x61d094` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 842 | `0x61d094` | **COPY** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4)` | Direct copy/assignment of a value |
| 843 | `0x61d094` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 844 | `0x61d094` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 845 | `0x61d094` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 846 | `0x61d094` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 847 | `0x61d094` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 848 | `0x61d09c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 849 | `0x61d0a6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 850 | `0x61d0a6` | **COPY** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4)` | Direct copy/assignment of a value |
| 851 | `0x61d0a6` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 852 | `0x61d0a6` | **COPY** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4)` | Direct copy/assignment of a value |
| 853 | `0x61d0a6` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 854 | `0x61d0a6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 855 | `0x61d0a6` | **COPY** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4)` | Direct copy/assignment of a value |
| 856 | `0x61d0a6` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 857 | `0x61d0a6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 858 | `0x61d0a6` | **COPY** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4)` | Direct copy/assignment of a value |
| 859 | `0x61d0a6` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 860 | `0x61d0a6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 861 | `0x61d0a6` | **COPY** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4)` | Direct copy/assignment of a value |
| 862 | `0x61d0a6` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 863 | `0x61d0a6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 864 | `0x61d0a6` | **COPY** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4)` | Direct copy/assignment of a value |
| 865 | `0x61d0a6` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 866 | `0x61d0a6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |