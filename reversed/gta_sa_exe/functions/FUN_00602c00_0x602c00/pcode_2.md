_Part 2 of 2_ | [Previous part](pcode.md)

---

| 718 | `0x6030e0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6030e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6030e0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6030e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6030e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6030e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6030e0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6030e0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6030e0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6030e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6030e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6030e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 730 | `0x6030e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 731 | `0x6030ea` | **CBRANCH** | `` | `(ram, 0x6030fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 732 | `0x6030f0` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 733 | `0x6030f4` | **BRANCH** | `` | `(ram, 0x603103, 1)` | Unconditional jump to target address |
| | | | | | |
| 734 | `0x6030f6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 735 | `0x6030f9` | **BRANCH** | `` | `(ram, 0x6030c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 736 | `0x6030fb` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x459c4800, 4)` | Direct copy/assignment of a value |
| 737 | `0x6030fb` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x6030fb` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x6030fb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x6030fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x6030fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x6030fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x6030fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x6030fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x6030fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x6030fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x6030fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x6030fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x6030fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x6030fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 751 | `0x603103` | **INT_ADD** | `(unique, 0x10000817, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 752 | `0x603103` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 753 | `0x603103` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x603103` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x603103` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x603103` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x603103` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x603103` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x603103` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x603103` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x603103` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x603103` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x603103` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x603103` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x603103` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x603103` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x603103` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x603103` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000817, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x603106` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 770 | `0x603108` | **CBRANCH** | `` | `(ram, 0x60310f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 771 | `0x60310a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 772 | `0x60310d` | **BRANCH** | `` | `(ram, 0x603112, 1)` | Unconditional jump to target address |
| | | | | | |
| 773 | `0x60310f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 774 | `0x603112` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 775 | `0x60311a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 776 | `0x60311f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 777 | `0x60312c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 778 | `0x603132` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 779 | `0x603137` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 780 | `0x603137` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x603137` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x603137` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x603137` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x603137` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x603137` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x603137` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x603137` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x603137` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x603137` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x603137` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x603137` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x603137` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x603137` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 794 | `0x603140` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (register, 0x0, 4)` | Direct function call |
| 795 | `0x603140` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x603140` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x603140` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x603140` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x603140` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x603140` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x603140` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x603140` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x603140` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x603140` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x603140` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x603140` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x603140` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x603140` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 809 | `0x603148` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 810 | `0x60314a` | **CBRANCH** | `` | `(ram, 0x603199, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 811 | `0x60314c` | **INT_ADD** | `(unique, 0x1000081b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 812 | `0x60314c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 813 | `0x60314c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 814 | `0x60314f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 815 | `0x603151` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 816 | `0x603154` | **CBRANCH** | `` | `(ram, 0x603194, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 817 | `0x603156` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 818 | `0x603159` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 819 | `0x60315c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x60315c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 821 | `0x603166` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 822 | `0x60316c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 823 | `0x603171` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x4, ...` | Direct function call |
| 824 | `0x603171` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x603171` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x603171` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x603171` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x603171` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x603171` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x603171` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x603171` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x603171` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x603171` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x603171` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x603171` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x603171` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x603171` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 838 | `0x60317b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x1c, 4), (register, 0x0, 4)` | Direct function call |
| 839 | `0x60317b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x60317b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x60317b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x60317b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x60317b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x60317b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x60317b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x60317b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x60317b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x60317b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x60317b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x60317b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x60317b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x60317b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 853 | `0x603183` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 854 | `0x603185` | **CBRANCH** | `` | `(ram, 0x603199, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 855 | `0x60318e` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 856 | `0x603192` | **BRANCH** | `` | `(ram, 0x6031a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 857 | `0x603194` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 858 | `0x603197` | **BRANCH** | `` | `(ram, 0x60315c, 1)` | Unconditional jump to target address |
| | | | | | |
| 859 | `0x603199` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x459c5000, 4)` | Direct copy/assignment of a value |
| 860 | `0x603199` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x603199` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x603199` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x603199` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x603199` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x603199` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x603199` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x603199` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x603199` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x603199` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x603199` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x603199` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x603199` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 873 | `0x6031a1` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x6031a1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x6031a1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x6031a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x6031a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x6031a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x6031a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x6031a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x6031a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x6031a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x6031a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x6031a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x6031a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x6031a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 887 | `0x6031a5` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 888 | `0x6031af` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff60, 4), (const, 0x459c4000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 889 | `0x6031b2` | **CBRANCH** | `` | `(ram, 0x6031cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 890 | `0x6031c0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x459c4000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 891 | `0x6031c3` | **CBRANCH** | `` | `(ram, 0x6031cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 892 | `0x6031c5` | **COPY** | `(register, 0x1c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 893 | `0x6031c8` | **BRANCH** | `` | `(ram, 0x6032d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 894 | `0x6031cd` | **INT_ADD** | `(unique, 0x1000081f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 895 | `0x6031cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 896 | `0x6031cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 897 | `0x6031d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 898 | `0x6031d2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 899 | `0x6031d5` | **CBRANCH** | `` | `(ram, 0x6031da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 900 | `0x6031d7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 901 | `0x6031da` | **INT_ADD** | `(unique, 0x10000823, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 902 | `0x6031da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 903 | `0x6031da` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x6031da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000823, 4)` | Type cast without changing bit representation |
| | | | | | |
| 905 | `0x6031dd` | **FLOAT_SUB** | `(unique, 0x1000037b, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 906 | `0x6031e3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x1000037b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 907 | `0x6031ec` | **CBRANCH** | `` | `(ram, 0x603226, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 908 | `0x6031f2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x459c4000, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 909 | `0x6031fd` | **CBRANCH** | `` | `(ram, 0x603226, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 910 | `0x603203` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x459c4800, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 911 | `0x60320e` | **CBRANCH** | `` | `(ram, 0x60321f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 912 | `0x603214` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff6...` | Floating-point less-than-or-equal |
| | | | | | |
| 913 | `0x60321d` | **CBRANCH** | `` | `(ram, 0x603226, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 914 | `0x60321f` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 915 | `0x603224` | **BRANCH** | `` | `(ram, 0x60325e, 1)` | Unconditional jump to target address |
| | | | | | |
| 916 | `0x603226` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 917 | `0x603228` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 918 | `0x60322b` | **CBRANCH** | `` | `(ram, 0x603230, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 919 | `0x60322d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 920 | `0x603230` | **INT_ADD** | `(unique, 0x10000827, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 921 | `0x603230` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 922 | `0x603230` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x603230` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000827, 4)` | Type cast without changing bit representation |
| | | | | | |
| 924 | `0x603233` | **FLOAT_SUB** | `(unique, 0x100003a7, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 925 | `0x603239` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0x100003a7, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 926 | `0x603242` | **CBRANCH** | `` | `(ram, 0x6032d7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 927 | `0x60324c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x459c4800, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 928 | `0x603257` | **CBRANCH** | `` | `(ram, 0x6032d7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 929 | `0x603259` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 930 | `0x60325e` | **INT_ADD** | `(unique, 0x1000082b, 4)` | `(stack, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 931 | `0x60325e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 932 | `0x60325e` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 933 | `0x60325e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 934 | `0x60325e` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x60325e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000082b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 936 | `0x603268` | **CBRANCH** | `` | `(ram, 0x6032d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 937 | `0x60326a` | **INT_ADD** | `(unique, 0x1000082f, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 938 | `0x60326a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 939 | `0x60326a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000082f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 940 | `0x603278` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 941 | `0x60327b` | **CBRANCH** | `` | `(ram, 0x6032a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 942 | `0x60327d` | **INT_ADD** | `(unique, 0x10000833, 4)` | `(stack, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 943 | `0x60327d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 944 | `0x60327d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000833, 4)` | Type cast without changing bit representation |
| | | | | | |
| 945 | `0x603283` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 946 | `0x603285` | **CBRANCH** | `` | `(ram, 0x6032a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 947 | `0x603287` | **INT_ADD** | `(unique, 0x10000837, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 948 | `0x603287` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 949 | `0x603287` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000837, 4)` | Type cast without changing bit representation |
| | | | | | |
| 950 | `0x60328a` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 951 | `0x60328c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 952 | `0x60328e` | **CBRANCH** | `` | `(ram, 0x6032a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 953 | `0x603290` | **INT_ADD** | `(unique, 0x1000083b, 4)` | `(stack, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 954 | `0x603290` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 955 | `0x603290` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000083b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 956 | `0x60329e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 957 | `0x6032a1` | **CBRANCH** | `` | `(ram, 0x6032d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 958 | `0x6032a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 959 | `0x6032a7` | **CBRANCH** | `` | `(ram, 0x6032b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 960 | `0x6032a9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 961 | `0x6032ae` | **BRANCH** | `` | `(ram, 0x6032b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 962 | `0x6032b0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 963 | `0x6032b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 964 | `0x6032b7` | **CALL** | `` | `(ram, 0x4241c0, 8), (stack, 0xffffffffffffff48, 4)` | Direct function call |
| 965 | `0x6032b7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x6032b7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x6032b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x6032b7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x6032b7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x6032b7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x6032b7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x6032b7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x6032b7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x6032b7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x6032b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x6032b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x6032b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 978 | `0x6032bc` | **INT_ADD** | `(unique, 0x1000083f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 979 | `0x6032bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 980 | `0x6032bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 981 | `0x6032bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 982 | `0x6032c1` | **CBRANCH** | `` | `(ram, 0x6032c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 983 | `0x6032c3` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 984 | `0x6032c6` | **BRANCH** | `` | `(ram, 0x6032cb, 1)` | Unconditional jump to target address |
| | | | | | |
| 985 | `0x6032c8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 986 | `0x6032cb` | **INT_ADD** | `(unique, 0x10000843, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 987 | `0x6032cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 988 | `0x6032cb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x6032cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000843, 4)` | Type cast without changing bit representation |
| | | | | | |
| 990 | `0x6032ce` | **FLOAT_ADD** | `(unique, 0x100003ee, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 991 | `0x6032d4` | **INT_ADD** | `(unique, 0x10000847, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 992 | `0x6032d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 993 | `0x6032d4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x6032d4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x6032d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x6032d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000847, 4)` | Type cast without changing bit representation |
| | | | | | |
| 997 | `0x6032d7` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x6032d7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x6032d7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x6032d7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x6032d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x6032d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x6032d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x6032d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x6032d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x6032d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1007 | `0x6032db` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff5...` | Floating-point less-than |
| | | | | | |
| 1008 | `0x6032e4` | **CBRANCH** | `` | `(ram, 0x603328, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1009 | `0x6032f4` | **FLOAT_MULT** | `(unique, 0x1000041e, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1010 | `0x6032fe` | **FLOAT_MULT** | `(unique, 0x10000432, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1011 | `0x603328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x10000432, 4)` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x603328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x1000041e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1013 | `0x60332f` | **FLOAT_MULT** | `(unique, 0x1000043e, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1014 | `0x60333b` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1015 | `0x603343` | **FLOAT_MULT** | `(unique, 0x10000456, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1016 | `0x603349` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1017 | `0x60336f` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x10000456, 4), (unique, 0x1...` | Direct function call |
| 1018 | `0x60336f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xaa7, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x60336f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xaa7, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x60336f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaa7, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x60336f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xaa7, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x60336f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xaa7, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x60336f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xaa7, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x60336f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000456, 4), (const, 0xaa7, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x60336f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000043e, 4), (const, 0xaa7, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x60336f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xaa7, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x60336f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xaa7, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x60336f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa7, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x60336f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa7, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x60336f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1031 | `0x603378` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xffff, 2), (register, 0x1c, 2)` | Signed integer less-than (<) |
| 1032 | `0x603378` | **CBRANCH** | `` | `(ram, 0x603418, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1033 | `0x603382` | **INT_ADD** | `(unique, 0x1000084b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1034 | `0x603382` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1035 | `0x603382` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1036 | `0x603385` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1037 | `0x603387` | **FLOAT_MULT** | `(unique, 0x10000468, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1038 | `0x603391` | **FLOAT_MULT** | `(unique, 0x10000488, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1039 | `0x60339b` | **FLOAT_MULT** | `(unique, 0x1000049c, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1040 | `0x6033ad` | **CBRANCH** | `` | `(ram, 0x6033b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1041 | `0x6033af` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1042 | `0x6033b2` | **BRANCH** | `` | `(ram, 0x6033b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1043 | `0x6033b4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1044 | `0x6033b7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x6033b7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1046 | `0x6033bd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1047 | `0x6033c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 1048 | `0x6033c2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x6033c2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x6033c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x6033c2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x6033c2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x6033c2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x6033c2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000049c, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x6033c2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000488, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x6033c2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000468, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x6033c2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x6033c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x6033c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x6033c2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1061 | `0x6033cd` | **CALL** | `` | `(ram, 0x4241c0, 8), (register, 0x0, 4)` | Direct function call |
| 1062 | `0x6033cd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x6033cd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x6033cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x6033cd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x6033cd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x6033cd` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x6033cd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x6033cd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x6033cd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x6033cd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x6033cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x6033cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3d, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x6033cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1075 | `0x6033de` | **CALL** | `(unique, 0x1000084f, 10)` | `(ram, 0x53cbe0, 8), (stack, 0xffffffffffffff64, 4), (stac...` | Direct function call |
| 1076 | `0x6033de` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x6033de` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x6033de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x6033de` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x6033de` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x6033de` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x6033de` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x6033de` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x6033de` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x6033de` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x6033de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x6033de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x6033de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x6033de` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000084f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1090 | `0x6033e3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1091 | `0x6033eb` | **INT_ADD** | `(unique, 0x10000859, 4)` | `(stack, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 1092 | `0x6033eb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1093 | `0x6033eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1094 | `0x6033eb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x6033eb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x6033eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x6033eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000859, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1098 | `0x6033f2` | **CALL** | `(unique, 0x1000085d, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 1099 | `0x6033f2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x6033f2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x6033f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x6033f2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x6033f2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x6033f2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x6033f2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x6033f2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x6033f2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x6033f2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x6033f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x6033f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x6033f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x6033f2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000085d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1113 | `0x6033f7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1114 | `0x6033ff` | **INT_ADD** | `(unique, 0x10000867, 4)` | `(stack, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 1115 | `0x6033ff` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1116 | `0x6033ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1117 | `0x6033ff` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x6033ff` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x6033ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x6033ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000867, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1121 | `0x603408` | **INT_ADD** | `(unique, 0x1000086b, 4)` | `(stack, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 1122 | `0x603408` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1123 | `0x603408` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1124 | `0x603408` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x603408` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x603408` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x603408` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000086b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1128 | `0x603413` | **CALL** | `` | `(ram, 0x439a80, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 1129 | `0x603413` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x603413` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x603413` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x603413` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x603413` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x603413` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x603413` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x603413` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x603413` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x603413` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x603413` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x603413` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x603413` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1142 | `0x603418` | **INT_ADD** | `(unique, 0x10000873, 4)` | `(unique, 0x1000086f, 4), (const, 0xe, 4)` | Integer addition |
| 1143 | `0x603418` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 2)` | Store value to memory address |
| 1144 | `0x603418` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x603418` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x603418` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x603418` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x603418` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x603418` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x603418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x603418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x603418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1153 | `0x603418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x603418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x603418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x603418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x603418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x603418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x603418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x603418` | **CAST** | `(unique, 0x1000086f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1161 | `0x603418` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000873, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1162 | `0x60341e` | **BRANCH** | `` | `(ram, 0x602f76, 1)` | Unconditional jump to target address |
| | | | | | |
| 1163 | `0x603423` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x603423` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x603423` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x603423` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x603423` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x603423` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x603423` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x603423` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x603423` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x603423` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x603423` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x603423` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x603423` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1176 | `0x603428` | **CALL** | `` | `(ram, 0x4b1490, 8), (stack, 0x4, 4)` | Direct function call |
| 1177 | `0x603428` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x603428` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x603428` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x603428` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x603428` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x603428` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x603428` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x603428` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x603428` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x603428` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x603428` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x603428` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x603428` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1190 | `0x60342e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1191 | `0x603435` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1192 | `0x60343c` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 1193 | `0x60343c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x60343c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x60343c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x60343c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x60343c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x60343c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x60343c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x60343c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x60343c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x60343c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x60343c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x60343c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x60343c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1206 | `0x603445` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1207 | `0x603450` | **CALL** | `` | `(ram, 0x4b1520, 8)` | Direct function call |
| 1208 | `0x603450` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x603450` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x603450` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x603450` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x603450` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x603450` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x603450` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x603450` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x603450` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x603450` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x603450` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x603450` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x603450` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1221 | `0x603459` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007a9, 4), (const, 0x0, 2)` | Store value to memory address |
| 1222 | `0x603459` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x603459` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x603459` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1225 | `0x603459` | **CAST** | `(unique, 0x100007a9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1226 | `0x60345d` | **INT_ADD** | `(unique, 0x100007b1, 4)` | `(unique, 0x100007ad, 4), (const, 0xe, 4)` | Integer addition |
| 1227 | `0x60345d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 1228 | `0x60345d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x60345d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x60345d` | **CAST** | `(unique, 0x100007ad, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1231 | `0x60345d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1232 | `0x603461` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1233 | `0x603461` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1234 | `0x603461` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1235 | `0x603463` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1236 | `0x603463` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1237 | `0x603463` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1238 | `0x603463` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1239 | `0x603463` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1240 | `0x60346d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1241 | `0x60347b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1242 | `0x60347b` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1243 | `0x60347b` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1244 | `0x60347b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1245 | `0x60347b` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1246 | `0x60347b` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1247 | `0x60347b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1248 | `0x60347b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1249 | `0x60347b` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1250 | `0x60347b` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1251 | `0x60347b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1252 | `0x60347b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_OR** | Bitwise OR |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |