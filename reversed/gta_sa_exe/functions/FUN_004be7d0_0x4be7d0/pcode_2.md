_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 755 | `0x4bec89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 756 | `0x4bec8c` | **INT_ADD** | `(unique, 0x1000080a, 4)` | `(unique, 0x1000073a, 4), (const, 0x24, 4)` | Integer addition |
| 757 | `0x4bec8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 758 | `0x4bec8c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x4bec8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x4bec8f` | **INT_ADD** | `(unique, 0x1000080e, 4)` | `(unique, 0x1000073a, 4), (const, 0x28, 4)` | Integer addition |
| 761 | `0x4bec8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 762 | `0x4bec8f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x4bec8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 764 | `0x4bec92` | **BRANCH** | `` | `(ram, 0x4bed40, 1)` | Unconditional jump to target address |
| | | | | | |
| 765 | `0x4bec9b` | **BOOL_NEGATE** | `(unique, 0x100006b4, 1)` | `(unique, 0x100006b2, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 766 | `0x4bec9d` | **CBRANCH** | `` | `(ram, 0x4becab, 1), (unique, 0x100006b4, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 767 | `0x4beca5` | **CBRANCH** | `` | `(ram, 0x4bed40, 1), (unique, 0x1000069d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 768 | `0x4becb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 769 | `0x4becb4` | **CBRANCH** | `` | `(ram, 0x4bed40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 770 | `0x4becbb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61a360, 8), (stack, 0xc, 4)` | Direct function call |
| 771 | `0x4becbb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x4becbb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x4becbb` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x4becbb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x4becbb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x4becbb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x4becbb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x4becbb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x4becbb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x4becbb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x4becbb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x4becbb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x4becbb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x4becbb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x4becbb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 786 | `0x4becc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 787 | `0x4becc5` | **CBRANCH** | `` | `(ram, 0x4bed40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 788 | `0x4beccd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 789 | `0x4becd2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 790 | `0x4becd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 791 | `0x4becda` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 792 | `0x4bece2` | **CALL** | `` | `(ram, 0x5f6110, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 793 | `0x4bece2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x4bece2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x4bece2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x4bece2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x4bece2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x4bece2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x4bece2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x4bece2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x4bece2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x4bece2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x4bece2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x4bece2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x4bece2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x4bece2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x4bece2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 808 | `0x4bece9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 809 | `0x4bece9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x4bece9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x4bece9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x4bece9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x4bece9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x4bece9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x4bece9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x4bece9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x4bece9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x4bece9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x4bece9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x4bece9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x4bece9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x4bece9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x4bece9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 824 | `0x4becf5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 825 | `0x4becf7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 826 | `0x4bed02` | **CBRANCH** | `` | `(ram, 0x4bed2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 827 | `0x4bed1a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 828 | `0x4bed23` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x671510, 8), (const, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 829 | `0x4bed23` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x4bed23` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x4bed23` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x4bed23` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x4bed23` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x4bed23` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x4bed23` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x4bed23` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x4bed23` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x4bed23` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x4bed23` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x4bed23` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x4bed23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x4bed23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x4bed23` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 844 | `0x4bed28` | **BRANCH** | `` | `(ram, 0x4bed2c, 1)` | Unconditional jump to target address |
| | | | | | |
| 845 | `0x4bed2a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 846 | `0x4bed2c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 847 | `0x4bed2c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x4bed2c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x4bed2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x4bed2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x4bed2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x4bed2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x4bed2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x4bed2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x4bed2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x4bed2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x4bed2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x4bed2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x4bed2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x4bed2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 861 | `0x4bed3b` | **COPY** | `(unique, 0x100006ad, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 862 | `0x4bed40` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x4bed40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x4bed40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x4bed40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x4bed40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x4bed40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x4bed40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x4bed40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x4bed40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x4bed40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x4bed40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x4bed40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x4bed40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x4bed40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x4bed40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x4bed40` | **MULTIEQUAL** | `(unique, 0x100006aa, 1)` | `(unique, 0x100006a7, 1), (unique, 0x100006a7, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 878 | `0x4bed42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 879 | `0x4bed42` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x4bed42` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x4bed42` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x4bed42` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x4bed42` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x4bed42` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x4bed42` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x4bed42` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x4bed42` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x4bed42` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x4bed42` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x4bed42` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x4bed42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x4bed42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x4bed42` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 894 | `0x4bed4e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 895 | `0x4bed59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 896 | `0x4bed59` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x4bed59` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x4bed59` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x4bed59` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x4bed59` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x4bed59` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x4bed59` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x4bed59` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x4bed59` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x4bed59` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x4bed59` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x4bed59` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x4bed59` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x4bed59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x4bed59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x4bed59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x4bed59` | **MULTIEQUAL** | `(unique, 0x100006ac, 1)` | `(unique, 0x100006aa, 1), (unique, 0x100006a9, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 913 | `0x4bed5b` | **CBRANCH** | `` | `(ram, 0x4bf0e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 914 | `0x4bed67` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e360, 8), (const, 0x1c, 4), (const, 0xffffffff, 4)` | Direct function call |
| 915 | `0x4bed67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x4bed67` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x4bed67` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x4bed67` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x4bed67` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x4bed67` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x4bed67` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x4bed67` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x4bed67` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x4bed67` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x4bed67` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x4bed67` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x4bed67` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x4bed67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x4bed67` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 930 | `0x4bed6c` | **BRANCH** | `` | `(ram, 0x4bf0e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 931 | `0x4bed73` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 932 | `0x4bed73` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x4bed73` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x4bed73` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x4bed73` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x4bed73` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x4bed73` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x4bed73` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x4bed73` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x4bed73` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x4bed73` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x4bed73` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x4bed73` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x4bed73` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x4bed73` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x4bed73` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 947 | `0x4bed7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 948 | `0x4bed81` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 949 | `0x4bed8c` | **CBRANCH** | `` | `(ram, 0x4bed9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 950 | `0x4bed94` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e360, 8), (const, 0x1c, 4), (const, 0xffffffff, 4)` | Direct function call |
| 951 | `0x4bed94` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x4bed94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x4bed94` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x4bed94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x4bed94` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x4bed94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x4bed94` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x4bed94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x4bed94` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x4bed94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x4bed94` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x4bed94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x4bed94` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x4bed94` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x4bed94` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 966 | `0x4bed99` | **BRANCH** | `` | `(ram, 0x4bed9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 967 | `0x4bed9b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 968 | `0x4bed9d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x4bed9d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x4bed9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x4bed9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x4bed9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x4bed9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x4bed9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x4bed9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x4bed9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x4bed9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x4bed9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x4bed9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x4bed9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x4bed9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x4bed9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 983 | `0x4beda1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 984 | `0x4bedc8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 985 | `0x4bedd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 986 | `0x4bedd3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x4bedd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 988 | `0x4bedd6` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x100006c2, 4), (unique, 0x1...` | Direct function call |
| 989 | `0x4bedd6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x4bedd6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x4bedd6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x4bedd6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x4bedd6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x4bedd6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x4bedd6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x4bedd6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x4bedd6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x4bedd6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x4bedd6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x4bedd6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x4bedd6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x4bedd6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x4bedd6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x4bedd6` | **COPY** | `(unique, 0x100006c2, 4)` | `(const, 0x85ba70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1005 | `0x4bede1` | **CBRANCH** | `` | `(ram, 0x4bf12e, 1), (unique, 0x100006a7, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1006 | `0x4bede7` | **INT_ADD** | `(unique, 0x1000081e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1007 | `0x4bede7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1008 | `0x4bede7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1009 | `0x4bedea` | **INT_ADD** | `(unique, 0x10000822, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1010 | `0x4bedea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1011 | `0x4bedea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000822, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1012 | `0x4bedf1` | **INT_ADD** | `(unique, 0x10000826, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1013 | `0x4bedf1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1014 | `0x4bedf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000826, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1015 | `0x4bedf4` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1016 | `0x4bedfc` | **FLOAT_NEG** | `(unique, 0x100004a0, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1017 | `0x4bee06` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 1018 | `0x4bee06` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x4bee06` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100004a0, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x4bee06` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0xa900, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x4bee06` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x4bee06` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x4bee06` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x4bee06` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x4bee06` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x4bee06` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x4bee06` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x4bee06` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x4bee06` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x4bee06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x4bee06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x4bee06` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1033 | `0x4bee0d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 1034 | `0x4bee0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x4bee0d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x4bee0d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x4bee0d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x4bee0d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x4bee0d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x4bee0d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x4bee0d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x4bee0d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x4bee0d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x4bee0d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x4bee0d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x4bee0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x4bee0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x4bee0d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1049 | `0x4bee19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1050 | `0x4bee1b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1051 | `0x4bee26` | **CBRANCH** | `` | `(ram, 0x4bf29b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1052 | `0x4bee2c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1053 | `0x4bee34` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6532d0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 1054 | `0x4bee34` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x4bee34` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x4bee34` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x4bee34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x4bee34` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x4bee34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x4bee34` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x4bee34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x4bee34` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x4bee34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x4bee34` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x4bee34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x4bee34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x4bee34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x4bee34` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1069 | `0x4bee39` | **BRANCH** | `` | `(ram, 0x4bf216, 1)` | Unconditional jump to target address |
| 1070 | `0x4bee39` | **COPY** | `(unique, 0x1000074e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1071 | `0x4bee40` | **CBRANCH** | `` | `(ram, 0x4bf122, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1072 | `0x4bee46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1073 | `0x4bee49` | **CBRANCH** | `` | `(ram, 0x4bef2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1074 | `0x4bee4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x6, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1075 | `0x4bee52` | **CBRANCH** | `` | `(ram, 0x4bef2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1076 | `0x4bee58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1077 | `0x4bee5b` | **CBRANCH** | `` | `(ram, 0x4bef2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1078 | `0x4bee63` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 1079 | `0x4bee63` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x4bee63` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x4bee63` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x4bee63` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x4bee63` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x4bee63` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x4bee63` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x4bee63` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x4bee63` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x4bee63` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x4bee63` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x4bee63` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x4bee63` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x4bee63` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x4bee63` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1094 | `0x4bee6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1095 | `0x4bee71` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1096 | `0x4bee7c` | **CBRANCH** | `` | `(ram, 0x4bee8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1097 | `0x4bee84` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e360, 8), (const, 0x1c, 4), (const, 0xffffffff, 4)` | Direct function call |
| 1098 | `0x4bee84` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x4bee84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x4bee84` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x4bee84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x4bee84` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x4bee84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x4bee84` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x4bee84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x4bee84` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x4bee84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x4bee84` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x4bee84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x4bee84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x4bee84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x4bee84` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1113 | `0x4bee89` | **BRANCH** | `` | `(ram, 0x4bee8d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1114 | `0x4bee8b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1115 | `0x4bee8d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1116 | `0x4bee8d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1117 | `0x4bee8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x4bee8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x4bee8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x4bee8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x4bee8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x4bee8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x4bee8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x4bee8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x4bee8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x4bee8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x4bee8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x4bee8d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x4bee8d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1130 | `0x4beeaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1131 | `0x4beeaa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x4beeaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1133 | `0x4beead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1134 | `0x4beebb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1135 | `0x4beec6` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x100006c6, 4), (unique, 0x1...` | Direct function call |
| 1136 | `0x4beec6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x4beec6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x4beec6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x4beec6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x4beec6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x4beec6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x4beec6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x4beec6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x4beec6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x4beec6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x4beec6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x4beec6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x4beec6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x4beec6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x4beec6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x4beec6` | **COPY** | `(unique, 0x100006c6, 4)` | `(const, 0x85ba70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1152 | `0x4beecf` | **BOOL_NEGATE** | `(unique, 0x100006ab, 1)` | `(unique, 0x100006a7, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1153 | `0x4beed1` | **CBRANCH** | `` | `(ram, 0x4bf12e, 1), (unique, 0x100006ab, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1154 | `0x4beed7` | **INT_ADD** | `(unique, 0x100007b2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1155 | `0x4beed7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1156 | `0x4beed7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1157 | `0x4beeda` | **INT_ADD** | `(unique, 0x100007b6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1158 | `0x4beeda` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1159 | `0x4beeda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1160 | `0x4beee1` | **INT_ADD** | `(unique, 0x100007ba, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1161 | `0x4beee1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1162 | `0x4beee1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1163 | `0x4beee4` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1164 | `0x4beeec` | **FLOAT_NEG** | `(unique, 0x1000051c, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1165 | `0x4beef6` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 1166 | `0x4beef6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x4beef6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000051c, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x4beef6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0xa900, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x4beef6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x4beef6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x4beef6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x4beef6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x4beef6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x4beef6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x4beef6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x4beef6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x4beef6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x4beef6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x4beef6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x4beef6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1181 | `0x4beefd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 1182 | `0x4beefd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x4beefd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x4beefd` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x4beefd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x4beefd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x4beefd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x4beefd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x4beefd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x4beefd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x4beefd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x4beefd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x4beefd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x4beefd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x4beefd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x4beefd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1197 | `0x4bef09` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1198 | `0x4bef14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1199 | `0x4bef14` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1200 | `0x4bef14` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1201 | `0x4bef14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1202 | `0x4bef14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1203 | `0x4bef14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1204 | `0x4bef14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1205 | `0x4bef14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1206 | `0x4bef14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1207 | `0x4bef14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1208 | `0x4bef14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1209 | `0x4bef14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0x4bef14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x4bef14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1212 | `0x4bef14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0x4bef14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1214 | `0x4bef14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1215 | `0x4bef16` | **CBRANCH** | `` | `(ram, 0x4bf29b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1216 | `0x4bef1c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1217 | `0x4bef24` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6532d0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 1218 | `0x4bef24` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x4bef24` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x4bef24` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x4bef24` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x4bef24` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x4bef24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x4bef24` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x4bef24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x4bef24` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x4bef24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x4bef24` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x4bef24` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x4bef24` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x4bef24` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x4bef24` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1233 | `0x4bef29` | **BRANCH** | `` | `(ram, 0x4bf216, 1)` | Unconditional jump to target address |
| 1234 | `0x4bef29` | **COPY** | `(unique, 0x1000074a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1235 | `0x4bef32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1236 | `0x4bef34` | **CBRANCH** | `` | `(ram, 0x4bf02f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1237 | `0x4bef3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff74, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1238 | `0x4bef40` | **CBRANCH** | `` | `(ram, 0x4bf01b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1239 | `0x4bef4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1240 | `0x4bef50` | **CBRANCH** | `` | `(ram, 0x4bef5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1241 | `0x4bef52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1242 | `0x4bef54` | **CBRANCH** | `` | `(ram, 0x4bf01b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1243 | `0x4bef5e` | **BOOL_NEGATE** | `(unique, 0x100006b5, 1)` | `(unique, 0x100006b2, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1244 | `0x4bef60` | **CBRANCH** | `` | `(ram, 0x4bf02f, 1), (unique, 0x100006b5, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1245 | `0x4bef6c` | **CBRANCH** | `` | `(ram, 0x4bf01b, 1), (unique, 0x1000069d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1246 | `0x4bef72` | **INT_ADD** | `(unique, 0x100007be, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10, 4)` | Integer addition |
| 1247 | `0x4bef72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1248 | `0x4bef72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1249 | `0x4bef75` | **INT_ADD** | `(unique, 0x100007c2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1250 | `0x4bef75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1251 | `0x4bef75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1252 | `0x4bef78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1253 | `0x4bef7a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1254 | `0x4bef7d` | **CBRANCH** | `` | `(ram, 0x4bef82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1255 | `0x4bef7f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1256 | `0x4bef82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1257 | `0x4bef82` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1258 | `0x4bef84` | **INT_ADD** | `(unique, 0x100007c6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1259 | `0x4bef84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1260 | `0x4bef84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1261 | `0x4bef87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1262 | `0x4bef89` | **CBRANCH** | `` | `(ram, 0x4bef90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1263 | `0x4bef8b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1264 | `0x4bef8e` | **BRANCH** | `` | `(ram, 0x4bef93, 1)` | Unconditional jump to target address |
| | | | | | |
| 1265 | `0x4bef90` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1266 | `0x4bef93` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1267 | `0x4bef95` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1268 | `0x4bef9a` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 1269 | `0x4bef9a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x4bef9a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x4bef9a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x4bef9a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x4bef9a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x4bef9a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x4bef9a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x4bef9a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x4bef9a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x4bef9a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x4bef9a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x4bef9a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x4bef9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x4bef9a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1283 | `0x4befa6` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1284 | `0x4befae` | **CALL** | `(unique, 0x100007ca, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1285 | `0x4befae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x4befae` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x4befae` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x4befae` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x4befae` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x4befae` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x4befae` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x4befae` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x4befae` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x4befae` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x4befae` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x4befae` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x4befae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x4befae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x4befae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x4befae` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007ca, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1301 | `0x4befb3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1302 | `0x4befb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1303 | `0x4befb9` | **CBRANCH** | `` | `(ram, 0x4befc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1304 | `0x4befbb` | **INT_ADD** | `(unique, 0x100007d8, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Integer addition |
| 1305 | `0x4befbb` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1306 | `0x4befbb` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 1307 | `0x4befbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 1308 | `0x4befbb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x4befbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1310 | `0x4befbf` | **BRANCH** | `` | `(ram, 0x4befd2, 1)` | Unconditional jump to target address |
| | | | | | |
| 1311 | `0x4befc1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000732, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1312 | `0x4befc3` | **CBRANCH** | `` | `(ram, 0x4befd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1313 | `0x4befc9` | **FLOAT_ADD** | `(unique, 0x10000550, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 1314 | `0x4befcf` | **INT_ADD** | `(unique, 0x100007d4, 4)` | `(unique, 0x10000732, 4), (const, 0x18, 4)` | Integer addition |
| 1315 | `0x4befcf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 1316 | `0x4befcf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc51, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x4befcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1318 | `0x4befd2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1319 | `0x4befd7` | **FLOAT_ADD** | `(unique, 0x1000055c, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 1320 | `0x4befe4` | **CALL** | `` | `(ram, 0x4bc470, 8), (unique, 0x1000055c, 4)` | Direct function call |
| 1321 | `0x4befe4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x4befe4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x4befe4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x4befe4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x4befe4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x4befe4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x4befe4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x4befe4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x4befe4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x4befe4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x4befe4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x4befe4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x4befe4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x4befe4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x4befe4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1336 | `0x4befed` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x41000000, 4)` | Floating-point less-than |
| | | | | | |
| 1337 | `0x4beff8` | **CBRANCH** | `` | `(ram, 0x4bf0c4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1338 | `0x4bf00a` | **INT_ADD** | `(unique, 0x100007dc, 4)` | `(unique, 0x1000073a, 4), (const, 0x20, 4)` | Integer addition |
| 1339 | `0x4bf00a` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x100007dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1340 | `0x4bf00d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1341 | `0x4bf00d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1342 | `0x4bf010` | **INT_ADD** | `(unique, 0x100007e0, 4)` | `(unique, 0x1000073a, 4), (const, 0x24, 4)` | Integer addition |
| 1343 | `0x4bf010` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1344 | `0x4bf010` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x4bf010` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1346 | `0x4bf013` | **INT_ADD** | `(unique, 0x100007e4, 4)` | `(unique, 0x1000073a, 4), (const, 0x28, 4)` | Integer addition |
| 1347 | `0x4bf013` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1348 | `0x4bf013` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x4bf013` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1350 | `0x4bf016` | **BRANCH** | `` | `(ram, 0x4bf0c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 1351 | `0x4bf01f` | **BOOL_NEGATE** | `(unique, 0x100006b6, 1)` | `(unique, 0x100006b2, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1352 | `0x4bf021` | **CBRANCH** | `` | `(ram, 0x4bf02f, 1), (unique, 0x100006b6, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1353 | `0x4bf029` | **CBRANCH** | `` | `(ram, 0x4bf0c4, 1), (unique, 0x1000069d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1354 | `0x4bf036` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1355 | `0x4bf038` | **CBRANCH** | `` | `(ram, 0x4bf0c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1356 | `0x4bf03f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61a360, 8), (stack, 0xc, 4)` | Direct function call |
| 1357 | `0x4bf03f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x4bf03f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x4bf03f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x4bf03f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x4bf03f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x4bf03f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x4bf03f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x4bf03f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x4bf03f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x4bf03f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x4bf03f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x4bf03f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x4bf03f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x4bf03f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x4bf03f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1372 | `0x4bf047` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1373 | `0x4bf049` | **CBRANCH** | `` | `(ram, 0x4bf0c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1374 | `0x4bf051` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1375 | `0x4bf056` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 1376 | `0x4bf05a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1377 | `0x4bf05e` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1378 | `0x4bf066` | **CALL** | `` | `(ram, 0x5f6110, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1379 | `0x4bf066` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x4bf066` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x4bf066` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x4bf066` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x4bf066` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x4bf066` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x4bf066` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x4bf066` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x4bf066` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x4bf066` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x4bf066` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x4bf066` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x4bf066` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x4bf066` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x4bf066` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1394 | `0x4bf06d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 1395 | `0x4bf06d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x4bf06d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x4bf06d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x4bf06d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x4bf06d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x4bf06d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x4bf06d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x4bf06d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x4bf06d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x4bf06d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x4bf06d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x4bf06d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x4bf06d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x4bf06d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x4bf06d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1410 | `0x4bf079` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1411 | `0x4bf07b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1412 | `0x4bf086` | **CBRANCH** | `` | `(ram, 0x4bf0ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1413 | `0x4bf09e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1414 | `0x4bf0a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x671510, 8), (const, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 1415 | `0x4bf0a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x4bf0a7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x4bf0a7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x4bf0a7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x4bf0a7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x4bf0a7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x4bf0a7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x4bf0a7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x4bf0a7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x4bf0a7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x4bf0a7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x4bf0a7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x4bf0a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x4bf0a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x4bf0a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1430 | `0x4bf0ac` | **BRANCH** | `` | `(ram, 0x4bf0b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1431 | `0x4bf0ae` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1432 | `0x4bf0b0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1433 | `0x4bf0b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1434 | `0x4bf0b0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1435 | `0x4bf0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1436 | `0x4bf0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1437 | `0x4bf0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1438 | `0x4bf0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1439 | `0x4bf0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1440 | `0x4bf0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x4bf0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x4bf0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1443 | `0x4bf0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1444 | `0x4bf0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1445 | `0x4bf0b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1446 | `0x4bf0b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1447 | `0x4bf0bf` | **COPY** | `(unique, 0x100006ae, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1448 | `0x4bf0c4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x4bf0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x4bf0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1451 | `0x4bf0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x4bf0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x4bf0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x4bf0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x4bf0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x4bf0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x4bf0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x4bf0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x4bf0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x4bf0c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x4bf0c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x4bf0c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x4bf0c4` | **MULTIEQUAL** | `(unique, 0x100006a9, 1)` | `(unique, 0x100006a7, 1), (unique, 0x100006a7, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1464 | `0x4bf0c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 1465 | `0x4bf0c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x4bf0c6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x4bf0c6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x4bf0c6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x4bf0c6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x4bf0c6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x4bf0c6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x4bf0c6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x4bf0c6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x4bf0c6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x4bf0c6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x4bf0c6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x4bf0c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x4bf0c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x4bf0c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1480 | `0x4bf0d2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1481 | `0x4bf0dd` | **BRANCH** | `` | `(ram, 0x4bed59, 1)` | Unconditional jump to target address |
| | | | | | |
| 1482 | `0x4bf0e2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1483 | `0x4bf0e4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1484 | `0x4bf0e4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1485 | `0x4bf0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1486 | `0x4bf0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0x4bf0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1488 | `0x4bf0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1489 | `0x4bf0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1490 | `0x4bf0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1491 | `0x4bf0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1492 | `0x4bf0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1493 | `0x4bf0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1494 | `0x4bf0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1495 | `0x4bf0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1496 | `0x4bf0e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1497 | `0x4bf0e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1498 | `0x4bf101` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1499 | `0x4bf101` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x4bf101` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1501 | `0x4bf104` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1502 | `0x4bf112` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1503 | `0x4bf11d` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x100006ca, 4), (unique, 0x1...` | Direct function call |
| 1504 | `0x4bf11d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x4bf11d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x4bf11d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x4bf11d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x4bf11d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x4bf11d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x4bf11d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x4bf11d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x4bf11d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x4bf11d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x4bf11d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x4bf11d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x4bf11d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x4bf11d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x4bf11d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x4bf11d` | **COPY** | `(unique, 0x100006ca, 4)` | `(const, 0x85ba70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1520 | `0x4bf122` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1521 | `0x4bf122` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1522 | `0x4bf122` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1523 | `0x4bf122` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1524 | `0x4bf122` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1525 | `0x4bf122` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1526 | `0x4bf122` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1527 | `0x4bf122` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1528 | `0x4bf122` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1529 | `0x4bf122` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1530 | `0x4bf122` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1531 | `0x4bf122` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1532 | `0x4bf122` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1533 | `0x4bf122` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1534 | `0x4bf122` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1535 | `0x4bf122` | **MULTIEQUAL** | `(unique, 0x100006a8, 1)` | `(unique, 0x100006a7, 1), (unique, 0x100006ac, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1536 | `0x4bf128` | **CBRANCH** | `` | `(ram, 0x4bf212, 1), (unique, 0x100006a8, 1)` | Conditional branch based on boolean condition |
| 1537 | `0x4bf128` | **COPY** | `(unique, 0x10000752, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1538 | `0x4bf12e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1539 | `0x4bf12e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1540 | `0x4bf12e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1541 | `0x4bf12e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1542 | `0x4bf12e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1543 | `0x4bf12e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1544 | `0x4bf12e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1545 | `0x4bf12e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1546 | `0x4bf12e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1547 | `0x4bf12e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1548 | `0x4bf12e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1549 | `0x4bf12e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x4bf12e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x4bf12e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x4bf12e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x4bf12e` | **COPY** | `(unique, 0x10000736, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 1554 | `0x4bf12e` | **COPY** | `(unique, 0x1000073e, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1555 | `0x4bf132` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1556 | `0x4bf134` | **CBRANCH** | `` | `(ram, 0x4bf244, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1557 | `0x4bf13e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff74, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1558 | `0x4bf140` | **CBRANCH** | `` | `(ram, 0x4bf234, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1559 | `0x4bf14a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1560 | `0x4bf150` | **CBRANCH** | `` | `(ram, 0x4bf15a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1561 | `0x4bf152` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1562 | `0x4bf154` | **CBRANCH** | `` | `(ram, 0x4bf234, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1563 | `0x4bf15e` | **BOOL_NEGATE** | `(unique, 0x100006b7, 1)` | `(unique, 0x100006b2, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1564 | `0x4bf160` | **CBRANCH** | `` | `(ram, 0x4bf244, 1), (unique, 0x100006b7, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1565 | `0x4bf16a` | **BOOL_NEGATE** | `(unique, 0x100006a3, 1)` | `(unique, 0x1000069d, 1)` | Boolean NOT (logical negation) |
| | | | | | |

---

[Next part →](pcode_3.md)