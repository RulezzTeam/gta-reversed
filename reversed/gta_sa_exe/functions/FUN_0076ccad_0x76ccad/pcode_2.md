_Part 2 of 2_ | [Previous part](pcode.md)

---

| 709 | `0x76d05b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x76d05b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x76d05b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x76d05b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x76d05b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x76d05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x76d05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x76d05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 717 | `0x76d060` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004db, 4), (register, 0x...` | Store value to memory address |
| 718 | `0x76d060` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x76d060` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 720 | `0x76d062` | **CBRANCH** | `` | `(ram, 0x76d357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 721 | `0x76d068` | **PTRADD** | `(unique, 0x100007d8, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 722 | `0x76d068` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 723 | `0x76d06e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 724 | `0x76d06e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x76d06e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x76d06e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x76d06e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x76d06e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x76d06e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x76d06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x76d06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x76d06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 733 | `0x76d072` | **CBRANCH** | `` | `(ram, 0x76d07e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 734 | `0x76d074` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 735 | `0x76d078` | **CBRANCH** | `` | `(ram, 0x76d1b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 736 | `0x76d081` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 737 | `0x76d085` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 738 | `0x76d087` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 739 | `0x76d088` | **BRANCH** | `` | `(ram, 0x76d0af, 1)` | Unconditional jump to target address |
| | | | | | |
| 740 | `0x76d08a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 741 | `0x76d08c` | **CBRANCH** | `` | `(ram, 0x76d094, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 742 | `0x76d08e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 743 | `0x76d08e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 744 | `0x76d08e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 745 | `0x76d091` | **CBRANCH** | `` | `(ram, 0x76d094, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 746 | `0x76d093` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 747 | `0x76d094` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 748 | `0x76d099` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 749 | `0x76d099` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 750 | `0x76d09c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 751 | `0x76d09c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 752 | `0x76d09f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76c859, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 753 | `0x76d09f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x76d09f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x76d09f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x76d09f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x76d09f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x76d09f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x76d09f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x76d09f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 761 | `0x76d0a4` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 762 | `0x76d0a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 763 | `0x76d0a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 764 | `0x76d0a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 765 | `0x76d0a9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 766 | `0x76d0a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 767 | `0x76d0ac` | **LOAD** | `(unique, 0x100007ec, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 768 | `0x76d0ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 769 | `0x76d0ac` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 770 | `0x76d0af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 771 | `0x76d0af` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x76d0af` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x76d0af` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x76d0af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x76d0af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x76d0af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x76d0af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x76d0af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x76d0af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x76d0af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x76d0af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 782 | `0x76d0b1` | **CBRANCH** | `` | `(ram, 0x76d08a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 783 | `0x76d0b6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 784 | `0x76d0b8` | **CALL** | `(unique, 0x100007f0, 4)` | `(ram, 0x76e3b3, 8), (register, 0x1c, 4)` | Direct function call |
| 785 | `0x76d0b8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x76d0b8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x76d0b8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x76d0b8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x76d0b8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x76d0b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x76d0b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x76d0b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x76d0b8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 794 | `0x76d0bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 795 | `0x76d0c1` | **CBRANCH** | `` | `(ram, 0x76d357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 796 | `0x76d0ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 797 | `0x76d0cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 798 | `0x76d0cf` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 799 | `0x76d0d9` | **INT_SUB** | `(register, 0xc, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 800 | `0x76d0db` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 801 | `0x76d0de` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x27, 1)` | Integer addition |
| | | | | | |
| 802 | `0x76d0e1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 803 | `0x76d0e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 804 | `0x76d0e5` | **INT_NOTEQUAL** | `(unique, 0x100003dd, 1)` | `(unique, 0x100003d9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 805 | `0x76d0e7` | **CBRANCH** | `` | `(ram, 0x76d120, 1), (unique, 0x100003dd, 1)` | Conditional branch based on boolean condition |
| 806 | `0x76d0e7` | **MULTIEQUAL** | `(unique, 0x100003d5, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x76d0e7` | **MULTIEQUAL** | `(unique, 0x100003d9, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x76d0e7` | **MULTIEQUAL** | `(unique, 0x100003de, 4)` | `(unique, 0x100006e4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x76d0e7` | **MULTIEQUAL** | `(unique, 0x100003ea, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x76d0e7` | **MULTIEQUAL** | `(unique, 0x100003ee, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x76d0e7` | **MULTIEQUAL** | `(unique, 0x100003f2, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x76d0e7` | **MULTIEQUAL** | `(unique, 0x100003f6, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x76d0e7` | **MULTIEQUAL** | `(unique, 0x100003fa, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x76d0e7` | **MULTIEQUAL** | `(unique, 0x100003fe, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x76d0e7` | **MULTIEQUAL** | `(unique, 0x10000402, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x76d0e7` | **MULTIEQUAL** | `(unique, 0x10000406, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x76d0e7` | **COPY** | `(unique, 0x100006e4, 4)` | `(unique, 0x100007f4, 4)` | Direct copy/assignment of a value |
| 818 | `0x76d0e7` | **CAST** | `(unique, 0x100007f4, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 819 | `0x76d0e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 820 | `0x76d0eb` | **CBRANCH** | `` | `(ram, 0x76d0fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 821 | `0x76d0eb` | **COPY** | `(unique, 0x100006b0, 4)` | `(unique, 0x100007f8, 4)` | Direct copy/assignment of a value |
| 822 | `0x76d0eb` | **CAST** | `(unique, 0x100007f8, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 823 | `0x76d0ed` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 824 | `0x76d0ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d5, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 825 | `0x76d0ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003d9, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 826 | `0x76d0f0` | **CBRANCH** | `` | `(ram, 0x76d0fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 827 | `0x76d0f5` | **INT_ADD** | `(unique, 0x100007fc, 4)` | `(unique, 0x100003de, 4), (const, 0x1, 4)` | Integer addition |
| 828 | `0x76d0f5` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100007fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 829 | `0x76d0f8` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100003de, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 830 | `0x76d0f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x20, 1)` | Store value to memory address |
| | | | | | |
| 831 | `0x76d0fc` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100006b0, 4), (unique, 0x100006b0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 832 | `0x76d102` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000800, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 833 | `0x76d102` | **CAST** | `(unique, 0x10000800, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 834 | `0x76d105` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 835 | `0x76d105` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003d9, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 836 | `0x76d108` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 837 | `0x76d108` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003d9, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 838 | `0x76d10b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76c859, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 839 | `0x76d10b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100003ea, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x76d10b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100003ee, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x76d10b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100003f2, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x76d10b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003f6, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x76d10b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003fa, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x76d10b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003fe, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x76d10b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000402, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x76d10b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000406, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 847 | `0x76d110` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000804, 4), (register, 0x0, 4)` | Integer addition |
| 848 | `0x76d110` | **CAST** | `(unique, 0x10000804, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 849 | `0x76d113` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 850 | `0x76d113` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003d9, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 851 | `0x76d116` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 852 | `0x76d116` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 853 | `0x76d116` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003d9, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 854 | `0x76d119` | **LOAD** | `(unique, 0x10000808, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 855 | `0x76d119` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003d9, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 856 | `0x76d119` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000808, 4)` | Type cast without changing bit representation |
| | | | | | |
| 857 | `0x76d126` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100003de, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 858 | `0x76d126` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 859 | `0x76d129` | **CALL** | `` | `(ram, 0x76e66c, 8)` | Direct function call |
| 860 | `0x76d129` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100003ea, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x76d129` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100003ee, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x76d129` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100003f2, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x76d129` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003f6, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x76d129` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003fa, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x76d129` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003fe, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x76d129` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000402, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x76d129` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000406, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x76d129` | **COPY** | `(unique, 0x100005c0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 869 | `0x76d131` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 870 | `0x76d139` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 871 | `0x76d139` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 872 | `0x76d13c` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100003de, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 873 | `0x76d13d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 874 | `0x76d13d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 875 | `0x76d145` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76e687, 8), (register, 0x0, 4), (register, 0x18, ...` | Direct function call |
| 876 | `0x76d145` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x76d145` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x76d145` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x76d145` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x76d145` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x76d145` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x76d145` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x76d145` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 884 | `0x76d14a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 885 | `0x76d14f` | **CBRANCH** | `` | `(ram, 0x76d333, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 886 | `0x76d155` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 887 | `0x76d159` | **INT_ADD** | `(unique, 0x1000080c, 4)` | `(unique, 0x100005c0, 4), (const, 0x80, 4)` | Integer addition |
| 888 | `0x76d159` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 889 | `0x76d159` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000080c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 890 | `0x76d15f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 891 | `0x76d15f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x76d15f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x76d15f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x76d15f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x76d15f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x76d15f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x76d15f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x76d15f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x961, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x76d15f` | **COPY** | `(unique, 0x100005b8, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 900 | `0x76d164` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 901 | `0x76d166` | **CBRANCH** | `` | `(ram, 0x76d330, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 902 | `0x76d16f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 903 | `0x76d171` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 904 | `0x76d173` | **CBRANCH** | `` | `(ram, 0x76d17b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 905 | `0x76d175` | **LOAD** | `(unique, 0x10000810, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 906 | `0x76d175` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000810, 4)` | Type cast without changing bit representation |
| | | | | | |
| 907 | `0x76d179` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 908 | `0x76d179` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 909 | `0x76d179` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x76d179` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x76d179` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x76d179` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x76d179` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x76d179` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x76d179` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x76d179` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 917 | `0x76d17b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x76d17b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x76d17b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x76d17b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x76d17b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x76d17b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x76d17b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x76d17b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 925 | `0x76d17d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x30, 4)` | Direct function call |
| 926 | `0x76d17d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x76d17d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x76d17d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x76d17d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x76d17d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x76d17d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x76d17d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x76d17d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 934 | `0x76d182` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 935 | `0x76d185` | **CBRANCH** | `` | `(ram, 0x76d194, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 936 | `0x76d187` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 937 | `0x76d18d` | **CALL** | `(unique, 0x10000814, 4)` | `(ram, 0x78219e, 8), (unique, 0x6600, 4)` | Direct function call |
| 938 | `0x76d18d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x76d18d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x76d18d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x76d18d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x76d18d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x76d18d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x76d18d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x76d18d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x76d18d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000814, 4)` | Type cast without changing bit representation |
| | | | | | |
| 947 | `0x76d192` | **BRANCH** | `` | `(ram, 0x76d196, 1)` | Unconditional jump to target address |
| | | | | | |
| 948 | `0x76d194` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 949 | `0x76d196` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 950 | `0x76d196` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x76d196` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x76d196` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x76d196` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x76d196` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x76d196` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x76d196` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x76d196` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x76d196` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 959 | `0x76d198` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005b8, 4), (register, 0x...` | Store value to memory address |
| 960 | `0x76d198` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x76d198` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 962 | `0x76d19d` | **CBRANCH** | `` | `(ram, 0x76d333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 963 | `0x76d1a3` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 964 | `0x76d1a7` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 965 | `0x76d1ab` | **PTRADD** | `(unique, 0x10000818, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 966 | `0x76d1ab` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000818, 4)` | Type cast without changing bit representation |
| | | | | | |
| 967 | `0x76d1b1` | **CALL** | `` | `(ram, 0x76e686, 8)` | Direct function call |
| 968 | `0x76d1b1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x76d1b1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x76d1b1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x76d1b1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x76d1b1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x76d1b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x76d1b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x76d1b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 976 | `0x76d1b6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100004db, 4), (unique, 0x100004db, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x76d1b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100004f0, 4), (unique, 0x100004f0, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x76d1b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100006c0, 4), (unique, 0x100006c4, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x76d1b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000704, 4), (unique, 0x10000704, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x76d1b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100004f8, 4), (unique, 0x100004f8, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x76d1b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100004e4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x76d1b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100004e8, 4), (stack, 0xfffffffffffffff0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x76d1b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100004fc, 4), (unique, 0x100004fc, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x76d1b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000500, 4), (unique, 0x10000500, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 985 | `0x76d1b9` | **LOAD** | `(unique, 0x1000081c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 986 | `0x76d1b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 987 | `0x76d1b9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000081c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 988 | `0x76d1c1` | **COPY** | `(unique, 0x100006ec, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 989 | `0x76d1ca` | **INT_NOTEQUAL** | `(unique, 0x10000508, 1)` | `(unique, 0x10000533, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 990 | `0x76d1ce` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 991 | `0x76d1d4` | **CBRANCH** | `` | `(ram, 0x76d31b, 1), (unique, 0x10000508, 1)` | Conditional branch based on boolean condition |
| 992 | `0x76d1d4` | **MULTIEQUAL** | `(unique, 0x10000509, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x76d1d4` | **MULTIEQUAL** | `(unique, 0x1000050d, 4)` | `(unique, 0x100006f4, 4), (unique, 0x100006f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x76d1d4` | **MULTIEQUAL** | `(unique, 0x10000511, 4)` | `(unique, 0x100004f0, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x76d1d4` | **MULTIEQUAL** | `(unique, 0x10000515, 4)` | `(unique, 0x100004ec, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x76d1d4` | **MULTIEQUAL** | `(unique, 0x10000519, 4)` | `(unique, 0x100004f4, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x76d1d4` | **MULTIEQUAL** | `(unique, 0x1000051d, 4)` | `(unique, 0x100004f8, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x76d1d4` | **MULTIEQUAL** | `(unique, 0x10000521, 4)` | `(unique, 0x100004e4, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x76d1d4` | **MULTIEQUAL** | `(unique, 0x10000525, 4)` | `(unique, 0x100004e8, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x76d1d4` | **MULTIEQUAL** | `(unique, 0x10000529, 4)` | `(unique, 0x100004fc, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x76d1d4` | **MULTIEQUAL** | `(unique, 0x1000052d, 4)` | `(unique, 0x10000500, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x76d1d4` | **MULTIEQUAL** | `(unique, 0x10000533, 4)` | `(unique, 0x100006fc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x76d1d4` | **COPY** | `(unique, 0x100006f4, 4)` | `(unique, 0x100004e0, 4)` | Direct copy/assignment of a value |
| 1004 | `0x76d1d4` | **COPY** | `(unique, 0x100006fc, 4)` | `(unique, 0x100004fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1005 | `0x76d1dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000509, 4)` | Load value from memory address |
| | | | | | |
| 1006 | `0x76d1e2` | **LOAD** | `(unique, 0x10000820, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1007 | `0x76d1e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1008 | `0x76d1e2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000820, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1009 | `0x76d1e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1010 | `0x76d1ea` | **CBRANCH** | `` | `(ram, 0x76d1f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1011 | `0x76d1ec` | **LOAD** | `(unique, 0x10000824, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1012 | `0x76d1ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1013 | `0x76d1ec` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000824, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1014 | `0x76d1f2` | **BRANCH** | `` | `(ram, 0x76d1f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1015 | `0x76d1f4` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1016 | `0x76d1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1017 | `0x76d1fd` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1018 | `0x76d1ff` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1019 | `0x76d1ff` | **INT_2COMP** | `(unique, 0x100002f1, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1020 | `0x76d201` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1021 | `0x76d204` | **INT_AND** | `(unique, 0x1000082c, 4)` | `(unique, 0x100002f1, 4), (unique, 0x10000828, 4)` | Bitwise AND |
| 1022 | `0x76d204` | **CAST** | `(unique, 0x10000828, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 1023 | `0x76d204` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000082c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1024 | `0x76d20b` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1025 | `0x76d20d` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1026 | `0x76d20d` | **INT_2COMP** | `(unique, 0x100002f9, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1027 | `0x76d20f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1028 | `0x76d212` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x100002f9, 4), (unique, 0x10000830, 4)` | Bitwise AND |
| 1029 | `0x76d212` | **CAST** | `(unique, 0x10000830, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1030 | `0x76d214` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1031 | `0x76d216` | **CBRANCH** | `` | `(ram, 0x76d304, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1032 | `0x76d21c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1033 | `0x76d21e` | **CBRANCH** | `` | `(ram, 0x76d304, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1034 | `0x76d224` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1035 | `0x76d224` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1036 | `0x76d227` | **CBRANCH** | `` | `(ram, 0x76d304, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1037 | `0x76d22d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1038 | `0x76d232` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877a18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1039 | `0x76d237` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1040 | `0x76d238` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1041 | `0x76d238` | **COPY** | `(unique, 0x10000610, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 1042 | `0x76d238` | **COPY** | `(unique, 0x1000066c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1043 | `0x76d23a` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1044 | `0x76d23a` | **CBRANCH** | `` | `(ram, 0x76d23c, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1045 | `0x76d23a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1046 | `0x76d23a` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1047 | `0x76d23a` | **INT_ADD** | `(unique, 0x10000838, 4)` | `(unique, 0x10000834, 4), (const, 0x1, 4)` | Integer addition |
| 1048 | `0x76d23a` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1049 | `0x76d23a` | **LOAD** | `(unique, 0x100005b0, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1050 | `0x76d23a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1051 | `0x76d23a` | **CBRANCH** | `` | `(ram, 0x76d23a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1052 | `0x76d23a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x76d23a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000610, 4), (unique, 0x10000614, 4)` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x76d23a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000066c, 4), (unique, 0x10000670, 4)` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x76d23a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1056 | `0x76d23a` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x100005b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1057 | `0x76d23a` | **COPY** | `(unique, 0x10000614, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1058 | `0x76d23a` | **COPY** | `(unique, 0x10000670, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1059 | `0x76d23a` | **CAST** | `(unique, 0x10000834, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1060 | `0x76d23a` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000838, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1061 | `0x76d23c` | **CBRANCH** | `` | `(ram, 0x76d304, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1062 | `0x76d23c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1063 | `0x76d24b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1064 | `0x76d24b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1065 | `0x76d24e` | **INT_ADD** | `(unique, 0x1000083c, 4)` | `(register, 0xc, 4), (const, 0x1c, 4)` | Integer addition |
| 1066 | `0x76d24e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1067 | `0x76d24e` | **INT_ADD** | `(unique, 0x10000840, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 1068 | `0x76d24e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083c, 4)` | Type cast without changing bit representation |
| 1069 | `0x76d24e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000840, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1070 | `0x76d255` | **CALL** | `(unique, 0x10000844, 4)` | `(ram, 0x76e3b3, 8), (register, 0x0, 4)` | Direct function call |
| 1071 | `0x76d255` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x76d255` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x76d255` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x76d255` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000051d, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x76d255` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000521, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x76d255` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000525, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x76d255` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000529, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x76d255` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000052d, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x76d255` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000844, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1080 | `0x76d25a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1081 | `0x76d25f` | **CBRANCH** | `` | `(ram, 0x76d357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1082 | `0x76d268` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1083 | `0x76d268` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1084 | `0x76d26b` | **LOAD** | `(unique, 0x10000848, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1085 | `0x76d26b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1086 | `0x76d26b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000848, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1087 | `0x76d273` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1088 | `0x76d273` | **COPY** | `(unique, 0x10000608, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 1089 | `0x76d273` | **COPY** | `(unique, 0x10000664, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1090 | `0x76d276` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1091 | `0x76d276` | **CBRANCH** | `` | `(ram, 0x76d278, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1092 | `0x76d276` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1093 | `0x76d276` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1094 | `0x76d276` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1095 | `0x76d276` | **BRANCH** | `` | `(ram, 0x76d276, 1)` | Unconditional jump to target address |
| 1096 | `0x76d276` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x76d276` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000608, 4), (unique, 0x1000060c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x76d276` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000664, 4), (unique, 0x10000668, 4)` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x76d276` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1100 | `0x76d276` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1101 | `0x76d276` | **COPY** | `(unique, 0x1000060c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1102 | `0x76d276` | **COPY** | `(unique, 0x10000668, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1103 | `0x76d27d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| 1104 | `0x76d27d` | **COPY** | `(unique, 0x10000600, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1105 | `0x76d27d` | **COPY** | `(unique, 0x1000065c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1106 | `0x76d280` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1107 | `0x76d280` | **CBRANCH** | `` | `(ram, 0x76d282, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1108 | `0x76d280` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1109 | `0x76d280` | **INT_ADD** | `(unique, 0x10000850, 4)` | `(unique, 0x1000084c, 4), (const, 0x1, 4)` | Integer addition |
| 1110 | `0x76d280` | **INT_ADD** | `(unique, 0x10000858, 4)` | `(unique, 0x10000854, 4), (const, 0x1, 4)` | Integer addition |
| 1111 | `0x76d280` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000085c, 4)` | Load value from memory address |
| 1112 | `0x76d280` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000860, 4), (unique, 0x12...` | Store value to memory address |
| 1113 | `0x76d280` | **BRANCH** | `` | `(ram, 0x76d280, 1)` | Unconditional jump to target address |
| 1114 | `0x76d280` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1115 | `0x76d280` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000600, 4), (unique, 0x10000604, 4)` | SSA phi-node: merge values from multiple contro... |
| 1116 | `0x76d280` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000065c, 4), (unique, 0x10000660, 4)` | SSA phi-node: merge values from multiple contro... |
| 1117 | `0x76d280` | **COPY** | `(unique, 0x10000604, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1118 | `0x76d280` | **COPY** | `(unique, 0x10000660, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1119 | `0x76d280` | **CAST** | `(unique, 0x1000084c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1120 | `0x76d280` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000850, 4)` | Type cast without changing bit representation |
| 1121 | `0x76d280` | **CAST** | `(unique, 0x10000854, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1122 | `0x76d280` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000858, 4)` | Type cast without changing bit representation |
| 1123 | `0x76d280` | **CAST** | `(unique, 0x1000085c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1124 | `0x76d280` | **CAST** | `(unique, 0x10000860, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1125 | `0x76d282` | **INT_ADD** | `(unique, 0x10000864, 4)` | `(register, 0xc, 4), (const, 0x1c, 4)` | Integer addition |
| 1126 | `0x76d282` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1127 | `0x76d282` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000864, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1128 | `0x76d285` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1129 | `0x76d285` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1130 | `0x76d288` | **INT_ADD** | `(unique, 0x10000868, 4)` | `(register, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| 1131 | `0x76d288` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1132 | `0x76d288` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000868, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1133 | `0x76d28b` | **INT_ADD** | `(unique, 0x10000870, 4)` | `(unique, 0x17200, 4), (unique, 0x1000086c, 4)` | Integer addition |
| 1134 | `0x76d28b` | **CAST** | `(unique, 0x1000086c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 1135 | `0x76d28b` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000870, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1136 | `0x76d290` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1137 | `0x76d290` | **COPY** | `(unique, 0x100005f8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 1138 | `0x76d290` | **COPY** | `(unique, 0x10000654, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1139 | `0x76d293` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1140 | `0x76d293` | **CBRANCH** | `` | `(ram, 0x76d295, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1141 | `0x76d293` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1142 | `0x76d293` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1143 | `0x76d293` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1144 | `0x76d293` | **BRANCH** | `` | `(ram, 0x76d293, 1)` | Unconditional jump to target address |
| 1145 | `0x76d293` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x76d293` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100005f8, 4), (unique, 0x100005fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x76d293` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000654, 4), (unique, 0x10000658, 4)` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x76d293` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1149 | `0x76d293` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1150 | `0x76d293` | **COPY** | `(unique, 0x100005fc, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1151 | `0x76d293` | **COPY** | `(unique, 0x10000658, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1152 | `0x76d297` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| 1153 | `0x76d297` | **COPY** | `(unique, 0x100005f0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1154 | `0x76d297` | **COPY** | `(unique, 0x1000064c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1155 | `0x76d29a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1156 | `0x76d29a` | **CBRANCH** | `` | `(ram, 0x76d29c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1157 | `0x76d29a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1158 | `0x76d29a` | **INT_ADD** | `(unique, 0x10000878, 4)` | `(unique, 0x10000874, 4), (const, 0x1, 4)` | Integer addition |
| 1159 | `0x76d29a` | **INT_ADD** | `(unique, 0x10000880, 4)` | `(unique, 0x1000087c, 4), (const, 0x1, 4)` | Integer addition |
| 1160 | `0x76d29a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000884, 4)` | Load value from memory address |
| 1161 | `0x76d29a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000888, 4), (unique, 0x12...` | Store value to memory address |
| 1162 | `0x76d29a` | **BRANCH** | `` | `(ram, 0x76d29a, 1)` | Unconditional jump to target address |
| 1163 | `0x76d29a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x76d29a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100005f0, 4), (unique, 0x100005f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x76d29a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000064c, 4), (unique, 0x10000650, 4)` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x76d29a` | **COPY** | `(unique, 0x100005f4, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1167 | `0x76d29a` | **COPY** | `(unique, 0x10000650, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1168 | `0x76d29a` | **CAST** | `(unique, 0x10000874, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1169 | `0x76d29a` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000878, 4)` | Type cast without changing bit representation |
| 1170 | `0x76d29a` | **CAST** | `(unique, 0x1000087c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1171 | `0x76d29a` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000880, 4)` | Type cast without changing bit representation |
| 1172 | `0x76d29a` | **CAST** | `(unique, 0x10000884, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1173 | `0x76d29a` | **CAST** | `(unique, 0x10000888, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1174 | `0x76d29f` | **CALL** | `` | `(ram, 0x76e66c, 8)` | Direct function call |
| 1175 | `0x76d29f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x76d29f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x76d29f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x76d29f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x76d29f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x76d29f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x76d29f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x76d29f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1183 | `0x76d2a7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1184 | `0x76d2af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1185 | `0x76d2af` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1186 | `0x76d2b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1187 | `0x76d2b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1188 | `0x76d2c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76e687, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 1189 | `0x76d2c1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x76d2c1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x76d2c1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x76d2c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x76d2c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x76d2c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x76d2c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x76d2c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1197 | `0x76d2c6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1198 | `0x76d2cb` | **CBRANCH** | `` | `(ram, 0x76d333, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1199 | `0x76d2d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1200 | `0x76d2d7` | **INT_ADD** | `(unique, 0x1000088c, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Integer addition |
| 1201 | `0x76d2d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1202 | `0x76d2d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000088c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1203 | `0x76d2dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 1204 | `0x76d2dd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x76d2dd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x76d2dd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x76d2dd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x76d2dd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x76d2dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x76d2dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x76d2dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1212 | `0x76d2e2` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1213 | `0x76d2e4` | **CBRANCH** | `` | `(ram, 0x76d330, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1214 | `0x76d2e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1215 | `0x76d2e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1216 | `0x76d2ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1217 | `0x76d2ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1218 | `0x76d2f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1219 | `0x76d2f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1220 | `0x76d2f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe0, 4)` | Load value from memory address |
| | | | | | |
| 1221 | `0x76d2fa` | **LOAD** | `(unique, 0x10000890, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1222 | `0x76d2fa` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 1223 | `0x76d2fa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x76d2fa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x76d2fa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x76d2fa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x76d2fa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x76d2fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x76d2fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x76d2fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x76d2fa` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000890, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1232 | `0x76d2ff` | **CALL** | `` | `(ram, 0x76e686, 8)` | Direct function call |
| 1233 | `0x76d2ff` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x76d2ff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x76d2ff` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x76d2ff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x76d2ff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x76d2ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x76d2ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x76d2ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1241 | `0x76d304` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x76d304` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x76d304` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000519, 4), (unique, 0x10000519, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x76d304` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000051d, 4), (unique, 0x1000051d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x76d304` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000521, 4), (unique, 0x10000521, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x76d304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000525, 4), (unique, 0x10000525, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x76d304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000529, 4), (unique, 0x10000529, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x76d304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000052d, 4), (unique, 0x1000052d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1249 | `0x76d307` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000509, 4)` | Load value from memory address |
| | | | | | |
| 1250 | `0x76d309` | **PTRADD** | `(unique, 0x10000894, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1251 | `0x76d309` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000894, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1252 | `0x76d30c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1253 | `0x76d312` | **COPY** | `(unique, 0x100006f8, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1254 | `0x76d31b` | **INT_ADD** | `(unique, 0x10000898, 4)` | `(unique, 0x1000050d, 4), (const, 0x44, 4)` | Integer addition |
| 1255 | `0x76d31b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1256 | `0x76d31b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000898, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1257 | `0x76d321` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000509, 4), (unique, 0x17...` | Store value to memory address |
| 1258 | `0x76d321` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000529, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1259 | `0x76d328` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1260 | `0x76d32a` | **INT_ADD** | `(unique, 0x1000089c, 4)` | `(unique, 0x1000050d, 4), (const, 0x44, 4)` | Integer addition |
| 1261 | `0x76d32a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1262 | `0x76d32a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000089c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1263 | `0x76d32d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1264 | `0x76d32e` | **BRANCH** | `` | `(ram, 0x76d35c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1265 | `0x76d333` | **CALL** | `` | `(ram, 0x76e686, 8)` | Direct function call |
| 1266 | `0x76d333` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x76d333` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x76d333` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x76d333` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x76d333` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x76d333` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x76d333` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x76d333` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1274 | `0x76d333` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x76d333` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1276 | `0x76d333` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x76d333` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1278 | `0x76d333` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x76d333` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1280 | `0x76d338` | **BRANCH** | `` | `(ram, 0x76d357, 1)` | Unconditional jump to target address |
| | | | | | |
| 1281 | `0x76d33d` | **INT_ADD** | `(unique, 0x100007a4, 4)` | `(unique, 0x100007a0, 4), (const, 0x8, 4)` | Integer addition |
| 1282 | `0x76d33d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1283 | `0x76d33d` | **CAST** | `(unique, 0x100007a0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 1284 | `0x76d33d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1285 | `0x76d340` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1286 | `0x76d34f` | **CALL** | `` | `(ram, 0x76eb84, 8), (register, 0xc, 4), (stack, 0x4, 4), ...` | Direct function call |
| 1287 | `0x76d34f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x76d34f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x76d34f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x76d34f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x76d34f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x76d34f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x76d34f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x76d34f` | **COPY** | `(unique, 0x1000042f, 4)` | `(const, 0x8779ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1295 | `0x76d357` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1296 | `0x76d357` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1297 | `0x76d357` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x76d357` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x76d357` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x6600, 4), (uni...` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x76d357` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x76d357` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1302 | `0x76d35a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1303 | `0x76d35a` | **COPY** | `(unique, 0x10000628, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1304 | `0x76d35c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000628, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1305 | `0x76d35c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1306 | `0x76d35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000511, 4)` | SSA phi-node: merge values from multiple contro... |
| 1307 | `0x76d35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000515, 4)` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x76d35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000519, 4)` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x76d35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x1000051d, 4)` | SSA phi-node: merge values from multiple contro... |
| 1310 | `0x76d35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000521, 4)` | SSA phi-node: merge values from multiple contro... |
| 1311 | `0x76d35c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000525, 4)` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x76d35c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1313 | `0x76d35f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1314 | `0x76d361` | **CBRANCH** | `` | `(ram, 0x76d369, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1315 | `0x76d363` | **LOAD** | `(unique, 0x100008a0, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| 1316 | `0x76d363` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100008a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1317 | `0x76d367` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1318 | `0x76d367` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 1319 | `0x76d367` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x76d367` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x76d367` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x76d367` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x76d367` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x76d367` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x76d367` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1326 | `0x76d369` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1327 | `0x76d369` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x76d369` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x76d369` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x76d369` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x76d369` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x76d369` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x76d369` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1334 | `0x76d36b` | **CBRANCH** | `` | `(ram, 0x76d375, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1335 | `0x76d36d` | **LOAD** | `(unique, 0x100008a4, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1336 | `0x76d36d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100008a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1337 | `0x76d373` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1338 | `0x76d373` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 1339 | `0x76d373` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x76d373` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x76d373` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x76d373` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x76d373` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x76d373` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x76d373` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1346 | `0x76d377` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1347 | `0x76d37b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1c, 4)` | Return from current function |
| 1348 | `0x76d37b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |