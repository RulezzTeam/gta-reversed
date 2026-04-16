_Part 2 of 2_ | [Previous part](pcode.md)

---

| 717 | `0x7ce4c5` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 718 | `0x7ce4cd` | **INT_ADD** | `(unique, 0x10000543, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 719 | `0x7ce4cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 720 | `0x7ce4cd` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 721 | `0x7ce4cd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x7ce4cd` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x7ce4cd` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x7ce4cd` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x7ce4cd` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x7ce4cd` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x7ce4cd` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x7ce4cd` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x7ce4cd` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x7ce4cd` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x7ce4cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000543, 4)` | Type cast without changing bit representation |
| | | | | | |
| 732 | `0x7ce4d8` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x0, 4)` | Direct function call |
| 733 | `0x7ce4d8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x7ce4d8` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x7ce4d8` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x7ce4d8` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x7ce4d8` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x7ce4d8` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x7ce4d8` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x7ce4d8` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x7ce4d8` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x7ce4d8` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 743 | `0x7ce4e0` | **BRANCH** | `` | `(ram, 0x7ce0cf, 1)` | Unconditional jump to target address |
| 744 | `0x7ce4e0` | **COPY** | `(unique, 0x100004fb, 4)` | `(unique, 0x100004c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 745 | `0x7ce4ec` | **INT_ADD** | `(unique, 0x1000053f, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 746 | `0x7ce4ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 747 | `0x7ce4ec` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 748 | `0x7ce4ec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x7ce4ec` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x7ce4ec` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x7ce4ec` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x7ce4ec` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x7ce4ec` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x7ce4ec` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x7ce4ec` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x7ce4ec` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x7ce4ec` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x7ce4ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 759 | `0x7ce4f7` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x0, 4)` | Direct function call |
| 760 | `0x7ce4f7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x7ce4f7` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x7ce4f7` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x7ce4f7` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x7ce4f7` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x7ce4f7` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x7ce4f7` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x7ce4f7` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x7ce4f7` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x7ce4f7` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 770 | `0x7ce4ff` | **BRANCH** | `` | `(ram, 0x7ce0cf, 1)` | Unconditional jump to target address |
| 771 | `0x7ce4ff` | **COPY** | `(unique, 0x100004ff, 4)` | `(unique, 0x100004c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 772 | `0x7ce509` | **COPY** | `(stack, 0xfffffffffffffbb4, 4)` | `(const, 0x19d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 773 | `0x7ce511` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000009, 4)` | Direct function call |
| 774 | `0x7ce511` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x7ce511` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x7ce511` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x7ce511` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x7ce511` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x7ce511` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x7ce511` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x7ce511` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x7ce511` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 783 | `0x7ce516` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 784 | `0x7ce51f` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 785 | `0x7ce51f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x7ce51f` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x7ce51f` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(register, 0x0, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x7ce51f` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x7ce51f` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x7ce51f` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x7ce51f` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x7ce51f` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x7ce51f` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x7ce51f` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 795 | `0x7ce52b` | **INT_ADD** | `(unique, 0x1000053b, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 796 | `0x7ce52b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 797 | `0x7ce52b` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 798 | `0x7ce52b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x7ce52b` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x7ce52b` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x7ce52b` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x7ce52b` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x7ce52b` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x7ce52b` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x7ce52b` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x7ce52b` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x7ce52b` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x7ce52b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 809 | `0x7ce531` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x7ce531` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x7ce531` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x7ce531` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x7ce531` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x7ce531` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x7ce531` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x7ce531` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x7ce531` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x7ce531` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 819 | `0x7ce536` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x0, 4)` | Direct function call |
| 820 | `0x7ce536` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x7ce536` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x7ce536` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x7ce536` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x7ce536` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x7ce536` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x7ce536` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x7ce536` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x7ce536` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x7ce536` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 830 | `0x7ce542` | **CALL** | `` | `(ram, 0x7ece20, 8), (stack, 0xfffffffffffffbc0, 4), (cons...` | Direct function call |
| 831 | `0x7ce542` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x7ce542` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x7ce542` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x7ce542` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x7ce542` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x7ce542` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x7ce542` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x7ce542` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x7ce542` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x7ce542` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 841 | `0x7ce54a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 842 | `0x7ce556` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 843 | `0x7ce556` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 844 | `0x7ce55b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 845 | `0x7ce55f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffbe0, 4)` | Signed integer less-than (<) |
| 846 | `0x7ce55f` | **CBRANCH** | `` | `(ram, 0x7ce49b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 847 | `0x7ce55f` | **COPY** | `(unique, 0x100004f3, 4)` | `(stack, 0xfffffffffffffbe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 848 | `0x7ce565` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x10000406, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 849 | `0x7ce566` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x7ce566` | **MULTIEQUAL** | `(unique, 0x10000406, 4)` | `(unique, 0x100004ef, 4), (unique, 0x100004f3, 4)` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x7ce566` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x7ce566` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x7ce566` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x7ce566` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x7ce566` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x7ce566` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x7ce566` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x7ce566` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x7ce566` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x7ce566` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 861 | `0x7ce56d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0xfffffffffffffbc0, 4), (regi...` | Direct function call |
| 862 | `0x7ce56d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x7ce56d` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x7ce56d` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x7ce56d` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x7ce56d` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x7ce56d` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x7ce56d` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x7ce56d` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x7ce56d` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x7ce56d` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 872 | `0x7ce575` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 873 | `0x7ce577` | **CBRANCH** | `` | `(ram, 0x7ce59e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 874 | `0x7ce587` | **CALL** | `` | `(ram, 0x7ce5d0, 8), (register, 0x0, 4), (register, 0x14, ...` | Direct function call |
| 875 | `0x7ce587` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x7ce587` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x7ce587` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x7ce587` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x7ce587` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x7ce587` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x7ce587` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x7ce587` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x7ce587` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x7ce587` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 885 | `0x7ce593` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 886 | `0x7ce597` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (stack, 0xfffffffffffffbe0, 4)` | Signed integer less-than (<) |
| 887 | `0x7ce597` | **CBRANCH** | `` | `(ram, 0x7ce566, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 888 | `0x7ce597` | **COPY** | `(unique, 0x100004ef, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 889 | `0x7ce5a5` | **INT_ADD** | `(unique, 0x10000537, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 890 | `0x7ce5a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 891 | `0x7ce5a5` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 892 | `0x7ce5a5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x7ce5a5` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x7ce5a5` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x7ce5a5` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x7ce5a5` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x7ce5a5` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x7ce5a5` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x7ce5a5` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x7ce5a5` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x7ce5a5` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x7ce5a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000537, 4)` | Type cast without changing bit representation |
| | | | | | |
| 903 | `0x7ce5b0` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x0, 4)` | Direct function call |
| 904 | `0x7ce5b0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x7ce5b0` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x7ce5b0` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x7ce5b0` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x7ce5b0` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x7ce5b0` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x7ce5b0` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x7ce5b0` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x7ce5b0` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x7ce5b0` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 914 | `0x7ce5bc` | **BRANCH** | `` | `(ram, 0x7ce0cf, 1)` | Unconditional jump to target address |
| 915 | `0x7ce5bc` | **COPY** | `(unique, 0x10000503, 4)` | `(stack, 0xfffffffffffffbc0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PIECE** | Concatenate two values into a larger one |
| **INT_LESS** | Unsigned integer less-than (<) |