_Part 2 of 2_ | [Previous part](pcode.md)

---

| 734 | `0x60e952` | **INT_ADD** | `(unique, 0x1000046a, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 735 | `0x60e952` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 736 | `0x60e952` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 737 | `0x60e952` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x60e959` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 739 | `0x60e95c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 740 | `0x60e95c` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 741 | `0x60e95c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 742 | `0x60e95c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x60e966` | **CALL** | `(unique, 0x10000472, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 744 | `0x60e966` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x60e966` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x60e966` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x60e966` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x60e966` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x60e966` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x60e966` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x60e966` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x60e966` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x60e966` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x60e966` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x60e966` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x60e966` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x60e966` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x60e966` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| | | | | | |
| 759 | `0x60e96b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 760 | `0x60e970` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 761 | `0x60e972` | **CBRANCH** | `` | `(ram, 0x60ea38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 762 | `0x60e979` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (unique, 0x1000031e, 4)` | Direct function call |
| 763 | `0x60e979` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x60e979` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x60e979` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x60e979` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x60e979` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x60e979` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x60e979` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x60e979` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x60e979` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x60e979` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x60e979` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x60e979` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x60e979` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x60e979` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 777 | `0x60e983` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 778 | `0x60e986` | **CBRANCH** | `` | `(ram, 0x60e9fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 779 | `0x60e98d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f40, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 780 | `0x60e98d` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x60e98d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x60e98d` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x60e98d` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x60e98d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x60e98d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x60e98d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x60e98d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x60e98d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x60e98d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x60e98d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x60e98d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x60e98d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x60e98d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 794 | `0x60e995` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 795 | `0x60e997` | **CBRANCH** | `` | `(ram, 0x60ea38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 796 | `0x60e99f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b5620, 8), (const, 0x18, 4)` | Direct function call |
| 797 | `0x60e99f` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x60e99f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x60e99f` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x60e99f` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x60e99f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x60e99f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x60e99f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x60e99f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x60e99f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x60e99f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x60e99f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x60e99f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x60e99f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x60e99f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 811 | `0x60e9ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 812 | `0x60e9b5` | **CBRANCH** | `` | `(ram, 0x60e9c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 813 | `0x60e9ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b0700, 8)` | Direct function call |
| 814 | `0x60e9ba` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x60e9ba` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x60e9ba` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x60e9ba` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x60e9ba` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x60e9ba` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x60e9ba` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x60e9ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x60e9ba` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x60e9ba` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x60e9ba` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x60e9ba` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x60e9ba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x60e9ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 828 | `0x60e9bf` | **BRANCH** | `` | `(ram, 0x60e9c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 829 | `0x60e9c1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 830 | `0x60e9c3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x60e9c3` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1)` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x60e9c3` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x60e9c3` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x60e9c3` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x60e9c3` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x60e9c3` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x60e9c3` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x60e9c3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x60e9c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x60e9c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x60e9c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x60e9c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x60e9c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x60e9c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 845 | `0x60e9d4` | **CALL** | `` | `(ram, 0x4adfd0, 8), (stack, 0xffffffffffffffbc, 4), (regi...` | Direct function call |
| 846 | `0x60e9d4` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x60e9d4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x60e9d4` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x60e9d4` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x60e9d4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x60e9d4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x60e9d4` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x60e9d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x60e9d4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x60e9d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x60e9d4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x60e9d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x60e9d4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x60e9d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 860 | `0x60e9d9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 861 | `0x60e9e9` | **CALL** | `` | `(ram, 0x5f7470, 8), (unique, 0x7600, 4)` | Direct function call |
| 862 | `0x60e9e9` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x60e9e9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x60e9e9` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x60e9e9` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x60e9e9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x60e9e9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x60e9e9` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x60e9e9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x60e9e9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x60e9e9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x60e9e9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x60e9e9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x60e9e9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x60e9e9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 876 | `0x60e9f6` | **CALL** | `` | `(ram, 0x4ae070, 8)` | Direct function call |
| 877 | `0x60e9f6` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x60e9f6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x60e9f6` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x60e9f6` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x60e9f6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x60e9f6` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x60e9f6` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x60e9f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x60e9f6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x60e9f6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x60e9f6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x60e9f6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x60e9f6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x60e9f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 891 | `0x60e9fb` | **BRANCH** | `` | `(ram, 0x60ea38, 1)` | Unconditional jump to target address |
| | | | | | |
| 892 | `0x60ea01` | **CALL** | `` | `(ram, 0x4b0700, 8)` | Direct function call |
| 893 | `0x60ea01` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x60ea01` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x60ea01` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x60ea01` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x60ea01` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x60ea01` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x60ea01` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x60ea01` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x60ea01` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x60ea01` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x60ea01` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x60ea01` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x60ea01` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x60ea01` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 907 | `0x60ea12` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 908 | `0x60ea22` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 909 | `0x60ea22` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x60ea22` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x60ea22` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x60ea22` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x60ea22` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x60ea22` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x60ea22` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x60ea22` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x60ea22` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x60ea22` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x60ea22` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x60ea22` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x60ea22` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x60ea22` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 923 | `0x60ea33` | **CALL** | `` | `(ram, 0x4b07b0, 8)` | Direct function call |
| 924 | `0x60ea33` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x60ea33` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x60ea33` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x60ea33` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x60ea33` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x60ea33` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x60ea33` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x60ea33` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x60ea33` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x60ea33` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x60ea33` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x60ea33` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x60ea33` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x60ea33` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 938 | `0x60ea38` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(register, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 939 | `0x60ea38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 940 | `0x60ea38` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1...` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x60ea38` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x60ea38` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x60ea38` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x60ea38` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x60ea38` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x60ea38` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x60ea38` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x60ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x60ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x60ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x60ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x60ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x60ea38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x60ea38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 955 | `0x60ea3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 956 | `0x60ea40` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(register, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 957 | `0x60ea40` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 958 | `0x60ea46` | **CBRANCH** | `` | `(ram, 0x60ea4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 959 | `0x60ea49` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 960 | `0x60ea49` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x60ea49` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x60ea49` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x60ea49` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x60ea49` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x60ea49` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x60ea49` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x60ea49` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x60ea49` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x60ea49` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x60ea49` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x60ea49` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x60ea49` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x60ea49` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 974 | `0x60ea4e` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1)` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x60ea4e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x60ea4e` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x60ea4e` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x60ea4e` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x60ea4e` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x60ea4e` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x60ea4e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x60ea4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x60ea4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x60ea4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x60ea4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x60ea4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x60ea4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 988 | `0x60ea53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 989 | `0x60ea53` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x60ea53` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x60ea53` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x60ea53` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x60ea53` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x60ea53` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x60ea53` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x60ea53` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 997 | `0x60ea55` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 998 | `0x60ea55` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x60ea55` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x60ea55` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x60ea55` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x60ea55` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x60ea55` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x60ea55` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x60ea55` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x60ea55` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x60ea55` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x60ea55` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x60ea55` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x60ea55` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x60ea55` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1012 | `0x60ea5a` | **INT_ADD** | `(unique, 0x1000047e, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 1013 | `0x60ea5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1014 | `0x60ea5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1015 | `0x60ea60` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(unique, 0x17200, 4), (const, 0x85, 4)` | Integer addition |
| 1016 | `0x60ea60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 1017 | `0x60ea60` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x60ea60` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x60ea60` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x60ea60` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x60ea60` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x60ea60` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x60ea60` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x60ea60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1025 | `0x60ea67` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000316, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1026 | `0x60ea67` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 1027 | `0x60ea67` | **INT_RIGHT** | `(unique, 0x10000316, 4)` | `(unique, 0x10000486, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1028 | `0x60ea67` | **CAST** | `(unique, 0x10000486, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1029 | `0x60ea69` | **BRANCH** | `` | `(ram, 0x60ea6d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1030 | `0x60ea6b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 1031 | `0x60ea6d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x60ea6d` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1)` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x60ea6d` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x60ea6d` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x60ea6d` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x60ea6d` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x60ea6d` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x60ea6d` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x60ea6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1040 | `0x60ea74` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1041 | `0x60ea7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1042 | `0x60ea7f` | **COPY** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1)` | Direct copy/assignment of a value |
| 1043 | `0x60ea7f` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1044 | `0x60ea7f` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 1045 | `0x60ea7f` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 1046 | `0x60ea7f` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 1047 | `0x60ea7f` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1048 | `0x60ea7f` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 1049 | `0x60ea7f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **FLOAT_MULT** | Floating-point multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |