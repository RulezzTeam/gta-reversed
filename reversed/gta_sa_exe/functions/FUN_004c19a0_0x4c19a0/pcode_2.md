_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 717 | `0x4c1f61` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4bc3e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 718 | `0x4c1f61` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x4c1f61` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x4c1f61` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x4c1f61` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x4c1f61` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000717, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x4c1f61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x4c1f61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x4c1f61` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x4c1f61` | **COPY** | `(unique, 0x10000717, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 727 | `0x4c1f69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 728 | `0x4c1f6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 729 | `0x4c1f6e` | **CBRANCH** | `` | `(ram, 0x4c1f9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 730 | `0x4c1f70` | **INT_ADD** | `(unique, 0x100007ab, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 731 | `0x4c1f70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 732 | `0x4c1f70` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 733 | `0x4c1f76` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise OR |
| | | | | | |
| 734 | `0x4c1f7e` | **INT_ADD** | `(unique, 0x100007af, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 735 | `0x4c1f7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 736 | `0x4c1f7e` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x4c1f7e` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x4c1f7e` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4c1f7e` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4c1f7e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4c1f7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 742 | `0x4c1f84` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 743 | `0x4c1f84` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4c1f84` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4c1f84` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4c1f84` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4c1f84` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4c1f84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4c1f84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x4c1f84` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 751 | `0x4c1f90` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 752 | `0x4c1f98` | **BRANCH** | `` | `(ram, 0x4c2024, 1)` | Unconditional jump to target address |
| | | | | | |
| 753 | `0x4c1f9d` | **INT_ADD** | `(unique, 0x100007b3, 4)` | `(unique, 0x17200, 4), (const, 0x478, 4)` | Integer addition |
| 754 | `0x4c1f9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 755 | `0x4c1f9d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x4c1fa3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000431, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 757 | `0x4c1fa3` | **INT_AND** | `(unique, 0x10000431, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 758 | `0x4c1fa6` | **CBRANCH** | `` | `(ram, 0x4c1fcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 759 | `0x4c1fa8` | **INT_ADD** | `(unique, 0x100007b7, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 760 | `0x4c1fa8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 761 | `0x4c1fa8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 762 | `0x4c1fa8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 763 | `0x4c1faf` | **CBRANCH** | `` | `(ram, 0x4c1fcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 764 | `0x4c1fb3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x54, 4)` | Direct function call |
| 765 | `0x4c1fb3` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x4c1fb3` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x4c1fb3` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x4c1fb3` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x4c1fb3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x4c1fb3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x4c1fb3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x4c1fb3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 773 | `0x4c1fbf` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 774 | `0x4c1fc7` | **BRANCH** | `` | `(ram, 0x4c206a, 1)` | Unconditional jump to target address |
| | | | | | |
| 775 | `0x4c1fce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 776 | `0x4c1fce` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x4c1fce` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x4c1fce` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x4c1fce` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x4c1fce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x4c1fce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x4c1fce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x4c1fce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 784 | `0x4c1fda` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 785 | `0x4c1fe2` | **BRANCH** | `` | `(ram, 0x4c20c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 786 | `0x4c1fe7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 787 | `0x4c1fed` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4bc3e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 788 | `0x4c1fed` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x4c1fed` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x4c1fed` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x4c1fed` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x4c1fed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000070f, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x4c1fed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x4c1fed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x4c1fed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x4c1fed` | **COPY** | `(unique, 0x1000070f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 797 | `0x4c1ff5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 798 | `0x4c1ff7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 799 | `0x4c1ffa` | **CBRANCH** | `` | `(ram, 0x4c2040, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 800 | `0x4c1ffc` | **INT_ADD** | `(unique, 0x100007a3, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 801 | `0x4c1ffc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 802 | `0x4c1ffc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 803 | `0x4c2002` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Bitwise OR |
| | | | | | |
| 804 | `0x4c200a` | **INT_ADD** | `(unique, 0x100007a7, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 805 | `0x4c200a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 806 | `0x4c200a` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x4c200a` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x4c200a` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x4c200a` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x4c200a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x4c200a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 812 | `0x4c2010` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 813 | `0x4c2010` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x4c2010` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x4c2010` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x4c2010` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x4c2010` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x4c2010` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x4c2010` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x4c2010` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 821 | `0x4c201c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 822 | `0x4c2024` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 823 | `0x4c2024` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x4c2024` | **MULTIEQUAL** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (ram, 0x30, 4), (ram, 0x30, 4), (ram, 0x3...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x4c2024` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4...` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x4c2024` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4...` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x4c2024` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x4c2024` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x4c2024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x4c2024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x4c2024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 832 | `0x4c2026` | **CBRANCH** | `` | `(ram, 0x4c2418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 833 | `0x4c2036` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620e30, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 834 | `0x4c2036` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x4c2036` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x4c2036` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x4c2036` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x4c2036` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x4c2036` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x4c2036` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x4c2036` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 842 | `0x4c203b` | **BRANCH** | `` | `(ram, 0x4c241a, 1)` | Unconditional jump to target address |
| | | | | | |
| 843 | `0x4c2040` | **INT_ADD** | `(unique, 0x1000079b, 4)` | `(unique, 0x17200, 4), (const, 0x478, 4)` | Integer addition |
| 844 | `0x4c2040` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 845 | `0x4c2040` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000079b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 846 | `0x4c2046` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000481, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 847 | `0x4c2046` | **INT_AND** | `(unique, 0x10000481, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 848 | `0x4c2049` | **CBRANCH** | `` | `(ram, 0x4c20b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 849 | `0x4c204b` | **INT_ADD** | `(unique, 0x1000079f, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 850 | `0x4c204b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 851 | `0x4c204b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 852 | `0x4c204b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000079f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x4c2052` | **CBRANCH** | `` | `(ram, 0x4c20b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 854 | `0x4c2056` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x54, 4)` | Direct function call |
| 855 | `0x4c2056` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x4c2056` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x4c2056` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x4c2056` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x4c2056` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x4c2056` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x4c2056` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x4c2056` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 863 | `0x4c2062` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 864 | `0x4c206a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 865 | `0x4c206a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x4c206a` | **MULTIEQUAL** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (ram, 0x30, 4), (ram, 0x30, 4), (ram, 0x3...` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x4c206a` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4...` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x4c206a` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4...` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x4c206a` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x4c206a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x4c206a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x4c206a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x4c206a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 874 | `0x4c206c` | **CBRANCH** | `` | `(ram, 0x4c2418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 875 | `0x4c2073` | **CALL** | `` | `(ram, 0x406ac3, 8)` | Direct function call |
| 876 | `0x4c2073` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 877 | `0x4c2073` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x4c2073` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 879 | `0x4c2073` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x4c2073` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 881 | `0x4c2073` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x4c2073` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 883 | `0x4c2073` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x4c2073` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 885 | `0x4c2073` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x4c2073` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 887 | `0x4c2073` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x4c2073` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x4c2073` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 890 | `0x4c20b4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 891 | `0x4c20b4` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x4c20b4` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x4c20b4` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x4c20b4` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x4c20b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x4c20b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x4c20b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x4c20b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 899 | `0x4c20c0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 900 | `0x4c20c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 901 | `0x4c20c8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x4c20c8` | **MULTIEQUAL** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (ram, 0x30, 4), (ram, 0x30, 4), (ram, 0x3...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x4c20c8` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x4c20c8` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4...` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x4c20c8` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x4c20c8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x4c20c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x4c20c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x4c20c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 910 | `0x4c20ca` | **CBRANCH** | `` | `(ram, 0x4c2418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 911 | `0x4c20f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65c430, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 912 | `0x4c20f0` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x4c20f0` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x4c20f0` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x4c20f0` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x4c20f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x4c20f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x4c20f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x4c20f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 920 | `0x4c20f5` | **BRANCH** | `` | `(ram, 0x4c241a, 1)` | Unconditional jump to target address |
| | | | | | |
| 921 | `0x4c20fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 922 | `0x4c20fc` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x4c20fc` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x4c20fc` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x4c20fc` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x4c20fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000723, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x4c20fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x4c20fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x4c20fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x4c20fc` | **COPY** | `(unique, 0x10000723, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 931 | `0x4c2108` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 932 | `0x4c210a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 933 | `0x4c2112` | **CBRANCH** | `` | `(ram, 0x4c2418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 934 | `0x4c2125` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61f3f0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 935 | `0x4c2125` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x4c2125` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x4c2125` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x4c2125` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x4c2125` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x4c2125` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x4c2125` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x4c2125` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 943 | `0x4c212a` | **BRANCH** | `` | `(ram, 0x4c241a, 1)` | Unconditional jump to target address |
| | | | | | |
| 944 | `0x4c2131` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 945 | `0x4c2131` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x4c2131` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x4c2131` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x4c2131` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x4c2131` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000072f, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x4c2131` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x4c2131` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x4c2131` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x4c2131` | **COPY** | `(unique, 0x1000072f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 954 | `0x4c213d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 955 | `0x4c213f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 956 | `0x4c2147` | **CBRANCH** | `` | `(ram, 0x4c2418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 957 | `0x4c215a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x694b90, 8), (unique, 0x17200, 4), (const, 0x41200...` | Direct function call |
| 958 | `0x4c215a` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x4c215a` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x4c215a` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x4c215a` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x4c215a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x4c215a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x4c215a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x4c215a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 966 | `0x4c215f` | **BRANCH** | `` | `(ram, 0x4c241a, 1)` | Unconditional jump to target address |
| | | | | | |
| 967 | `0x4c2164` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 968 | `0x4c2167` | **INT_ADD** | `(unique, 0x100007cf, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 969 | `0x4c2167` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 970 | `0x4c2167` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 971 | `0x4c216d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000501, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 972 | `0x4c216d` | **INT_AND** | `(unique, 0x10000501, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 973 | `0x4c2170` | **CBRANCH** | `` | `(ram, 0x4c241d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 974 | `0x4c2176` | **INT_ADD** | `(unique, 0x100007d3, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 975 | `0x4c2176` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 976 | `0x4c2176` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 977 | `0x4c217c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 978 | `0x4c217e` | **CBRANCH** | `` | `(ram, 0x4c241d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 979 | `0x4c2184` | **INT_ADD** | `(unique, 0x100007d7, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 980 | `0x4c2184` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 981 | `0x4c2184` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 982 | `0x4c2184` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 983 | `0x4c218a` | **CBRANCH** | `` | `(ram, 0x4c241d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 984 | `0x4c219e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x2c5, 4)` | Direct function call |
| 985 | `0x4c219e` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x4c219e` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x4c219e` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x4c219e` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x4c219e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000071f, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x4c219e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x4c219e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x4c219e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x4c219e` | **COPY** | `(unique, 0x1000071f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 994 | `0x4c21a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 995 | `0x4c21a5` | **CBRANCH** | `` | `(ram, 0x4c241d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 996 | `0x4c21ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 997 | `0x4c21ae` | **INT_ADD** | `(unique, 0x100007db, 4)` | `(unique, 0x17200, 4), (const, 0x718, 4)` | Integer addition |
| 998 | `0x4c21ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 999 | `0x4c21ae` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1000 | `0x4c21ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1001 | `0x4c21b5` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1002 | `0x4c21b8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 1003 | `0x4c21b8` | **INT_ADD** | `(unique, 0x100007df, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 1004 | `0x4c21b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1005 | `0x4c21b8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100007df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1006 | `0x4c21c2` | **CALL** | `(unique, 0x100007e3, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 1007 | `0x4c21c2` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x4c21c2` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x4c21c2` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x4c21c2` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x4c21c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x4c21c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x4c21c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x4c21c2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x4c21c2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1016 | `0x4c21c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1017 | `0x4c21cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1018 | `0x4c21cf` | **CBRANCH** | `` | `(ram, 0x4c241d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1019 | `0x4c21d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1020 | `0x4c21d8` | **INT_ADD** | `(unique, 0x100007e7, 4)` | `(unique, 0x17200, 4), (const, 0x718, 4)` | Integer addition |
| 1021 | `0x4c21d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1022 | `0x4c21d8` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1023 | `0x4c21d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1024 | `0x4c21df` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1025 | `0x4c21e2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 1026 | `0x4c21e2` | **INT_ADD** | `(unique, 0x100007eb, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 1027 | `0x4c21e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1028 | `0x4c21e2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100007eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1029 | `0x4c21ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 1030 | `0x4c21ec` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x4c21ec` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x4c21ec` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x4c21ec` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x4c21ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x4c21ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x4c21ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x4c21ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1038 | `0x4c21f1` | **INT_ADD** | `(unique, 0x100007ef, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1039 | `0x4c21f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1040 | `0x4c21f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1041 | `0x4c21f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1042 | `0x4c2204` | **CALL** | `(unique, 0x100007f3, 10)` | `(ram, 0x4abea0, 8)` | Direct function call |
| 1043 | `0x4c2204` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x4c2204` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x4c2204` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x4c2204` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x4c2204` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x4c2204` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x4c2204` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x4c2204` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x4c2204` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007f3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1052 | `0x4c2209` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40a00000, 4)` | P-code operation |
| 1053 | `0x4c2209` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1054 | `0x4c220f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100007fd, 4)` | P-code operation |
| 1055 | `0x4c220f` | **CAST** | `(unique, 0x100007fd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1056 | `0x4c2217` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 1057 | `0x4c221a` | **CBRANCH** | `` | `(ram, 0x4c2228, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1058 | `0x4c2228` | **FLOAT2FLOAT** | `(unique, 0x10000801, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1059 | `0x4c2228` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000801, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1060 | `0x4c222c` | **INT_ADD** | `(unique, 0x10000805, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1061 | `0x4c222c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1062 | `0x4c222c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x4c222c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000805, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1064 | `0x4c222f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1065 | `0x4c2231` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1066 | `0x4c2234` | **CBRANCH** | `` | `(ram, 0x4c2239, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1067 | `0x4c2236` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1068 | `0x4c2239` | **INT_ADD** | `(unique, 0x10000809, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1069 | `0x4c2239` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1070 | `0x4c2239` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x4c2239` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000809, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1072 | `0x4c223c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1073 | `0x4c223e` | **CBRANCH** | `` | `(ram, 0x4c2245, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1074 | `0x4c2240` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1075 | `0x4c2243` | **BRANCH** | `` | `(ram, 0x4c2248, 1)` | Unconditional jump to target address |
| | | | | | |
| 1076 | `0x4c2245` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1077 | `0x4c2248` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1078 | `0x4c224a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1079 | `0x4c224f` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 1080 | `0x4c224f` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x4c224f` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x4c224f` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x4c224f` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x4c224f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x4c224f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x4c224f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x4c224f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1088 | `0x4c225b` | **CALL** | `(unique, 0x1000080d, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1089 | `0x4c225b` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x4c225b` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x4c225b` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x4c225b` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x4c225b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x4c225b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x4c225b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x4c225b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x4c225b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000080d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1098 | `0x4c2260` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x10000817, 4)` | P-code operation |
| 1099 | `0x4c2260` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| 1100 | `0x4c2260` | **CAST** | `(unique, 0x10000817, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1101 | `0x4c2269` | **CBRANCH** | `` | `(ram, 0x4c1a13, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1102 | `0x4c2271` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x44, 4)` | Direct function call |
| 1103 | `0x4c2271` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x4c2271` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x4c2271` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x4c2271` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x4c2271` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x4c2271` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x4c2271` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x4c2271` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1111 | `0x4c227d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1112 | `0x4c227f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1113 | `0x4c2287` | **CBRANCH** | `` | `(ram, 0x4c2418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1114 | `0x4c229b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6217d0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 1115 | `0x4c229b` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x4c229b` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x4c229b` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x4c229b` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x4c229b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x4c229b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x4c229b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x4c229b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1123 | `0x4c22a0` | **BRANCH** | `` | `(ram, 0x4c241a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1124 | `0x4c22a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x48, 4)` | Direct function call |
| 1125 | `0x4c22a7` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x4c22a7` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x4c22a7` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x4c22a7` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x4c22a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000713, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x4c22a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x4c22a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x4c22a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x4c22a7` | **COPY** | `(unique, 0x10000713, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1134 | `0x4c22b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1135 | `0x4c22b5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1136 | `0x4c22bd` | **CBRANCH** | `` | `(ram, 0x4c2418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1137 | `0x4c22c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620f70, 8), (unique, 0x17200, 4)` | Direct function call |
| 1138 | `0x4c22c6` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x4c22c6` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x4c22c6` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x4c22c6` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x4c22c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x4c22c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x4c22c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x4c22c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1146 | `0x4c22cb` | **BRANCH** | `` | `(ram, 0x4c241a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1147 | `0x4c22d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 1148 | `0x4c22d2` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x4c22d2` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x4c22d2` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x4c22d2` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x4c22d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000072b, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x4c22d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x4c22d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x4c22d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x4c22d2` | **COPY** | `(unique, 0x1000072b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1157 | `0x4c22de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1158 | `0x4c22e0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1159 | `0x4c22e8` | **CBRANCH** | `` | `(ram, 0x4c231e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1160 | `0x4c230a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65c430, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 1161 | `0x4c230a` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x4c230a` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x4c230a` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x4c230a` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x4c230a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x4c230a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x4c230a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x4c230a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1169 | `0x4c230f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1170 | `0x4c230f` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x4c230f` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x4c230f` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x4c230f` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x4c230f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1175 | `0x4c2312` | **INT_ADD** | `(unique, 0x1000082f, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 1176 | `0x4c2312` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 4)` | Store value to memory address |
| 1177 | `0x4c2312` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x4c2312` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x4c2312` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x4c2312` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x4c2312` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1182 | `0x4c2320` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1183 | `0x4c2320` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x4c2320` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x4c2320` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x4c2320` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1187 | `0x4c232f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1188 | `0x4c2332` | **INT_ADD** | `(unique, 0x10000793, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1189 | `0x4c2332` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1190 | `0x4c2332` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1191 | `0x4c2332` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000793, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1192 | `0x4c2338` | **CBRANCH** | `` | `(ram, 0x4c23fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1193 | `0x4c2340` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 1194 | `0x4c2340` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x4c2340` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x4c2340` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x4c2340` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x4c2340` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000070b, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x4c2340` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x4c2340` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x4c2340` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x4c2340` | **COPY** | `(unique, 0x1000070b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1203 | `0x4c234c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1204 | `0x4c234e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1205 | `0x4c2356` | **CBRANCH** | `` | `(ram, 0x4c2363, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1206 | `0x4c235a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x632bd0, 8)` | Direct function call |
| 1207 | `0x4c235a` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x4c235a` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x4c235a` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x4c235a` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x4c235a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x4c235a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x4c235a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x4c235a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1215 | `0x4c2361` | **BRANCH** | `` | `(ram, 0x4c2365, 1)` | Unconditional jump to target address |
| | | | | | |
| 1216 | `0x4c2363` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1217 | `0x4c2365` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1218 | `0x4c2365` | **MULTIEQUAL** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (ram, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x4c2365` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1220 | `0x4c2365` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1221 | `0x4c2365` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1222 | `0x4c2365` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1223 | `0x4c2365` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1224 | `0x4c2365` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1225 | `0x4c236a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1226 | `0x4c236e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 1227 | `0x4c236e` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x4c236e` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x4c236e` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x4c236e` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x4c236e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x4c236e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x4c236e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x4c236e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1235 | `0x4c237a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1236 | `0x4c237c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x21, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1237 | `0x4c2384` | **CBRANCH** | `` | `(ram, 0x4c2399, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1238 | `0x4c2392` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620e30, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 1239 | `0x4c2392` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x4c2392` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x4c2392` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x4c2392` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x4c2392` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x4c2392` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x4c2392` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x4c2392` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1247 | `0x4c2397` | **BRANCH** | `` | `(ram, 0x4c239b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1248 | `0x4c2399` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1249 | `0x4c239b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x4c239b` | **MULTIEQUAL** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (ram, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x4c239b` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x4c239b` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x4c239b` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x4c239b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x4c239b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x4c239b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1257 | `0x4c239e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1258 | `0x4c23a2` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 1259 | `0x4c23a2` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x4c23a2` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x4c23a2` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x4c23a2` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x4c23a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x4c23a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x4c23a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x4c23a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1267 | `0x4c23a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x24, 4)` | Direct function call |
| 1268 | `0x4c23a9` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x4c23a9` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x4c23a9` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x4c23a9` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x4c23a9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x4c23a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x4c23a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x4c23a9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1276 | `0x4c23b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1277 | `0x4c23b7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1278 | `0x4c23bf` | **CBRANCH** | `` | `(ram, 0x4c23ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1279 | `0x4c23c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1280 | `0x4c23c4` | **INT_ADD** | `(unique, 0x10000797, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1281 | `0x4c23c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1282 | `0x4c23c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000797, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1283 | `0x4c23d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63cb10, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 1284 | `0x4c23d4` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x4c23d4` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x4c23d4` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x4c23d4` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x4c23d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x4c23d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x4c23d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x4c23d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1292 | `0x4c23dc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1293 | `0x4c23e0` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 1294 | `0x4c23e0` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x4c23e0` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x4c23e0` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x4c23e0` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x4c23e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x4c23e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x4c23e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x4c23e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1302 | `0x4c23e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 1303 | `0x4c23e5` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x4c23e5` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x4c23e5` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x4c23e5` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x4c23e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1308 | `0x4c23ef` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1309 | `0x4c23f3` | **CALL** | `` | `(ram, 0x632d10, 8), (const, 0x0, 4)` | Direct function call |
| 1310 | `0x4c23f3` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x4c23f3` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x4c23f3` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x4c23f3` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x4c23f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x4c23f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x4c23f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x4c23f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1318 | `0x4c23f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 1319 | `0x4c23f8` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x4c23f8` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x4c23f8` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x4c23f8` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x4c23f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1324 | `0x4c23ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 1325 | `0x4c23ff` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x4c23ff` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x4c23ff` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x4c23ff` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x4c23ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000707, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x4c23ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x4c23ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x4c23ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x4c23ff` | **COPY** | `(unique, 0x10000707, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1334 | `0x4c240b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x23, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1335 | `0x4c2413` | **BRANCH** | `` | `(ram, 0x4c2024, 1)` | Unconditional jump to target address |
| | | | | | |
| 1336 | `0x4c2418` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1337 | `0x4c2418` | **MULTIEQUAL** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (ram, 0x30, 4), (ram, 0x30, 4), (ram, 0x3...` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x4c2418` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x4c2418` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4...` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x4c2418` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x4c2418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1342 | `0x4c241a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1343 | `0x4c241a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x4c241a` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x4c241a` | **MULTIEQUAL** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (ram, 0x30, 4), (ram, 0x30, 4), (ram, 0x3...` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x4c241a` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x4c241a` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x4c241a` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x4c241a` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4...` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x4c241a` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x4c241a` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x4c241a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x4c241a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1354 | `0x4c241d` | **MULTIEQUAL** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (ram, 0x30, 4), (ram, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x4c241d` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x4c241d` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x4c241d` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x4c241d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1359 | `0x4c2425` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1360 | `0x4c242f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1361 | `0x4c242f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 1362 | `0x4c242f` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 1363 | `0x4c242f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1364 | `0x4c242f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1365 | `0x4c242f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1366 | `0x4c242f` | **COPY** | `(ram, 0x30, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1367 | `0x4c242f` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 1368 | `0x4c242f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1369 | `0x4c242f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1370 | `0x4c242f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1371 | `0x4c242f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1372 | `0x4c242f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 1373 | `0x4c242f` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 1374 | `0x4c242f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1375 | `0x4c242f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1376 | `0x4c242f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1377 | `0x4c242f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1378 | `0x4c242f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 1379 | `0x4c242f` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 1380 | `0x4c242f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1381 | `0x4c242f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1382 | `0x4c242f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1383 | `0x4c242f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1384 | `0x4c242f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 1385 | `0x4c242f` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 1386 | `0x4c242f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1387 | `0x4c242f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1388 | `0x4c242f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1389 | `0x4c242f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1390 | `0x4c242f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 1391 | `0x4c242f` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 1392 | `0x4c242f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1393 | `0x4c242f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1394 | `0x4c242f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1395 | `0x4c242f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1396 | `0x4c242f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 1397 | `0x4c242f` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 1398 | `0x4c242f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1399 | `0x4c242f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1400 | `0x4c242f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1401 | `0x4c242f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1402 | `0x4c242f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 1403 | `0x4c242f` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 1404 | `0x4c242f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1405 | `0x4c242f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1406 | `0x4c242f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1407 | `0x4c242f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1408 | `0x4c242f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 1409 | `0x4c242f` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 1410 | `0x4c242f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1411 | `0x4c242f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1412 | `0x4c242f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1413 | `0x4c242f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1414 | `0x4c242f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 1415 | `0x4c242f` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 1416 | `0x4c242f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1417 | `0x4c242f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1418 | `0x4c242f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1419 | `0x4c242f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1420 | `0x4c242f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 1421 | `0x4c242f` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 1422 | `0x4c242f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1423 | `0x4c242f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1424 | `0x4c242f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1425 | `0x4c242f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1426 | `0x4c242f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 1427 | `0x4c242f` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 1428 | `0x4c242f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1429 | `0x4c242f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1430 | `0x4c242f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1431 | `0x4c242f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1432 | `0x4c242f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 1433 | `0x4c242f` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 1434 | `0x4c242f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1435 | `0x4c242f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1436 | `0x4c242f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1437 | `0x4c242f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1438 | `0x4c242f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 1439 | `0x4c242f` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 1440 | `0x4c242f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1441 | `0x4c242f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1442 | `0x4c242f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1443 | `0x4c242f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1444 | `0x4c242f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 1445 | `0x4c242f` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 1446 | `0x4c242f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1447 | `0x4c242f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1448 | `0x4c242f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1449 | `0x4c242f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1450 | `0x4c242f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 1451 | `0x4c242f` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 1452 | `0x4c242f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1453 | `0x4c242f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1454 | `0x4c242f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1455 | `0x4c242f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1456 | `0x4c242f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 1457 | `0x4c242f` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 1458 | `0x4c242f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1459 | `0x4c242f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1460 | `0x4c242f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1461 | `0x4c242f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1462 | `0x4c242f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 1463 | `0x4c242f` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 1464 | `0x4c242f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1465 | `0x4c242f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1466 | `0x4c242f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1467 | `0x4c242f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1468 | `0x4c242f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 1469 | `0x4c242f` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 1470 | `0x4c242f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1471 | `0x4c242f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1472 | `0x4c242f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1473 | `0x4c242f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1474 | `0x4c242f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 1475 | `0x4c242f` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 1476 | `0x4c242f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1477 | `0x4c242f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1478 | `0x4c242f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1479 | `0x4c242f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1480 | `0x4c242f` | **COPY** | `(ram, 0x30, 4)` | `(ram, 0x30, 4)` | Direct copy/assignment of a value |
| 1481 | `0x4c242f` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 1482 | `0x4c242f` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 1483 | `0x4c242f` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 1484 | `0x4c242f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1485 | `0x4c242f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |