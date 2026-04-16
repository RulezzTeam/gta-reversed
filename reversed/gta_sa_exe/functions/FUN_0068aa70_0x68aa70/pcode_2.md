_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 758 | `0x68af4a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003e0, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 759 | `0x68af55` | **CBRANCH** | `` | `(ram, 0x68af8e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 760 | `0x68af66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x10000494, 4), (unique, 0x7...` | Direct function call |
| 761 | `0x68af66` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x68af66` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x68af66` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x68af66` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x68af66` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x68af66` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x68af66` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x68af66` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x68af66` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x68af66` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x68af66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x68af66` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x68af66` | **COPY** | `(unique, 0x10000494, 4)` | `(const, 0x870964, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 774 | `0x68af6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 775 | `0x68af6d` | **CBRANCH** | `` | `(ram, 0x68af8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 776 | `0x68af71` | **CALL** | `` | `(ram, 0x4aa3d0, 8)` | Direct function call |
| 777 | `0x68af71` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x68af71` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x68af71` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x68af71` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x68af71` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x68af71` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x68af71` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x68af71` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x68af71` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x68af71` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x68af71` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x68af71` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 789 | `0x68af89` | **CALL** | `` | `(ram, 0x4e2bb0, 8), (const, 0x4a, 4), (const, 0x0, 4), (c...` | Direct function call |
| 790 | `0x68af89` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x68af89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x68af89` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x68af89` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x68af89` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x68af89` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x68af89` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x68af89` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x68af89` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x68af89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x68af89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x68af89` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 802 | `0x68af8e` | **INT_ADD** | `(unique, 0x10000584, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Integer addition |
| 803 | `0x68af8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 804 | `0x68af8e` | **MULTIEQUAL** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (ram, 0xc19684, 4), (ram, 0xc19684, 4)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x68af8e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x68af8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x68af8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x68af8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x68af8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x68af8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x68af8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x68af8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x68af8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x68af8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x68af8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x68af8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000584, 4)` | Type cast without changing bit representation |
| | | | | | |
| 817 | `0x68af91` | **FLOAT_SUB** | `(unique, 0x10000428, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 818 | `0x68af95` | **FLOAT_ABS** | `(unique, 0x1000042c, 4)` | `(unique, 0x10000428, 4)` | Floating-point absolute value |
| | | | | | |
| 819 | `0x68af97` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3d4ccccd, 4), (unique, 0x1000042c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 820 | `0x68afa2` | **CBRANCH** | `` | `(ram, 0x68afdb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 821 | `0x68afb3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x10000498, 4), (unique, 0x7...` | Direct function call |
| 822 | `0x68afb3` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x68afb3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x68afb3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x68afb3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x68afb3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x68afb3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x68afb3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x68afb3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x68afb3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x68afb3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x68afb3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x68afb3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x68afb3` | **COPY** | `(unique, 0x10000498, 4)` | `(const, 0x870964, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 835 | `0x68afb8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 836 | `0x68afba` | **CBRANCH** | `` | `(ram, 0x68afdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 837 | `0x68afbe` | **CALL** | `` | `(ram, 0x4aa3d0, 8)` | Direct function call |
| 838 | `0x68afbe` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x68afbe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x68afbe` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x68afbe` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x68afbe` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x68afbe` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x68afbe` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x68afbe` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x68afbe` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x68afbe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x68afbe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x68afbe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 850 | `0x68afd2` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x4a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 851 | `0x68afd6` | **CALL** | `` | `(ram, 0x4e2bb0, 8), (stack, 0xffffffffffffff70, 4), (cons...` | Direct function call |
| 852 | `0x68afd6` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x68afd6` | **MULTIEQUAL** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (ram, 0xc19684, 4)` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x68afd6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x68afd6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x68afd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x68afd6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x68afd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x68afd6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x68afd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x68afd6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x68afd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x68afd6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x68afd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x68afd6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x68afd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x68afd6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x68afd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x68afd6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x68afd6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x68afd6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x68afd6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x68afd6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x68afd6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x68afd6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x68afd6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 877 | `0x68afdb` | **COPY** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 878 | `0x68afe3` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 879 | `0x68afed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 880 | `0x68afed` | **COPY** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4)` | Direct copy/assignment of a value |
| 881 | `0x68afed` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 882 | `0x68afed` | **COPY** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4)` | Direct copy/assignment of a value |
| 883 | `0x68afed` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 884 | `0x68afed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 885 | `0x68afed` | **COPY** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4)` | Direct copy/assignment of a value |
| 886 | `0x68afed` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 887 | `0x68afed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 888 | `0x68afed` | **COPY** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4)` | Direct copy/assignment of a value |
| 889 | `0x68afed` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 890 | `0x68afed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 891 | `0x68afed` | **COPY** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4)` | Direct copy/assignment of a value |
| 892 | `0x68afed` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 893 | `0x68afed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 894 | `0x68afed` | **COPY** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4)` | Direct copy/assignment of a value |
| 895 | `0x68afed` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 896 | `0x68afed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 897 | `0x68afed` | **COPY** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4)` | Direct copy/assignment of a value |
| 898 | `0x68afed` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 899 | `0x68afed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 900 | `0x68afed` | **COPY** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4)` | Direct copy/assignment of a value |
| 901 | `0x68afed` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 902 | `0x68afed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |