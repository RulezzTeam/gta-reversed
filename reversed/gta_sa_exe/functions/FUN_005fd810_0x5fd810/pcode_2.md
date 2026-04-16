_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 768 | `0x5fd247` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 769 | `0x5fd253` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 770 | `0x5fd255` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 771 | `0x5fd260` | **CBRANCH** | `` | `(ram, 0x5fd272, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 772 | `0x5fd26b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x632e50, 8), (stack, 0xffffffffffffff84, 4), (cons...` | Direct function call |
| 773 | `0x5fd26b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5fd26b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x5fd26b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x5fd26b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x5fd26b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x5fd26b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x5fd26b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x5fd26b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x5fd26b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x0, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5fd26b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x5fd26b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5fd26b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5fd26b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5fd26b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5fd26b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5fd26b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x5fd26b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x5fd26b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 791 | `0x5fd270` | **BRANCH** | `` | `(ram, 0x5fd274, 1)` | Unconditional jump to target address |
| | | | | | |
| 792 | `0x5fd272` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 793 | `0x5fd274` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x5fd274` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x5fd274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x5fd274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x5fd274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x5fd274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x5fd274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x5fd274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x5fd274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x5fd274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x5fd274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x5fd274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x5fd274` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x5fd274` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x5fd274` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x5fd274` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x5fd274` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x5fd274` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 811 | `0x5fd282` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 812 | `0x5fd28d` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x3, 4), ...` | Direct function call |
| 813 | `0x5fd28d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x5fd28d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x5fd28d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x5fd28d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x5fd28d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x5fd28d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x5fd28d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5fd28d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5fd28d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5fd28d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x5fd28d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5fd28d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5fd28d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5fd28d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5fd28d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5fd28d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5fd28d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5fd28d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 831 | `0x5fd296` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 832 | `0x5fd29d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (unique, 0x100009ba, 4)` | Signed integer less-than (<) |
| 833 | `0x5fd29d` | **CBRANCH** | `` | `(ram, 0x5fd310, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 834 | `0x5fd29d` | **CAST** | `(unique, 0x100009ba, 4)` | `(stack, 0xffffffffffffff88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 835 | `0x5fd2a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 836 | `0x5fd2a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x5fd2a0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x5fd2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x5fd2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x5fd2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x5fd2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x5fd2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x5fd2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x5fd2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x5fd2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x5fd2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x5fd2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x5fd2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x5fd2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x5fd2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x5fd2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x5fd2a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x5fd2a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x5fd2a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x5fd2a0` | **PTRSUB** | `(unique, 0x100007b6, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 856 | `0x5fd2a0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100007b6, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 857 | `0x5fd2a7` | **CALL** | `` | `(ram, 0x5f8020, 8), (unique, 0x17200, 4)` | Direct function call |
| 858 | `0x5fd2a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x5fd2a7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x5fd2a7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x5fd2a7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x5fd2a7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x5fd2a7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x5fd2a7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x5fd2a7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x5fd2a7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x5fd2a7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x5fd2a7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x5fd2a7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x5fd2a7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x5fd2a7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x5fd2a7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x5fd2a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x5fd2a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x5fd2a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 876 | `0x5fd2ae` | **CALL** | `` | `(ram, 0x5fba60, 8)` | Direct function call |
| 877 | `0x5fd2ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x5fd2ae` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x5fd2ae` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x5fd2ae` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x5fd2ae` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x5fd2ae` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x5fd2ae` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x5fd2ae` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x5fd2ae` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x5fd2ae` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x5fd2ae` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x5fd2ae` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x5fd2ae` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x5fd2ae` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x5fd2ae` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x5fd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x5fd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x5fd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 895 | `0x5fd2b5` | **CALL** | `` | `(ram, 0x5fc4a0, 8)` | Direct function call |
| 896 | `0x5fd2b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd7b, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x5fd2b5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd7b, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x5fd2b5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd7b, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x5fd2b5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd7b, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x5fd2b5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd7b, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x5fd2b5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd7b, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x5fd2b5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd7b, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x5fd2b5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd7b, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x5fd2b5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd7b, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x5fd2b5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd7b, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x5fd2b5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd7b, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x5fd2b5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd7b, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x5fd2b5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd7b, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x5fd2b5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd7b, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x5fd2b5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd7b, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x5fd2b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd7b, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x5fd2b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd7b, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x5fd2b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 914 | `0x5fd2bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 915 | `0x5fd2bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x5fd2bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x5fd2bc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x5fd2bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x5fd2bc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x5fd2bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x5fd2bc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x5fd2bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x5fd2bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x5fd2bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x5fd2bc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x5fd2bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x5fd2bc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x5fd2bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x5fd2bc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x5fd2bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x5fd2bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x5fd2bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 933 | `0x5fd2c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 934 | `0x5fd2ca` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 935 | `0x5fd2d5` | **CBRANCH** | `` | `(ram, 0x5fd2e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 936 | `0x5fd2e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x632e50, 8), (stack, 0xffffffffffffff84, 4), (cons...` | Direct function call |
| 937 | `0x5fd2e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x5fd2e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x5fd2e0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x5fd2e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x5fd2e0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x5fd2e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x5fd2e0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x5fd2e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x5fd2e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x0, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x5fd2e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x5fd2e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x5fd2e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x5fd2e0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x5fd2e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x5fd2e0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x5fd2e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x5fd2e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x5fd2e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 955 | `0x5fd2e5` | **BRANCH** | `` | `(ram, 0x5fd2e9, 1)` | Unconditional jump to target address |
| | | | | | |
| 956 | `0x5fd2e7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 957 | `0x5fd2e9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x5fd2e9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x5fd2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x5fd2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x5fd2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x5fd2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x5fd2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x5fd2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x5fd2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x5fd2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x5fd2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x5fd2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x5fd2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x5fd2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x5fd2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x5fd2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x5fd2e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x5fd2e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 975 | `0x5fd2f7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 976 | `0x5fd302` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x3, 4), ...` | Direct function call |
| 977 | `0x5fd302` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x5fd302` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x5fd302` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x5fd302` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x5fd302` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x5fd302` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x5fd302` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x5fd302` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x5fd302` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x5fd302` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x5fd302` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x5fd302` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x5fd302` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x5fd302` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x5fd302` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x5fd302` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x5fd302` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x5fd302` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 995 | `0x5fd30b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 996 | `0x5fd30e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x100009be, 4)` | Signed integer less-than (<) |
| 997 | `0x5fd30e` | **CBRANCH** | `` | `(ram, 0x5fd2a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 998 | `0x5fd30e` | **CAST** | `(unique, 0x100009be, 4)` | `(stack, 0xffffffffffffff88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 999 | `0x5fd310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1000 | `0x5fd315` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1001 | `0x5fd315` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1002 | `0x5fd315` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1003 | `0x5fd315` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1004 | `0x5fd31d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1005 | `0x5fd32a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1006 | `0x5fd32a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1007 | `0x5fd32a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1008 | `0x5fd32a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1009 | `0x5fd32a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1010 | `0x5fd32a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1011 | `0x5fd32a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1012 | `0x5fd32a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 1013 | `0x5fd336` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1014 | `0x5fd338` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83e526, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1015 | `0x5fd33d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1016 | `0x5fd33d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1017 | `0x5fd356` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 1018 | `0x5fd356` | **CBRANCH** | `` | `(ram, 0x5fd35f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1019 | `0x5fd358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1020 | `0x5fd35f` | **CALL** | `(unique, 0x100008d6, 4)` | `(ram, 0x5fb800, 8)` | Direct function call |
| 1021 | `0x5fd35f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100008a6, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x5fd35f` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x5fd35f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x5fd35f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x5fd35f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x5fd35f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x5fd35f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x5fd35f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x5fd35f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x5fd35f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x5fd35f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x5fd35f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x5fd35f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x5fd35f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x5fd35f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x5fd35f` | **COPY** | `(unique, 0x100008a6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 1037 | `0x5fd35f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1038 | `0x5fd364` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100008da, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1039 | `0x5fd364` | **CAST** | `(unique, 0x100008da, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1040 | `0x5fd36a` | **CBRANCH** | `` | `(ram, 0x5fd358, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1041 | `0x5fd36c` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 1042 | `0x5fd37c` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 1043 | `0x5fd37c` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 1044 | `0x5fd388` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1045 | `0x5fd38c` | **CALLOTHER** | `(unique, 0x100008de, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1046 | `0x5fd38c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100008de, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1047 | `0x5fd38e` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 1048 | `0x5fd38e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1049 | `0x5fd394` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 1050 | `0x5fd394` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 1051 | `0x5fd39a` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point square root |
| | | | | | |
| 1052 | `0x5fd39c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1053 | `0x5fd3a6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420d40, 8), (stack, 0xc, 4), (unique, 0xa900, 4)` | Direct function call |
| 1054 | `0x5fd3a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x5fd3a6` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x5fd3a6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0xa900, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x5fd3a6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100008ae, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x5fd3a6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x5fd3a6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x5fd3a6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x5fd3a6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x5fd3a6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x5fd3a6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x5fd3a6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x5fd3a6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x5fd3a6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x5fd3a6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x5fd3a6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x5fd3a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x5fd3a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x5fd3a6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x5fd3a6` | **COPY** | `(unique, 0x100008ae, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1073 | `0x5fd3ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1074 | `0x5fd3ad` | **CBRANCH** | `` | `(ram, 0x5fd401, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1075 | `0x5fd3b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1076 | `0x5fd3b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x5fd3b1` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x5fd3b1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x5fd3b1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x5fd3b1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x5fd3b1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x5fd3b1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x5fd3b1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x5fd3b1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x5fd3b1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x5fd3b1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x5fd3b1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x5fd3b1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x5fd3b1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x5fd3b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x5fd3b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x5fd3b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1093 | `0x5fd3b6` | **INT_ADD** | `(unique, 0x100008e8, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 1094 | `0x5fd3b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1095 | `0x5fd3b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1096 | `0x5fd3bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1097 | `0x5fd3be` | **CBRANCH** | `` | `(ram, 0x5fd3c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1098 | `0x5fd3c0` | **INT_ADD** | `(unique, 0x100008f0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1099 | `0x5fd3c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1100 | `0x5fd3c3` | **BRANCH** | `` | `(ram, 0x5fd3c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1101 | `0x5fd3c5` | **INT_ADD** | `(unique, 0x100008ec, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1102 | `0x5fd3c5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1103 | `0x5fd3c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1104 | `0x5fd3c8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1105 | `0x5fd3c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1106 | `0x5fd3cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1107 | `0x5fd3cb` | **FLOAT_SUB** | `(unique, 0x10000432, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1108 | `0x5fd3cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1109 | `0x5fd3ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 1110 | `0x5fd3d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1111 | `0x5fd3d1` | **FLOAT_SUB** | `(unique, 0x1000046e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1112 | `0x5fd3d5` | **FLOAT_MULT** | `(unique, 0x10000466, 4)` | `(unique, 0x1000046e, 4), (unique, 0x1000046e, 4)` | Floating-point multiplication |
| | | | | | |
| 1113 | `0x5fd3d9` | **FLOAT_MULT** | `(unique, 0x10000446, 4)` | `(unique, 0x10000432, 4), (unique, 0x10000432, 4)` | Floating-point multiplication |
| | | | | | |
| 1114 | `0x5fd3db` | **FLOAT_ADD** | `(unique, 0x1000044a, 4)` | `(unique, 0x10000446, 4), (unique, 0x10000466, 4)` | Floating-point addition |
| | | | | | |
| 1115 | `0x5fd3e1` | **FLOAT_SQRT** | `(unique, 0x1000045e, 4)` | `(unique, 0x1000044a, 4)` | Floating-point square root |
| | | | | | |
| 1116 | `0x5fd3e7` | **CALL** | `(unique, 0x100008f4, 10)` | `(ram, 0x6116c0, 8)` | Direct function call |
| 1117 | `0x5fd3e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x5fd3e7` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x5fd3e7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x5fd3e7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x5fd3e7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x5fd3e7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000045e, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x5fd3e7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x5fd3e7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x5fd3e7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x5fd3e7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x5fd3e7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x5fd3e7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x5fd3e7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x5fd3e7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x5fd3e7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x5fd3e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x5fd3e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x5fd3e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x5fd3e7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100008f4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1136 | `0x5fd3ec` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x422a0000, 4)` | P-code operation |
| 1137 | `0x5fd3ec` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1138 | `0x5fd3f2` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(stack, 0xffffffffffffff8c, 4)` | P-code operation |
| | | | | | |
| 1139 | `0x5fd3fb` | **CBRANCH** | `` | `(ram, 0x5fd6b6, 1), (unique, 0x100006fd, 1)` | Conditional branch based on boolean condition |
| 1140 | `0x5fd3fb` | **FLOAT_LESS** | `(unique, 0x100006fd, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 1141 | `0x5fd401` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1142 | `0x5fd401` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1143 | `0x5fd401` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x5fd401` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x5fd401` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x5fd401` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x5fd401` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x5fd401` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x5fd401` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x5fd401` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x5fd401` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x5fd401` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x5fd401` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x5fd401` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x5fd401` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x5fd401` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x5fd401` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x5fd401` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1159 | `0x5fd40d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x616860, 8), (stack, 0xc, 4), (unique, 0xa900, 4),...` | Direct function call |
| 1160 | `0x5fd40d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x5fd40d` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x5fd40d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x5fd40d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x5fd40d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x5fd40d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x5fd40d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x5fd40d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x5fd40d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x5fd40d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x5fd40d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x5fd40d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x5fd40d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x5fd40d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x5fd40d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x5fd40d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x5fd40d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x5fd40d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1178 | `0x5fd415` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1179 | `0x5fd417` | **CBRANCH** | `` | `(ram, 0x5fd6b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1180 | `0x5fd41d` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1181 | `0x5fd423` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1182 | `0x5fd427` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1183 | `0x5fd42b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 1184 | `0x5fd42b` | **CBRANCH** | `` | `(ram, 0x5fd69e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1185 | `0x5fd431` | **CALL** | `(unique, 0x100008fe, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1186 | `0x5fd431` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x5fd431` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x5fd431` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x5fd431` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x5fd431` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x5fd431` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x5fd431` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1193 | `0x5fd431` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x5fd431` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1195 | `0x5fd431` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x5fd431` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1197 | `0x5fd431` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x5fd431` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x5fd431` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x5fd431` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1201 | `0x5fd431` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x5fd431` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1203 | `0x5fd431` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x5fd431` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1205 | `0x5fd431` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x5fd431` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1207 | `0x5fd431` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x5fd431` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1209 | `0x5fd431` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x5fd431` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x5fd431` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x5fd431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0x5fd431` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x5fd431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x5fd431` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x5fd431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1217 | `0x5fd431` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x5fd431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x5fd431` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x5fd431` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1221 | `0x5fd431` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x5fd431` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1223 | `0x5fd431` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x5fd431` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1225 | `0x5fd431` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x5fd431` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1227 | `0x5fd431` | **COPY** | `(unique, 0x10000892, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 1228 | `0x5fd431` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1229 | `0x5fd43a` | **INT2FLOAT** | `(unique, 0x100004da, 4)` | `(unique, 0x10000902, 4)` | P-code operation |
| 1230 | `0x5fd43a` | **CAST** | `(unique, 0x10000902, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1231 | `0x5fd43e` | **FLOAT_MULT** | `(unique, 0x100004be, 4)` | `(unique, 0x100004da, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 1232 | `0x5fd444` | **FLOAT_MULT** | `(unique, 0x100004c2, 4)` | `(unique, 0x100004be, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1233 | `0x5fd44a` | **FLOAT_SUB** | `(unique, 0x100004c6, 4)` | `(unique, 0x100004c2, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 1234 | `0x5fd450` | **FLOAT_MULT** | `(unique, 0x100004ca, 4)` | `(unique, 0x100004c6, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point multiplication |
| | | | | | |
| 1235 | `0x5fd458` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1236 | `0x5fd458` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x5fd458` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x5fd458` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x5fd458` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x5fd458` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x5fd458` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x5fd458` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100004ca, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x5fd458` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x5fd458` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x5fd458` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x5fd458` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x5fd458` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x5fd458` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x5fd458` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x5fd458` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x5fd458` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x5fd458` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x5fd458` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x5fd458` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x5fd458` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1256 | `0x5fd461` | **INT2FLOAT** | `(unique, 0x10000506, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1257 | `0x5fd467` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff77, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1258 | `0x5fd46b` | **FLOAT_MULT** | `(unique, 0x100004ea, 4)` | `(unique, 0x10000506, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 1259 | `0x5fd475` | **FLOAT_MULT** | `(unique, 0x100004ee, 4)` | `(unique, 0x100004ea, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1260 | `0x5fd47b` | **FLOAT_SUB** | `(unique, 0x100004f2, 4)` | `(unique, 0x100004ee, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 1261 | `0x5fd481` | **FLOAT_MULT** | `(unique, 0x100004f6, 4)` | `(unique, 0x100004f2, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| | | | | | |
| 1262 | `0x5fd489` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff78, 4)` | P-code operation |
| | | | | | |
| 1263 | `0x5fd48d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff7c, 4)` | P-code operation |
| 1264 | `0x5fd48d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1265 | `0x5fd491` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffff88, 4)` | P-code operation |
| 1266 | `0x5fd491` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1267 | `0x5fd495` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100004f6, 4)` | P-code operation |
| | | | | | |
| 1268 | `0x5fd499` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffff80, 4)` | P-code operation |
| 1269 | `0x5fd499` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1270 | `0x5fd49f` | **CALLOTHER** | `(unique, 0x10000906, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1271 | `0x5fd49f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000906, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1272 | `0x5fd4a1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1273 | `0x5fd4a3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1274 | `0x5fd4a9` | **CALLOTHER** | `(unique, 0x10000910, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1275 | `0x5fd4a9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000910, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1276 | `0x5fd4ab` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1277 | `0x5fd4ad` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1278 | `0x5fd4b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1279 | `0x5fd4b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1280 | `0x5fd4b6` | **FLOAT_ADD** | `(unique, 0x10000516, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 1281 | `0x5fd4c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1282 | `0x5fd4c4` | **FLOAT_ADD** | `(unique, 0x10000522, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1283 | `0x5fd4c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1284 | `0x5fd4cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 1285 | `0x5fd4cf` | **FLOAT_ADD** | `(unique, 0x1000052e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 1286 | `0x5fd4d5` | **CALL** | `(unique, 0x1000091a, 10)` | `(ram, 0x5696c0, 8), (unique, 0x1000052e, 4), (unique, 0x1...` | Direct function call |
| 1287 | `0x5fd4d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x5fd4d5` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x5fd4d5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x5fd4d5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x5fd4d5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x5fd4d5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x5fd4d5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0xa900, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x5fd4d5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0xa900, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x5fd4d5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x5fd4d5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x5fd4d5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x5fd4d5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x5fd4d5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x5fd4d5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x5fd4d5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x5fd4d5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x5fd4d5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x5fd4d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x5fd4d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x5fd4d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x5fd4d5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000091a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1308 | `0x5fd4de` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 1309 | `0x5fd4de` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1310 | `0x5fd4e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1311 | `0x5fd4e9` | **CBRANCH** | `` | `(ram, 0x5fd67f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1312 | `0x5fd4ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1313 | `0x5fd4ef` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1314 | `0x5fd4ef` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 1315 | `0x5fd4ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1316 | `0x5fd4f7` | **CBRANCH** | `` | `(ram, 0x5fd4fe, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1317 | `0x5fd4fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1318 | `0x5fd4fb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1319 | `0x5fd4fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1320 | `0x5fd4fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000892, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1321 | `0x5fd4fe` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1322 | `0x5fd504` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1323 | `0x5fd504` | **FLOAT_ADD** | `(unique, 0x1000053e, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1324 | `0x5fd504` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1325 | `0x5fd50b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 1326 | `0x5fd50b` | **FLOAT_ADD** | `(unique, 0x10000552, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 1327 | `0x5fd516` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1328 | `0x5fd51a` | **CBRANCH** | `` | `(ram, 0x5fd534, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1329 | `0x5fd530` | **COPY** | `(unique, 0x100008be, 4)` | `(unique, 0x10000552, 4)` | Direct copy/assignment of a value |
| 1330 | `0x5fd530` | **COPY** | `(unique, 0x100008c6, 4)` | `(unique, 0x1000053e, 4)` | Direct copy/assignment of a value |
| 1331 | `0x5fd530` | **COPY** | `(unique, 0x100008ce, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1332 | `0x5fd534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x100008be, 4)` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x5fd534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x100008c6, 4)` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x5fd534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x100008ce, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1335 | `0x5fd53b` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xfffffff9, 4)` | Integer addition |
| | | | | | |
| 1336 | `0x5fd53f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611550, 8), (register, 0x4, 4)` | Direct function call |
| 1337 | `0x5fd53f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x5fd53f` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x5fd53f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x5fd53f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x5fd53f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x5fd53f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x5fd53f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x5fd53f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x5fd53f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x5fd53f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x5fd53f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000552, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x5fd53f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000053e, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x5fd53f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0xa900, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x5fd53f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x5fd53f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x5fd53f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x5fd53f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x5fd53f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x5fd53f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x5fd53f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1357 | `0x5fd546` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1358 | `0x5fd546` | **PTRSUB** | `(unique, 0x10000716, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 1359 | `0x5fd546` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000716, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1360 | `0x5fd54d` | **INT_ADD** | `(unique, 0x10000924, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1361 | `0x5fd54d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1362 | `0x5fd54d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000924, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1363 | `0x5fd553` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1364 | `0x5fd555` | **CBRANCH** | `` | `(ram, 0x5fd681, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1365 | `0x5fd561` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1366 | `0x5fd566` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 1367 | `0x5fd566` | **COPY** | `(unique, 0x10000896, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1368 | `0x5fd56a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1369 | `0x5fd56a` | **CBRANCH** | `` | `(ram, 0x5fd56c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1370 | `0x5fd56a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1371 | `0x5fd56a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 1372 | `0x5fd56a` | **BRANCH** | `` | `(ram, 0x5fd56a, 1)` | Unconditional jump to target address |
| 1373 | `0x5fd56a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x5fd56a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000896, 4), (unique, 0x1000089a, 4)` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x5fd56a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x5fd56a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x5fd56a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x5fd56a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1379 | `0x5fd56a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x5fd56a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1381 | `0x5fd56a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1382 | `0x5fd56a` | **COPY** | `(unique, 0x1000089a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1383 | `0x5fd56c` | **INT_ADD** | `(unique, 0x10000928, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1384 | `0x5fd56c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1385 | `0x5fd56c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000928, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1386 | `0x5fd56f` | **INT_ADD** | `(unique, 0x1000092c, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 1387 | `0x5fd56f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1388 | `0x5fd56f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1389 | `0x5fd574` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1390 | `0x5fd582` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1391 | `0x5fd587` | **CALL** | `` | `(ram, 0x616860, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 1392 | `0x5fd587` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x5fd587` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x5fd587` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x5fd587` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x5fd587` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x5fd587` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x5fd587` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x5fd587` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x5fd587` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x5fd587` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x5fd587` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x5fd587` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x5fd587` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x5fd587` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x5fd587` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x5fd587` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x5fd587` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x5fd587` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x5fd587` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x5fd587` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1412 | `0x5fd58f` | **COPY** | `(unique, 0x10000714, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1413 | `0x5fd594` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1414 | `0x5fd596` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1415 | `0x5fd596` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x5fd596` | **PTRSUB** | `(unique, 0x100007fe, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 1417 | `0x5fd596` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100007fe, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1418 | `0x5fd59a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1419 | `0x5fd59c` | **CBRANCH** | `` | `(ram, 0x5fd5c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1420 | `0x5fd59e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1421 | `0x5fd5a2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1422 | `0x5fd5a2` | **CBRANCH** | `` | `(ram, 0x5fd5af, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1423 | `0x5fd5a4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1424 | `0x5fd5a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 1425 | `0x5fd5a4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1426 | `0x5fd5a4` | **PTRSUB** | `(unique, 0x1000080e, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 1427 | `0x5fd5a4` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000080e, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1428 | `0x5fd5a8` | **CBRANCH** | `` | `(ram, 0x5fd5c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1429 | `0x5fd5aa` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1430 | `0x5fd5ad` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 1431 | `0x5fd5ad` | **CBRANCH** | `` | `(ram, 0x5fd5a4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1432 | `0x5fd5af` | **COPY** | `(unique, 0x10000715, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1433 | `0x5fd5b4` | **MULTIEQUAL** | `(unique, 0x10000712, 1)` | `(unique, 0x10000715, 1), (unique, 0x10000714, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1434 | `0x5fd5b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1435 | `0x5fd5ba` | **CBRANCH** | `` | `(ram, 0x5fd5ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1436 | `0x5fd5bc` | **COPY** | `(register, 0x4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1437 | `0x5fd5be` | **COPY** | `(unique, 0x100005dc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1438 | `0x5fd5c0` | **BRANCH** | `` | `(ram, 0x5fd609, 1)` | Unconditional jump to target address |
| | | | | | |
| 1439 | `0x5fd5c2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1440 | `0x5fd5c6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 1441 | `0x5fd5c6` | **CBRANCH** | `` | `(ram, 0x5fd596, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1442 | `0x5fd5d8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1443 | `0x5fd5dd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1444 | `0x5fd5e2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1445 | `0x5fd5e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x5fd5e2` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x5fd5e2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x5fd5e2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x5fd5e2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x5fd5e2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x5fd5e2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x5fd5e2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x5fd5e2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x5fd5e2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x5fd5e2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x5fd5e2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x5fd5e2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x5fd5e2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x5fd5e2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x5fd5e2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x5fd5e2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x5fd5e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x5fd5e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x5fd5e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1465 | `0x5fd5eb` | **FLOAT_SUB** | `(unique, 0x100005c2, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 1466 | `0x5fd5f4` | **FLOAT_ABS** | `(unique, 0x100005c6, 4)` | `(unique, 0x100005c2, 4)` | Floating-point absolute value |
| | | | | | |
| 1467 | `0x5fd5f6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100005c6, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1468 | `0x5fd601` | **CBRANCH** | `` | `(ram, 0x5fd607, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1469 | `0x5fd603` | **COPY** | `(unique, 0x100005db, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1470 | `0x5fd605` | **BRANCH** | `` | `(ram, 0x5fd609, 1)` | Unconditional jump to target address |
| | | | | | |
| 1471 | `0x5fd607` | **COPY** | `(unique, 0x100005da, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1472 | `0x5fd609` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x5fd609` | **MULTIEQUAL** | `(unique, 0x100005d9, 1)` | `(unique, 0x100005dc, 1), (unique, 0x100005db, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1474 | `0x5fd609` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1475 | `0x5fd609` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1476 | `0x5fd609` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1477 | `0x5fd609` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1478 | `0x5fd609` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x5fd609` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1480 | `0x5fd609` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x5fd609` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x5fd609` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0x5fd609` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1484 | `0x5fd609` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1485 | `0x5fd609` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1486 | `0x5fd609` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0x5fd609` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1488 | `0x5fd609` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1489 | `0x5fd609` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1490 | `0x5fd609` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1491 | `0x5fd609` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1492 | `0x5fd609` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1493 | `0x5fd609` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1494 | `0x5fd60d` | **BOOL_NEGATE** | `(unique, 0x10000713, 1)` | `(unique, 0x10000712, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1495 | `0x5fd60f` | **CBRANCH** | `` | `(ram, 0x5fd681, 1), (unique, 0x10000713, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1496 | `0x5fd611` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1497 | `0x5fd613` | **CBRANCH** | `` | `(ram, 0x5fd681, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1498 | `0x5fd617` | **CBRANCH** | `` | `(ram, 0x5fd681, 1), (unique, 0x100005d9, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1499 | `0x5fd622` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1500 | `0x5fd629` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x612710, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 1501 | `0x5fd629` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x5fd629` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x5fd629` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x5fd629` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x5fd629` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x5fd629` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x5fd629` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x5fd629` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x5fd629` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x5fd629` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x5fd629` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x5fd629` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x5fd629` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x5fd629` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x5fd629` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x5fd629` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x5fd629` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x5fd629` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x5fd629` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x5fd629` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1521 | `0x5fd633` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1522 | `0x5fd635` | **CBRANCH** | `` | `(ram, 0x5fd673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1523 | `0x5fd63f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1524 | `0x5fd63f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1525 | `0x5fd643` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 1526 | `0x5fd648` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 1527 | `0x5fd648` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x5fd648` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x5fd648` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x5fd648` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x5fd648` | **PTRSUB** | `(unique, 0x1000082e, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 1532 | `0x5fd648` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000082e, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1533 | `0x5fd64c` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1534 | `0x5fd652` | **CALL** | `(unique, 0x10000930, 10)` | `(ram, 0x53cbe0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1535 | `0x5fd652` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x5fd652` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x5fd652` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x5fd652` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x5fd652` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x5fd652` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100008b6, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x5fd652` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x5fd652` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x5fd652` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x5fd652` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x5fd652` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x5fd652` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x5fd652` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x5fd652` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x5fd652` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x5fd652` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x5fd652` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x5fd652` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x5fd652` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x5fd652` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x5fd652` | **COPY** | `(unique, 0x100008b6, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 1556 | `0x5fd652` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000930, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1557 | `0x5fd657` | **INT_ADD** | `(unique, 0x1000093a, 4)` | `(register, 0x0, 4), (const, 0x558, 4)` | Integer addition |
| 1558 | `0x5fd657` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1559 | `0x5fd657` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1560 | `0x5fd657` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x5fd657` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000093a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1562 | `0x5fd65d` | **INT_ADD** | `(unique, 0x1000093e, 4)` | `(register, 0x0, 4), (const, 0x55c, 4)` | Integer addition |
| 1563 | `0x5fd65d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1564 | `0x5fd65d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1565 | `0x5fd65d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x5fd65d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000093e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1567 | `0x5fd663` | **INT_ADD** | `(unique, 0x10000942, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 1568 | `0x5fd663` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1569 | `0x5fd663` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000942, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1570 | `0x5fd669` | **CALL** | `` | `(ram, 0x732b00, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 1571 | `0x5fd669` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x5fd669` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x5fd669` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x5fd669` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x5fd669` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x5fd669` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x5fd669` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x5fd669` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x5fd669` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x5fd669` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x5fd669` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x5fd669` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x5fd669` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x5fd669` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x5fd669` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)