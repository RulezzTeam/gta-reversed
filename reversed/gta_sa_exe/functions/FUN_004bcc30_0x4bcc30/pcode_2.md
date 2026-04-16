_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 713 | `0x4bd1cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 714 | `0x4bd1cf` | **CBRANCH** | `` | `(ram, 0x4bd230, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 715 | `0x4bd1d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 716 | `0x4bd1d1` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x4bd1d1` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4bd1d1` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x4bd1d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x4bd1d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x4bd1d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x4bd1d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 723 | `0x4bd1dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 724 | `0x4bd1df` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 725 | `0x4bd1e7` | **CBRANCH** | `` | `(ram, 0x4bd21e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 726 | `0x4bd209` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65c430, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 727 | `0x4bd209` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x4bd209` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x4bd209` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x4bd209` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x4bd209` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x4bd209` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x4bd209` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 734 | `0x4bd20e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 735 | `0x4bd216` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 736 | `0x4bd216` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x4bd216` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x4bd216` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4bd216` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4bd216` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 741 | `0x4bd219` | **BRANCH** | `` | `(ram, 0x4bd636, 1)` | Unconditional jump to target address |
| | | | | | |
| 742 | `0x4bd220` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 743 | `0x4bd228` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 744 | `0x4bd228` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4bd228` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4bd228` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4bd228` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4bd228` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 749 | `0x4bd22b` | **BRANCH** | `` | `(ram, 0x4bd636, 1)` | Unconditional jump to target address |
| | | | | | |
| 750 | `0x4bd230` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 751 | `0x4bd230` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x4bd230` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x4bd230` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x4bd230` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x4bd230` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x4bd230` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x4bd230` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 758 | `0x4bd23c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 759 | `0x4bd23e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 760 | `0x4bd246` | **CBRANCH** | `` | `(ram, 0x4bd253, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 761 | `0x4bd24a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x632bd0, 8)` | Direct function call |
| 762 | `0x4bd24a` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x4bd24a` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x4bd24a` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x4bd24a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x4bd24a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x4bd24a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x4bd24a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 769 | `0x4bd251` | **BRANCH** | `` | `(ram, 0x4bd255, 1)` | Unconditional jump to target address |
| | | | | | |
| 770 | `0x4bd253` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 771 | `0x4bd255` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x4bd255` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x4bd255` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x4bd255` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x4bd255` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x4bd255` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x4bd255` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 778 | `0x4bd259` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 779 | `0x4bd261` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 780 | `0x4bd261` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x4bd261` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x4bd261` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x4bd261` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x4bd261` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 785 | `0x4bd264` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 786 | `0x4bd264` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x4bd264` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x4bd264` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x4bd264` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x4bd264` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x4bd264` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x4bd264` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 793 | `0x4bd269` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 794 | `0x4bd273` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x201, 4)` | Unsigned integer less-than (<) |
| 795 | `0x4bd273` | **CBRANCH** | `` | `(ram, 0x4bd355, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 796 | `0x4bd279` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 797 | `0x4bd27b` | **INT_ADD** | `(unique, 0x1000074d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 798 | `0x4bd27b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 799 | `0x4bd27b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 800 | `0x4bd27e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 801 | `0x4bd280` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 802 | `0x4bd283` | **CBRANCH** | `` | `(ram, 0x4bd288, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 803 | `0x4bd285` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 804 | `0x4bd288` | **INT_ADD** | `(unique, 0x10000751, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 805 | `0x4bd288` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 806 | `0x4bd288` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x4bd288` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000751, 4)` | Type cast without changing bit representation |
| | | | | | |
| 808 | `0x4bd28b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 809 | `0x4bd28d` | **INT_ADD** | `(unique, 0x10000755, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 810 | `0x4bd28d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000755, 4)` | Type cast without changing bit representation |
| | | | | | |
| 811 | `0x4bd290` | **CBRANCH** | `` | `(ram, 0x4bd295, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 812 | `0x4bd292` | **INT_ADD** | `(unique, 0x10000759, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 813 | `0x4bd292` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000759, 4)` | Type cast without changing bit representation |
| | | | | | |
| 814 | `0x4bd295` | **INT_ADD** | `(unique, 0x1000075d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 815 | `0x4bd295` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 816 | `0x4bd295` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x4bd295` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 818 | `0x4bd298` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 819 | `0x4bd29a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 820 | `0x4bd29d` | **CBRANCH** | `` | `(ram, 0x4bd300, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 821 | `0x4bd29f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 822 | `0x4bd2a2` | **INT_ADD** | `(unique, 0x10000765, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 823 | `0x4bd2a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000765, 4)` | Type cast without changing bit representation |
| | | | | | |
| 824 | `0x4bd2a5` | **INT_ADD** | `(unique, 0x10000769, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 825 | `0x4bd2a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 826 | `0x4bd2a5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x4bd2a5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x4bd2a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000769, 4)` | Type cast without changing bit representation |
| | | | | | |
| 829 | `0x4bd2a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 830 | `0x4bd2aa` | **INT_ADD** | `(unique, 0x1000076d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 831 | `0x4bd2aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 832 | `0x4bd2aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x4bd2af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 834 | `0x4bd2b3` | **CALL** | `(unique, 0x10000771, 10)` | `(ram, 0x53cbe0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 835 | `0x4bd2b3` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x4bd2b3` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x4bd2b3` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x4bd2b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x4bd2b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x4bd2b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x4bd2b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x4bd2b3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000771, 10)` | Type cast without changing bit representation |
| | | | | | |
| 843 | `0x4bd2b8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 844 | `0x4bd2c1` | **CALL** | `(unique, 0x1000077b, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 845 | `0x4bd2c1` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x4bd2c1` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x4bd2c1` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x4bd2c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x4bd2c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x4bd2c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x4bd2c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x4bd2c1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000077b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x4bd2c6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 854 | `0x4bd2cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 855 | `0x4bd2cc` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x4bd2cc` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x4bd2cc` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x4bd2cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x4bd2cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x4bd2cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x4bd2cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 862 | `0x4bd2d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 863 | `0x4bd2da` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 864 | `0x4bd2e2` | **CBRANCH** | `` | `(ram, 0x4bd305, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 865 | `0x4bd2f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x667e20, 8), (unique, 0xa900, 4), (const, 0x3f0000...` | Direct function call |
| 866 | `0x4bd2f9` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x4bd2f9` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x4bd2f9` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x4bd2f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x4bd2f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x4bd2f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x4bd2f9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 873 | `0x4bd2fe` | **BRANCH** | `` | `(ram, 0x4bd307, 1)` | Unconditional jump to target address |
| | | | | | |
| 874 | `0x4bd300` | **INT_ADD** | `(unique, 0x10000761, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 875 | `0x4bd300` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000761, 4)` | Type cast without changing bit representation |
| | | | | | |
| 876 | `0x4bd303` | **BRANCH** | `` | `(ram, 0x4bd2a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 877 | `0x4bd305` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 878 | `0x4bd307` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x4bd307` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x4bd307` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x4bd307` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x4bd307` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x4bd307` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x4bd307` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 885 | `0x4bd30d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 886 | `0x4bd311` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 887 | `0x4bd311` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x4bd311` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x4bd311` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x4bd311` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x4bd311` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x4bd311` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x4bd311` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 894 | `0x4bd318` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 895 | `0x4bd318` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x4bd318` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x4bd318` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x4bd318` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x4bd318` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x4bd318` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x4bd318` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 902 | `0x4bd324` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 903 | `0x4bd326` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 904 | `0x4bd32e` | **CBRANCH** | `` | `(ram, 0x4bd345, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 905 | `0x4bd332` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x690b80, 8)` | Direct function call |
| 906 | `0x4bd332` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x4bd332` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x4bd332` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x4bd332` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x4bd332` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x4bd332` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x4bd332` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 913 | `0x4bd33a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 914 | `0x4bd33e` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 915 | `0x4bd33e` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x4bd33e` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x4bd33e` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x4bd33e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x4bd33e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x4bd33e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x4bd33e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 922 | `0x4bd343` | **BRANCH** | `` | `(ram, 0x4bd3a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 923 | `0x4bd34a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 924 | `0x4bd34e` | **CALL** | `` | `(ram, 0x632d10, 8), (const, 0x0, 4)` | Direct function call |
| 925 | `0x4bd34e` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x4bd34e` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x4bd34e` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x4bd34e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x4bd34e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x4bd34e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x4bd34e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 932 | `0x4bd353` | **BRANCH** | `` | `(ram, 0x4bd3a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 933 | `0x4bd357` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 934 | `0x4bd357` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x4bd357` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x4bd357` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x4bd357` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x4bd357` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x4bd357` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x4bd357` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 941 | `0x4bd365` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 942 | `0x4bd367` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 943 | `0x4bd36f` | **CBRANCH** | `` | `(ram, 0x4bd38d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 944 | `0x4bd37b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x1f4, 4), (const, 0x5dc, 4)` | Direct function call |
| 945 | `0x4bd37b` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x4bd37b` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x4bd37b` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x4bd37b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x4bd37b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x4bd37b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x4bd37b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 952 | `0x4bd386` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e750, 8), (register, 0x0, 4)` | Direct function call |
| 953 | `0x4bd386` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x4bd386` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x4bd386` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x4bd386` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x4bd386` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x4bd386` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x4bd386` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 960 | `0x4bd38b` | **BRANCH** | `` | `(ram, 0x4bd38f, 1)` | Unconditional jump to target address |
| | | | | | |
| 961 | `0x4bd38d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 962 | `0x4bd38f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x4bd38f` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x4bd38f` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x4bd38f` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x4bd38f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x4bd38f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x4bd38f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 969 | `0x4bd392` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 970 | `0x4bd39a` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 971 | `0x4bd39a` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x4bd39a` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x4bd39a` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x4bd39a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x4bd39a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x4bd39a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x4bd39a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 978 | `0x4bd3a2` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x4bd3a2` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x4bd3a2` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x4bd3a2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x4bd3a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x4bd3a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x4bd3a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 985 | `0x4bd3a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 986 | `0x4bd3a4` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x4bd3a4` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x4bd3a4` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x4bd3a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x4bd3a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x4bd3a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x4bd3a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 993 | `0x4bd3b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 994 | `0x4bd3b2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 995 | `0x4bd3ba` | **CBRANCH** | `` | `(ram, 0x4bd3cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 996 | `0x4bd3c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620e30, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 997 | `0x4bd3c5` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x4bd3c5` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x4bd3c5` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x4bd3c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x4bd3c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x4bd3c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x4bd3c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1004 | `0x4bd3ca` | **BRANCH** | `` | `(ram, 0x4bd3ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 1005 | `0x4bd3cc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1006 | `0x4bd3ce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x4bd3ce` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x4bd3ce` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x4bd3ce` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x4bd3ce` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x4bd3ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x4bd3ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1013 | `0x4bd3d1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1014 | `0x4bd3d5` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 1015 | `0x4bd3d5` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x4bd3d5` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x4bd3d5` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x4bd3d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x4bd3d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x4bd3d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x4bd3d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1022 | `0x4bd3de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1023 | `0x4bd3e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1024 | `0x4bd3e2` | **CBRANCH** | `` | `(ram, 0x4bd3f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1025 | `0x4bd3ef` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x78, 4), (const, 0x0, 4), (c...` | Direct function call |
| 1026 | `0x4bd3ef` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x4bd3ef` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x4bd3ef` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x4bd3ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x4bd3ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x4bd3ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x4bd3ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1033 | `0x4bd3f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1034 | `0x4bd3f4` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x4bd3f4` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x4bd3f4` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x4bd3f4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x4bd3f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x4bd3f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x4bd3f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1041 | `0x4bd3fa` | **CBRANCH** | `` | `(ram, 0x4bd429, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1042 | `0x4bd3fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 1043 | `0x4bd3fc` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x4bd3fc` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x4bd3fc` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x4bd3fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x4bd3fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x4bd3fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x4bd3fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1050 | `0x4bd408` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1051 | `0x4bd40a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1052 | `0x4bd412` | **CBRANCH** | `` | `(ram, 0x4bd442, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1053 | `0x4bd41b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6402f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1054 | `0x4bd41b` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x4bd41b` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x4bd41b` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x4bd41b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x4bd41b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x4bd41b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x4bd41b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1061 | `0x4bd424` | **BRANCH** | `` | `(ram, 0x4bd62e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1062 | `0x4bd429` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 1063 | `0x4bd429` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x4bd429` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x4bd429` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x4bd429` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x4bd429` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x4bd429` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x4bd429` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1070 | `0x4bd435` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1071 | `0x4bd43d` | **BRANCH** | `` | `(ram, 0x4bcf93, 1)` | Unconditional jump to target address |
| | | | | | |
| 1072 | `0x4bd442` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1073 | `0x4bd442` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x4bd442` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x4bd442` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x4bd442` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x4bd442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x4bd442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1079 | `0x4bd448` | **BRANCH** | `` | `(ram, 0x4bd62e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1080 | `0x4bd44f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 1081 | `0x4bd44f` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x4bd44f` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x4bd44f` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x4bd44f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x4bd44f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x4bd44f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x4bd44f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1088 | `0x4bd45b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1089 | `0x4bd45d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1090 | `0x4bd465` | **CBRANCH** | `` | `(ram, 0x4bd472, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1091 | `0x4bd469` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x632bd0, 8)` | Direct function call |
| 1092 | `0x4bd469` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x4bd469` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x4bd469` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x4bd469` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x4bd469` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x4bd469` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x4bd469` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1099 | `0x4bd470` | **BRANCH** | `` | `(ram, 0x4bd474, 1)` | Unconditional jump to target address |
| | | | | | |
| 1100 | `0x4bd472` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1101 | `0x4bd474` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1102 | `0x4bd474` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1103 | `0x4bd474` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x4bd474` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1105 | `0x4bd474` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1106 | `0x4bd474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x4bd474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1108 | `0x4bd47b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1109 | `0x4bd47f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 1110 | `0x4bd47f` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x4bd47f` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x4bd47f` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x4bd47f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x4bd47f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1115 | `0x4bd482` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1116 | `0x4bd482` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x4bd482` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x4bd482` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x4bd482` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x4bd482` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x4bd482` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x4bd482` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1123 | `0x4bd487` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1124 | `0x4bd491` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x201, 4)` | Unsigned integer less-than (<) |
| 1125 | `0x4bd491` | **CBRANCH** | `` | `(ram, 0x4bd557, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1126 | `0x4bd497` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1127 | `0x4bd499` | **INT_ADD** | `(unique, 0x10000719, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1128 | `0x4bd499` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1129 | `0x4bd499` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000719, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1130 | `0x4bd49c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1131 | `0x4bd49e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1132 | `0x4bd4a1` | **CBRANCH** | `` | `(ram, 0x4bd4a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1133 | `0x4bd4a3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1134 | `0x4bd4a6` | **INT_ADD** | `(unique, 0x1000071d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1135 | `0x4bd4a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1136 | `0x4bd4a6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x4bd4a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1138 | `0x4bd4a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1139 | `0x4bd4ab` | **INT_ADD** | `(unique, 0x10000721, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1140 | `0x4bd4ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000721, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1141 | `0x4bd4ae` | **CBRANCH** | `` | `(ram, 0x4bd4b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1142 | `0x4bd4b0` | **INT_ADD** | `(unique, 0x10000725, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1143 | `0x4bd4b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000725, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1144 | `0x4bd4b3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1145 | `0x4bd4b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1146 | `0x4bd4ba` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0x14, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1147 | `0x4bd4bd` | **CBRANCH** | `` | `(ram, 0x4bd521, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1148 | `0x4bd4bf` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1149 | `0x4bd4c4` | **PTRSUB** | `(unique, 0x1000072d, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 1150 | `0x4bd4c4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000072d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1151 | `0x4bd4c6` | **INT_ADD** | `(unique, 0x10000731, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 1152 | `0x4bd4c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1153 | `0x4bd4c6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1154 | `0x4bd4c6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x4bd4c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000731, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1156 | `0x4bd4c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1157 | `0x4bd4cb` | **INT_ADD** | `(unique, 0x10000735, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1158 | `0x4bd4cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1159 | `0x4bd4cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000735, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1160 | `0x4bd4d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1161 | `0x4bd4d4` | **CALL** | `(unique, 0x10000739, 10)` | `(ram, 0x53cbe0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1162 | `0x4bd4d4` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x4bd4d4` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x4bd4d4` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x4bd4d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x4bd4d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x4bd4d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x4bd4d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x4bd4d4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000739, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1170 | `0x4bd4d9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1171 | `0x4bd4e2` | **CALL** | `(unique, 0x10000743, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 1172 | `0x4bd4e2` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x4bd4e2` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x4bd4e2` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x4bd4e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x4bd4e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x4bd4e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x4bd4e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x4bd4e2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000743, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1180 | `0x4bd4e7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1181 | `0x4bd4ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 1182 | `0x4bd4ed` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x4bd4ed` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x4bd4ed` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x4bd4ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x4bd4ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x4bd4ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x4bd4ed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1189 | `0x4bd4f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1190 | `0x4bd4fb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1191 | `0x4bd503` | **CBRANCH** | `` | `(ram, 0x4bd526, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1192 | `0x4bd51a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x667e20, 8), (unique, 0xa900, 4), (const, 0x3f0000...` | Direct function call |
| 1193 | `0x4bd51a` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x4bd51a` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x4bd51a` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x4bd51a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x4bd51a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x4bd51a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x4bd51a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1200 | `0x4bd51f` | **BRANCH** | `` | `(ram, 0x4bd528, 1)` | Unconditional jump to target address |
| | | | | | |
| 1201 | `0x4bd521` | **INT_ADD** | `(unique, 0x10000729, 4)` | `(ram, 0x14, 4), (const, 0x30, 4)` | Integer addition |
| 1202 | `0x4bd521` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000729, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1203 | `0x4bd524` | **BRANCH** | `` | `(ram, 0x4bd4c6, 1)` | Unconditional jump to target address |
| | | | | | |
| 1204 | `0x4bd526` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1205 | `0x4bd528` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1206 | `0x4bd528` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1207 | `0x4bd528` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1208 | `0x4bd528` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1209 | `0x4bd528` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0x4bd528` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x4bd528` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1212 | `0x4bd52b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1213 | `0x4bd52f` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 1214 | `0x4bd52f` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x4bd52f` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x4bd52f` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x4bd52f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x4bd52f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x4bd52f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x4bd52f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1221 | `0x4bd536` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 1222 | `0x4bd536` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x4bd536` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x4bd536` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x4bd536` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x4bd536` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x4bd536` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x4bd536` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1229 | `0x4bd542` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1230 | `0x4bd544` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1231 | `0x4bd54c` | **CBRANCH** | `` | `(ram, 0x4bd58f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1232 | `0x4bd550` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x690b80, 8)` | Direct function call |
| 1233 | `0x4bd550` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x4bd550` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x4bd550` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x4bd550` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x4bd550` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x4bd550` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x4bd550` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1240 | `0x4bd555` | **BRANCH** | `` | `(ram, 0x4bd591, 1)` | Unconditional jump to target address |
| | | | | | |
| 1241 | `0x4bd559` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 1242 | `0x4bd559` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x4bd559` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x4bd559` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x4bd559` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x4bd559` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x4bd559` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x4bd559` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1249 | `0x4bd567` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1250 | `0x4bd569` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1251 | `0x4bd571` | **CBRANCH** | `` | `(ram, 0x4bd58f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1252 | `0x4bd57d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x1f4, 4), (const, 0x5dc, 4)` | Direct function call |
| 1253 | `0x4bd57d` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x4bd57d` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x4bd57d` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x4bd57d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x4bd57d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x4bd57d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x4bd57d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1260 | `0x4bd588` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e750, 8), (register, 0x0, 4)` | Direct function call |
| 1261 | `0x4bd588` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x4bd588` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x4bd588` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x4bd588` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x4bd588` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x4bd588` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x4bd588` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1268 | `0x4bd58d` | **BRANCH** | `` | `(ram, 0x4bd591, 1)` | Unconditional jump to target address |
| | | | | | |
| 1269 | `0x4bd58f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1270 | `0x4bd58f` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x4bd58f` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x4bd58f` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1273 | `0x4bd58f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1274 | `0x4bd58f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1275 | `0x4bd58f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1276 | `0x4bd591` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1277 | `0x4bd591` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1278 | `0x4bd591` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1279 | `0x4bd591` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1280 | `0x4bd591` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1281 | `0x4bd591` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x4bd591` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1283 | `0x4bd594` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1284 | `0x4bd598` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 1285 | `0x4bd598` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x4bd598` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x4bd598` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x4bd598` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x4bd598` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x4bd598` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x4bd598` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1292 | `0x4bd59d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1293 | `0x4bd5a1` | **CBRANCH** | `` | `(ram, 0x4bd5cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1294 | `0x4bd5a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 1295 | `0x4bd5a5` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0xa67, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x4bd5a5` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xa67, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x4bd5a5` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xa67, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x4bd5a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa67, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x4bd5a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa67, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x4bd5a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa67, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x4bd5a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1302 | `0x4bd5b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1303 | `0x4bd5b3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1304 | `0x4bd5bb` | **CBRANCH** | `` | `(ram, 0x4bd628, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1305 | `0x4bd5c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b7d0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1306 | `0x4bd5c4` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x4bd5c4` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x4bd5c4` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x4bd5c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x4bd5c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x4bd5c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x4bd5c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1313 | `0x4bd5c9` | **BRANCH** | `` | `(ram, 0x4bd62a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1314 | `0x4bd5cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x54, 4)` | Direct function call |
| 1315 | `0x4bd5cd` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x4bd5cd` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x4bd5cd` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x4bd5cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x4bd5cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x4bd5cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x4bd5cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1322 | `0x4bd5d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1323 | `0x4bd5db` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1324 | `0x4bd5e3` | **CBRANCH** | `` | `(ram, 0x4bd5f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1325 | `0x4bd5e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x640430, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 1326 | `0x4bd5e9` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0xac2, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x4bd5e9` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xac2, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x4bd5e9` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xac2, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x4bd5e9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xac2, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x4bd5e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xac2, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x4bd5e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac2, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x4bd5e9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xac2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1333 | `0x4bd5ee` | **BRANCH** | `` | `(ram, 0x4bd5f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 1334 | `0x4bd5f0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1335 | `0x4bd5f2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x4bd5f2` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x4bd5f2` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x4bd5f2` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x4bd5f2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x4bd5f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x4bd5f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1342 | `0x4bd5f5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1343 | `0x4bd5f9` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 1344 | `0x4bd5f9` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x4bd5f9` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x4bd5f9` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x4bd5f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x4bd5f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x4bd5f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x4bd5f9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1351 | `0x4bd600` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 1352 | `0x4bd600` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x4bd600` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x4bd600` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x4bd600` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x4bd600` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x4bd600` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x4bd600` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1359 | `0x4bd60c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1360 | `0x4bd60e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1361 | `0x4bd616` | **CBRANCH** | `` | `(ram, 0x4bd628, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1362 | `0x4bd621` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x640340, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 1363 | `0x4bd621` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x4bd621` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x4bd621` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x4bd621` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x4bd621` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x4bd621` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x4bd621` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1370 | `0x4bd626` | **BRANCH** | `` | `(ram, 0x4bd62a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1371 | `0x4bd628` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1372 | `0x4bd628` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x4bd628` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x4bd628` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x4bd628` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x4bd628` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x4bd628` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1378 | `0x4bd62e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1379 | `0x4bd62e` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4), (ram, 0x14, 4), (ram, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 1380 | `0x4bd62e` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4...` | SSA phi-node: merge values from multiple contro... |
| 1381 | `0x4bd62e` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1382 | `0x4bd62e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1383 | `0x4bd62e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1384 | `0x4bd62e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x4bd62e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1386 | `0x4bd631` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 1387 | `0x4bd631` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x4bd631` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x4bd631` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x4bd631` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x4bd631` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x4bd631` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x4bd631` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1394 | `0x4bd636` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1395 | `0x4bd636` | **MULTIEQUAL** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (ram, 0x14, 4), (ram, 0x14, 4), (ram, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 1396 | `0x4bd636` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4...` | SSA phi-node: merge values from multiple contro... |
| 1397 | `0x4bd636` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1398 | `0x4bd636` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x4bd636` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x4bd636` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x4bd636` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1402 | `0x4bd63a` | **CBRANCH** | `` | `(ram, 0x4bd689, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1403 | `0x4bd63e` | **CALL** | `` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 1404 | `0x4bd63e` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x4bd63e` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x4bd63e` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x4bd63e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x4bd63e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x4bd63e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x4bd63e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1411 | `0x4bd64f` | **CALL** | `` | `(ram, 0x401aaf, 8)` | Direct function call |
| 1412 | `0x4bd64f` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1413 | `0x4bd64f` | **INDIRECT** | `(ram, 0x14, 4)` | `(ram, 0x14, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x4bd64f` | **COPY** | `(ram, 0x14, 4)` | `(ram, 0x14, 4)` | Direct copy/assignment of a value |
| 1415 | `0x4bd64f` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x4bd64f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1417 | `0x4bd64f` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x4bd64f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1419 | `0x4bd64f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x4bd64f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1421 | `0x4bd64f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x4bd64f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x4bd64f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1424 | `0x4bd68a` | **COPY** | `(ram, 0x14, 4)` | `(ram, 0x14, 4)` | Direct copy/assignment of a value |
| 1425 | `0x4bd68a` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1426 | `0x4bd68a` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1427 | `0x4bd691` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1428 | `0x4bd69b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1429 | `0x4bd69b` | **COPY** | `(ram, 0x14, 4)` | `(ram, 0x14, 4)` | Direct copy/assignment of a value |
| 1430 | `0x4bd69b` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1431 | `0x4bd69b` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1432 | `0x4bd69b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1433 | `0x4bd69b` | **COPY** | `(ram, 0x14, 4)` | `(ram, 0x14, 4)` | Direct copy/assignment of a value |
| 1434 | `0x4bd69b` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1435 | `0x4bd69b` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1436 | `0x4bd69b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1437 | `0x4bd69b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1438 | `0x4bd69b` | **COPY** | `(ram, 0x14, 4)` | `(ram, 0x14, 4)` | Direct copy/assignment of a value |
| 1439 | `0x4bd69b` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1440 | `0x4bd69b` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1441 | `0x4bd69b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1442 | `0x4bd69b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1443 | `0x4bd69b` | **COPY** | `(ram, 0x14, 4)` | `(ram, 0x14, 4)` | Direct copy/assignment of a value |
| 1444 | `0x4bd69b` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1445 | `0x4bd69b` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1446 | `0x4bd69b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1447 | `0x4bd69b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1448 | `0x4bd69b` | **COPY** | `(ram, 0x14, 4)` | `(ram, 0x14, 4)` | Direct copy/assignment of a value |
| 1449 | `0x4bd69b` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1450 | `0x4bd69b` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1451 | `0x4bd69b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1452 | `0x4bd69b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |