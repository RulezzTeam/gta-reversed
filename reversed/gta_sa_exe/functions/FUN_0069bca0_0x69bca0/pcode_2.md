_Part 2 of 2_ | [Previous part](pcode.md)

---

| 759 | `0x69c156` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x69c156` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x69c156` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 762 | `0x69c162` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 763 | `0x69c164` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 764 | `0x69c164` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x8, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 765 | `0x69c16c` | **CBRANCH** | `` | `(ram, 0x69c1b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 766 | `0x69c172` | **INT_ADD** | `(unique, 0x1000045c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 767 | `0x69c172` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 768 | `0x69c172` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x69c175` | **INT_ADD** | `(unique, 0x10000460, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 770 | `0x69c175` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 771 | `0x69c175` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000460, 4)` | Type cast without changing bit representation |
| | | | | | |
| 772 | `0x69c17c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x622240, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 773 | `0x69c17c` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x69c17c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x69c17c` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x69c17c` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x69c17c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x69c17c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x69c17c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x69c17c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 781 | `0x69c181` | **BRANCH** | `` | `(ram, 0x69c1b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 782 | `0x69c185` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 783 | `0x69c185` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x69c185` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x69c185` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x69c185` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x69c185` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x69c185` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x69c185` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x69c185` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 791 | `0x69c191` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 792 | `0x69c193` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 793 | `0x69c193` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x9, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 794 | `0x69c19b` | **CBRANCH** | `` | `(ram, 0x69c1b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 795 | `0x69c1a1` | **INT_ADD** | `(unique, 0x10000458, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 796 | `0x69c1a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 797 | `0x69c1a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 798 | `0x69c1ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620e30, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 799 | `0x69c1ae` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x69c1ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x69c1ae` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x69c1ae` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x69c1ae` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x69c1ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x69c1ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x69c1ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 807 | `0x69c1b3` | **BRANCH** | `` | `(ram, 0x69c1b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 808 | `0x69c1b5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 809 | `0x69c1b5` | **MULTIEQUAL** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (ram, 0xc1a554, 1)` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x69c1b5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x69c1b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x69c1b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x69c1b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x69c1b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x69c1b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x69c1b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 817 | `0x69c1b7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x69c1b7` | **MULTIEQUAL** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (ram, 0xc1a554, 1), (ram, 0xc1a554, 1)` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x69c1b7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x69c1b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x69c1b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x69c1b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x69c1b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x69c1b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x69c1b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 826 | `0x69c1bc` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 827 | `0x69c1bc` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x6, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 828 | `0x69c1c4` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 829 | `0x69c1c4` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x69c1c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x69c1c4` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x69c1c4` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x69c1c4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x69c1c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x69c1c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x69c1c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 837 | `0x69c1d4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffd80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 838 | `0x69c1da` | **CALL** | `` | `(ram, 0x5f7540, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 839 | `0x69c1da` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x69c1da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x69c1da` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x69c1da` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x69c1da` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x69c1da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x69c1da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x69c1da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 847 | `0x69c1e3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 848 | `0x69c1ee` | **CALL** | `` | `(ram, 0x6389f0, 8)` | Direct function call |
| 849 | `0x69c1ee` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x69c1ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x69c1ee` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x69c1ee` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x69c1ee` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x69c1ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x69c1ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x69c1ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 857 | `0x69c1f3` | **MULTIEQUAL** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (ram, 0xc1a554, 1), (ram, 0xc1a554, 1...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x69c1f3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x69c1f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x69c1f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x69c1f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x69c1f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x69c1f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x69c1f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 865 | `0x69c1fa` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 866 | `0x69c1fd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (stack, 0xfffffffffffffdc0, 4)` | Signed integer less-than (<) |
| 867 | `0x69c1fd` | **CBRANCH** | `` | `(ram, 0x69c080, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 868 | `0x69c203` | **MULTIEQUAL** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (ram, 0xc1a554, 1)` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x69c203` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 870 | `0x69c20d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 871 | `0x69c21b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 872 | `0x69c21b` | **COPY** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1)` | Direct copy/assignment of a value |
| 873 | `0x69c21b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |