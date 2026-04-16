_Part 2 of 2_ | [Previous part](pcode.md)

---

| 750 | `0x6244d9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 751 | `0x6244e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61cba0, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 752 | `0x6244e5` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6244e5` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6244e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6244e5` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6244e5` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6244e5` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x6244e5` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6244e5` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6244e5` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x10000377, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6244e5` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0x10000357, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6244e5` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x1000029b, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6244e5` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x10000691, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6244e5` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10000695, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6244e5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x10000699, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x6244e5` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x17200, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x6244e5` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6244e5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x6244e5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x6244e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x6244e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x6244e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 773 | `0x6244ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 774 | `0x6244ec` | **CBRANCH** | `` | `(ram, 0x6244f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 775 | `0x6244ec` | **COPY** | `(unique, 0x10000671, 4)` | `(stack, 0xfffffffffffffeac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 776 | `0x6244ee` | **COPY** | `(unique, 0x10000675, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 777 | `0x6244f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(unique, 0x10000671, 4), (unique, 0x10000675, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x6244f2` | **COPY** | `(unique, 0x1000051d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 779 | `0x6244f7` | **BRANCH** | `` | `(ram, 0x6245b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 780 | `0x6244fc` | **INT_ADD** | `(unique, 0x10000709, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 781 | `0x6244fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 782 | `0x6244fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000709, 4)` | Type cast without changing bit representation |
| | | | | | |
| 783 | `0x6244ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 784 | `0x624501` | **CBRANCH** | `` | `(ram, 0x624516, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 785 | `0x624505` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 786 | `0x624505` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x624505` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x624505` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x624505` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x624505` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x624505` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x624505` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x624505` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x624505` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x624505` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x624505` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x624505` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x624505` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x624505` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x624505` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x624505` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x624505` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x624505` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x624505` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x624505` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x624505` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 807 | `0x62450a` | **INT_ADD** | `(unique, 0x1000070d, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 808 | `0x62450a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 809 | `0x62450a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x624511` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 811 | `0x624511` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x624511` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x624511` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x624511` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x624511` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x624511` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x624511` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x624511` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x624511` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x624511` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x624511` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x624511` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x624511` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x624511` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x624511` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x624511` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x624511` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x624511` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x624511` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x624511` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x624511` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 832 | `0x624516` | **INT_ADD** | `(unique, 0x10000711, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 833 | `0x624516` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 834 | `0x624516` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1)` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x624516` | **MULTIEQUAL** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (ram, 0xb9acf4, 1)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x624516` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x624516` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x624516` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x624516` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x624516` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x624516` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x624516` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x624516` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x624516` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x624516` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x624516` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x624516` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x624516` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x624516` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x624516` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x624516` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x624516` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x624516` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x624516` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x624516` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000711, 4)` | Type cast without changing bit representation |
| | | | | | |
| 856 | `0x624526` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8), (unique, 0x10000524, 4), (const, 0x0,...` | Direct function call |
| 857 | `0x624526` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x624526` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x624526` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x624526` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x624526` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x624526` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x624526` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x624526` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x624526` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x624526` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x624526` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x624526` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x624526` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x624526` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x624526` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x624526` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x624526` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x624526` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x624526` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x624526` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x624526` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x624526` | **PTRSUB** | `(unique, 0x10000524, 4)` | `(const, 0x0, 4), (const, 0xb9acd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 879 | `0x62452d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 880 | `0x62453a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4185c0, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 881 | `0x62453a` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x62453a` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x62453a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x62453a` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x62453a` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x62453a` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x62453a` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x62453a` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x62453a` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x62453a` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x62453a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x62453a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x62453a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x62453a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x62453a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x62453a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x62453a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x62453a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x62453a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x62453a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x62453a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x62453a` | **PTRSUB** | `(unique, 0x10000554, 4)` | `(const, 0x0, 4), (const, 0xc17824, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 903 | `0x624544` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 904 | `0x624544` | **CBRANCH** | `` | `(ram, 0x6245b4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 905 | `0x62454a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 906 | `0x62454c` | **CBRANCH** | `` | `(ram, 0x62457e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 907 | `0x624577` | **CALL** | `` | `(ram, 0x61d0b0, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 908 | `0x624577` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x624577` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x624577` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x624577` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x624577` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x624577` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x624577` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x624577` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x624577` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x624577` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x624577` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x624577` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x624577` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x624577` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x624577` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x624577` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x624577` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x624577` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x624577` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x624577` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x624577` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x624577` | **PTRSUB** | `(unique, 0x10000528, 4)` | `(const, 0x0, 4), (const, 0xb9acd0, 4)` | Pointer subtraction or struct field offset access |
| 930 | `0x624577` | **PTRSUB** | `(unique, 0x10000530, 4)` | `(const, 0x0, 4), (const, 0xb9ace0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 931 | `0x62457c` | **BRANCH** | `` | `(ram, 0x6245b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 932 | `0x624582` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 933 | `0x624584` | **CBRANCH** | `` | `(ram, 0x6245b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 934 | `0x6245af` | **CALL** | `` | `(ram, 0x61d400, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 935 | `0x6245af` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x6245af` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x6245af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x6245af` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x6245af` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x6245af` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x6245af` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x6245af` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x6245af` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x6245af` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x6245af` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x6245af` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x6245af` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x6245af` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x6245af` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x6245af` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x6245af` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x6245af` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x6245af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x6245af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x6245af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x6245af` | **PTRSUB** | `(unique, 0x1000052c, 4)` | `(const, 0x0, 4), (const, 0xb9acd0, 4)` | Pointer subtraction or struct field offset access |
| 957 | `0x6245af` | **PTRSUB** | `(unique, 0x10000534, 4)` | `(const, 0x0, 4), (const, 0xb9ace0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 958 | `0x6245b4` | **INT_SEXT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffea4, 2)` | Sign-extend integer to a larger bit-width |
| 959 | `0x6245b4` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1...` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x6245b4` | **MULTIEQUAL** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (ram, 0xb9acf4, 1), (ram, 0xb9acf4, 1...` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x6245b4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x6245b4` | **SUBPIECE** | `(stack, 0xfffffffffffffea4, 2)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 963 | `0x6245b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x6245b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x6245b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x6245b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x6245b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x6245b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x6245b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x6245b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x6245b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x6245b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x6245b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x6245b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x6245b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x6245b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x6245b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x6245b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x6245b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x6245b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x6245b4` | **MULTIEQUAL** | `(unique, 0x1000051c, 1)` | `(unique, 0x1000051e, 1), (unique, 0x1000051e, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 982 | `0x6245c5` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 983 | `0x6245c6` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 984 | `0x6245c9` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 985 | `0x6245cc` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 986 | `0x6245dd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 987 | `0x6245dd` | **CBRANCH** | `` | `(ram, 0x624236, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 988 | `0x6245f4` | **CBRANCH** | `` | `(ram, 0x624664, 1), (unique, 0x10000652, 1)` | Conditional branch based on boolean condition |
| 989 | `0x6245f4` | **BOOL_NEGATE** | `(unique, 0x10000652, 1)` | `(unique, 0x1000051c, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 990 | `0x6245f6` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1)` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x6245f6` | **MULTIEQUAL** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (ram, 0xb9acf4, 1)` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x6245f6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x6245f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x6245f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x6245f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x6245f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x6245f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x6245f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x6245f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x6245f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x6245f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x6245f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x6245f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x6245f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x6245f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x6245f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x6245f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x6245f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x6245f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x6245f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1011 | `0x6245f8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 1012 | `0x6245f8` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x6245f8` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x6245f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x6245f8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x6245f8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x6245f8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x6245f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x6245f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x6245f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x6245f8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x6245f8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x6245f8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x6245f8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x6245f8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x6245f8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x6245f8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x6245f8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x6245f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x6245f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x6245f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x6245f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1033 | `0x6245fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1034 | `0x6245ff` | **CBRANCH** | `` | `(ram, 0x624664, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1035 | `0x624601` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1036 | `0x624615` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1037 | `0x62461d` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1038 | `0x624625` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1039 | `0x62462d` | **CALL** | `` | `(ram, 0x5e05b0, 8), (stack, 0x4, 4), (const, 0x42200000, ...` | Direct function call |
| 1040 | `0x62462d` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x62462d` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x62462d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x62462d` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x62462d` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x62462d` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x62462d` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x62462d` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x62462d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x62462d` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x62462d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x62462d` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x62462d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x62462d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x62462d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x62462d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x62462d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x62462d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x62462d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x62462d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x62462d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1061 | `0x624632` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1062 | `0x624639` | **COPY** | `(stack, 0xfffffffffffffe74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1063 | `0x62463c` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1064 | `0x62463c` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1065 | `0x624644` | **CALL** | `` | `(ram, 0x4aba50, 8), (unique, 0x7f00, 4), (const, 0x0, 4)` | Direct function call |
| 1066 | `0x624644` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x624644` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x624644` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x624644` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x7f00, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x624644` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x624644` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x624644` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x624644` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x624644` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x624644` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x624644` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x624644` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x624644` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x624644` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x624644` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x624644` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x624644` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x624644` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x624644` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x624644` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x624644` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x624644` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x624644` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x624644` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1090 | `0x62464b` | **CALL** | `` | `(ram, 0x4ab420, 8), (stack, 0xfffffffffffffe70, 4), (stac...` | Direct function call |
| 1091 | `0x62464b` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x62464b` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x62464b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x62464b` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x62464b` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x62464b` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x62464b` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x62464b` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x62464b` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x62464b` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x62464b` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x62464b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x62464b` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x62464b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x62464b` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x62464b` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x62464b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x62464b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x62464b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x62464b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x62464b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x62464b` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1113 | `0x624657` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 1114 | `0x62465f` | **CALL** | `` | `(ram, 0x5dea00, 8)` | Direct function call |
| 1115 | `0x62465f` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x62465f` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x62465f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x62465f` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x62465f` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x62465f` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x62465f` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x62465f` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x62465f` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x62465f` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x62465f` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x62465f` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x62465f` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x62465f` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x62465f` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x62465f` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x62465f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x62465f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x62465f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x62465f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x62465f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1136 | `0x624664` | **INT_ADD** | `(unique, 0x10000749, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1137 | `0x624664` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1138 | `0x624664` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 1139 | `0x624664` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1)` | SSA phi-node: merge values from multiple contro... |
| 1140 | `0x624664` | **MULTIEQUAL** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (ram, 0xb9acf4, 1), (ram, 0xb9acf4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1141 | `0x624664` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1142 | `0x624664` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1143 | `0x624664` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x624664` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x624664` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x624664` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x624664` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x624664` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x624664` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x624664` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x624664` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x624664` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x624664` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x624664` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x624664` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x624664` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x624664` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x624664` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x624664` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x624664` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000749, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1161 | `0x624668` | **CBRANCH** | `` | `(ram, 0x6246ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1162 | `0x62466a` | **INT_ADD** | `(unique, 0x1000074d, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 1163 | `0x62466a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1164 | `0x62466a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1165 | `0x62466a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1166 | `0x62466e` | **CBRANCH** | `` | `(ram, 0x6246ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1167 | `0x624670` | **INT_ADD** | `(unique, 0x10000751, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1168 | `0x624670` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1169 | `0x624670` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000751, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1170 | `0x624673` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1171 | `0x624675` | **CBRANCH** | `` | `(ram, 0x6246ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1172 | `0x62467b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1173 | `0x62467d` | **CBRANCH** | `` | `(ram, 0x624694, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1174 | `0x62467f` | **INT_ADD** | `(unique, 0x10000755, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x18, 4)` | Integer addition |
| 1175 | `0x62467f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1176 | `0x62467f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000755, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1177 | `0x624688` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0xdc, 4)` | Direct function call |
| 1178 | `0x624688` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x624688` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x624688` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x624688` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x624688` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x624688` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x624688` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x624688` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x624688` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x624688` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x624688` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x624688` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x624688` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x624688` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x624688` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x624688` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x624688` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x624688` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x624688` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x624688` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x624688` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1199 | `0x624690` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1200 | `0x624692` | **CBRANCH** | `` | `(ram, 0x6246ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1201 | `0x624694` | **INT_ADD** | `(unique, 0x10000759, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1202 | `0x624694` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1203 | `0x624694` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1)` | SSA phi-node: merge values from multiple contro... |
| 1204 | `0x624694` | **MULTIEQUAL** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (ram, 0xb9acf4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1205 | `0x624694` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1206 | `0x624694` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1207 | `0x624694` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1208 | `0x624694` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1209 | `0x624694` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0x624694` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x624694` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1212 | `0x624694` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0x624694` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1214 | `0x624694` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x624694` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x624694` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1217 | `0x624694` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1218 | `0x624694` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x624694` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1220 | `0x624694` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1221 | `0x624694` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1222 | `0x624694` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1223 | `0x624694` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1224 | `0x624694` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000759, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1225 | `0x624697` | **INT_ADD** | `(unique, 0x1000075d, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1226 | `0x624697` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc080000...` | Store value to memory address |
| 1227 | `0x624697` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x624697` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x624697` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x624697` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1231 | `0x62469e` | **INT_ADD** | `(unique, 0x10000761, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1232 | `0x62469e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1233 | `0x62469e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000761, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1234 | `0x6246a1` | **INT_ADD** | `(unique, 0x10000765, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 1235 | `0x6246a1` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1236 | `0x6246a1` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 1237 | `0x6246a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 1238 | `0x6246a1` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x6246a1` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x6246a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x6246a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000765, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1242 | `0x6246a5` | **INT_ADD** | `(unique, 0x10000769, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1243 | `0x6246a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1244 | `0x6246a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000769, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1245 | `0x6246a8` | **INT_ADD** | `(unique, 0x1000076d, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 1246 | `0x6246a8` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1247 | `0x6246a8` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 1248 | `0x6246a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 1249 | `0x6246a8` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x6246a8` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x6246a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x6246a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1253 | `0x6246ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 1254 | `0x6246ac` | **MULTIEQUAL** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1), (ram, 0xb9acf3, 1...` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x6246ac` | **MULTIEQUAL** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (ram, 0xb9acf4, 1), (ram, 0xb9acf4, 1...` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x6246ac` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x6246ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x6246ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x6246ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x6246ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x6246ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x6246ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x6246ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x6246ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x6246ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x6246ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x6246ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x6246ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x6246ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x6246ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x6246ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x6246ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1273 | `0x6246ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1274 | `0x6246ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1275 | `0x6246ae` | **INT_ADD** | `(unique, 0x10000771, 4)` | `(stack, 0x4, 4), (const, 0x720, 4)` | Integer addition |
| 1276 | `0x6246ae` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000771, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1277 | `0x6246b4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1278 | `0x6246b4` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x6246b4` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x6246b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1281 | `0x6246b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1282 | `0x6246b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1283 | `0x6246b9` | **INT_ADD** | `(unique, 0x10000775, 4)` | `(stack, 0x4, 4), (const, 0x724, 4)` | Integer addition |
| 1284 | `0x6246b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1285 | `0x6246b9` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x6246b9` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x6246b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x6246b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000775, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1289 | `0x6246bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1290 | `0x6246bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1291 | `0x6246c6` | **INT_ADD** | `(unique, 0x10000779, 4)` | `(stack, 0x4, 4), (const, 0x728, 4)` | Integer addition |
| 1292 | `0x6246c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1293 | `0x6246c6` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x6246c6` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x6246c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x6246c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000779, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1297 | `0x6246c9` | **INT_AND** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 1298 | `0x6246d1` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 1299 | `0x6246d1` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x6246d1` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x6246d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x6246d1` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x6246d1` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x6246d1` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x6246d1` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x6246d1` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x6246d1` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x6246d1` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x6246d1` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x6246d1` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x6246d1` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x6246d1` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x6246d1` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x6246d1` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x6246d1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x6246d1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x6246d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x6246d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x6246d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1320 | `0x6246dd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1321 | `0x6246e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59acd0, 8)` | Direct function call |
| 1322 | `0x6246e8` | **INDIRECT** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x6246e8` | **INDIRECT** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x6246e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x6246e8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x6246e8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x6246e8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x6246e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x6246e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x6246e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x6246e8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x6246e8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x6246e8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x6246e8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x6246e8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x6246e8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x6246e8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x6246e8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x6246e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x6246e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x6246e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x6246e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1343 | `0x6246f7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 1344 | `0x6246f9` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1345 | `0x624707` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1346 | `0x624707` | **COPY** | `(ram, 0xb9acf3, 1)` | `(ram, 0xb9acf3, 1)` | Direct copy/assignment of a value |
| 1347 | `0x624707` | **COPY** | `(ram, 0xb9acf4, 1)` | `(ram, 0xb9acf4, 1)` | Direct copy/assignment of a value |
| 1348 | `0x624707` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_SLESS** | Signed integer less-than (<) |
| **BOOL_AND** | Boolean AND |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_AND** | Bitwise AND |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |