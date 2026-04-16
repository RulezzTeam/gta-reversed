_Part 2 of 2_ | [Previous part](pcode.md)

---

| 714 | `0x62d7a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 715 | `0x62d7a0` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000049b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 716 | `0x62d7a3` | **INT_ADD** | `(unique, 0x1000063f, 4)` | `(unique, 0x1000063b, 4), (const, 0xf, 4)` | Integer addition |
| 717 | `0x62d7a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 718 | `0x62d7a3` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x62d7a3` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x62d7a3` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x62d7a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x62d7a3` | **CAST** | `(unique, 0x1000063b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 723 | `0x62d7a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x62d7a7` | **CBRANCH** | `` | `(ram, 0x62d7ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 725 | `0x62d7a9` | **INT_ADD** | `(unique, 0x1000064f, 4)` | `(unique, 0x1000064b, 4), (const, 0x11, 4)` | Integer addition |
| 726 | `0x62d7a9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 727 | `0x62d7a9` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 728 | `0x62d7a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 729 | `0x62d7a9` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x62d7a9` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x62d7a9` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x62d7a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x62d7a9` | **CAST** | `(unique, 0x1000064b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 734 | `0x62d7a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 735 | `0x62d7ac` | **BRANCH** | `` | `(ram, 0x62d7d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 736 | `0x62d7ae` | **INT_ADD** | `(unique, 0x10000647, 4)` | `(unique, 0x10000643, 4), (const, 0x11, 4)` | Integer addition |
| 737 | `0x62d7ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 738 | `0x62d7ae` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x62d7ae` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x62d7ae` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x62d7ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x62d7ae` | **CAST** | `(unique, 0x10000643, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 743 | `0x62d7ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000647, 4)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x62d7b2` | **BRANCH** | `` | `(ram, 0x62d7d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 745 | `0x62d7b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 746 | `0x62d7b6` | **CBRANCH** | `` | `(ram, 0x62d7d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 747 | `0x62d7be` | **CALL** | `` | `(ram, 0x4cea80, 8), (ram, 0x8d2e7c, 4)` | Direct function call |
| 748 | `0x62d7be` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x62d7be` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x62d7be` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x62d7be` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 752 | `0x62d7c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 753 | `0x62d7c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 754 | `0x62d7c6` | **INT_ADD** | `(unique, 0x10000613, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 755 | `0x62d7c6` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 756 | `0x62d7c6` | **INT_AND** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 757 | `0x62d7c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 758 | `0x62d7c6` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x62d7c6` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x62d7c6` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x62d7c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x62d7c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000613, 4)` | Type cast without changing bit representation |
| | | | | | |
| 763 | `0x62d7ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000617, 4), (const, 0x1, 1)` | Store value to memory address |
| 764 | `0x62d7ca` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x62d7ca` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x62d7ca` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x62d7ca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x62d7ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 769 | `0x62d7ca` | **CAST** | `(unique, 0x10000617, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 770 | `0x62d7ce` | **INT_ADD** | `(unique, 0x1000061f, 4)` | `(unique, 0x1000061b, 4), (const, 0xf, 4)` | Integer addition |
| 771 | `0x62d7ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 772 | `0x62d7ce` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x62d7ce` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x62d7ce` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x62d7ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x62d7ce` | **CAST** | `(unique, 0x1000061b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 777 | `0x62d7ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 778 | `0x62d7d2` | **INT_ADD** | `(unique, 0x10000627, 4)` | `(unique, 0x10000623, 4), (const, 0x16, 4)` | Integer addition |
| 779 | `0x62d7d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 780 | `0x62d7d2` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x62d7d2` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x62d7d2` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x62d7d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x62d7d2` | **CAST** | `(unique, 0x10000623, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 785 | `0x62d7d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000627, 4)` | Type cast without changing bit representation |
| | | | | | |
| 786 | `0x62d7d8` | **LOAD** | `(unique, 0x1000049f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 787 | `0x62d7d8` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x62d7d8` | **MULTIEQUAL** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x62d7d8` | **MULTIEQUAL** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4...` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x62d7d8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x62d7d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 792 | `0x62d7d8` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000049f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 793 | `0x62d7db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 794 | `0x62d7dd` | **CBRANCH** | `` | `(ram, 0x62d818, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 795 | `0x62d7e1` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Signed integer less-than (<) |
| 796 | `0x62d7e1` | **CBRANCH** | `` | `(ram, 0x62d818, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 797 | `0x62d7e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 798 | `0x62d7e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 799 | `0x62d7e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 800 | `0x62d7e8` | **CBRANCH** | `` | `(ram, 0x62d818, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 801 | `0x62d7ea` | **INT_ADD** | `(unique, 0x10000663, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 802 | `0x62d7ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 803 | `0x62d7ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000663, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x62d7f5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f000000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 805 | `0x62d7f8` | **CBRANCH** | `` | `(ram, 0x62d810, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 806 | `0x62d7fa` | **INT_ADD** | `(unique, 0x10000667, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 807 | `0x62d7fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 808 | `0x62d7fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000667, 4)` | Type cast without changing bit representation |
| | | | | | |
| 809 | `0x62d805` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 810 | `0x62d808` | **CBRANCH** | `` | `(ram, 0x62d818, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 811 | `0x62d80a` | **INT_ADD** | `(unique, 0x1000066b, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 812 | `0x62d80a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 813 | `0x62d80a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 814 | `0x62d80a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 815 | `0x62d80a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x62d80e` | **CBRANCH** | `` | `(ram, 0x62d818, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 817 | `0x62d813` | **CALL** | `` | `(ram, 0x628350, 8), (unique, 0x100004b7, 4)` | Direct function call |
| 818 | `0x62d813` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x62d813` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x62d813` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x62d813` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 822 | `0x62d818` | **INT_ADD** | `(unique, 0x10000673, 4)` | `(unique, 0x1000066f, 4), (const, 0x16, 4)` | Integer addition |
| 823 | `0x62d818` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 824 | `0x62d818` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x62d818` | **MULTIEQUAL** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4...` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x62d818` | **MULTIEQUAL** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4...` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x62d818` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x62d818` | **CAST** | `(unique, 0x1000066f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 829 | `0x62d818` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000673, 4)` | Type cast without changing bit representation |
| | | | | | |
| 830 | `0x62d81c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 831 | `0x62d81f` | **CBRANCH** | `` | `(ram, 0x62d843, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 832 | `0x62d821` | **INT_ADD** | `(unique, 0x10000683, 4)` | `(unique, 0x1000067f, 4), (const, 0x13, 4)` | Integer addition |
| 833 | `0x62d821` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 834 | `0x62d821` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 835 | `0x62d821` | **CAST** | `(unique, 0x1000067f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 836 | `0x62d821` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000683, 4)` | Type cast without changing bit representation |
| | | | | | |
| 837 | `0x62d82a` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x64, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 838 | `0x62d82c` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x64, 4)` | Integer multiplication |
| | | | | | |
| 839 | `0x62d835` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x407180, 8), (const, 0xc8, 4), (register, 0x8, 4)` | Direct function call |
| 840 | `0x62d835` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x62d835` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x62d835` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x62d835` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 844 | `0x62d83d` | **INT_ADD** | `(unique, 0x1000068b, 4)` | `(unique, 0x10000687, 4), (const, 0x16, 4)` | Integer addition |
| 845 | `0x62d83d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 846 | `0x62d83d` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x62d83d` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x62d83d` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x62d83d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x62d83d` | **CAST** | `(unique, 0x10000687, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 851 | `0x62d83d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 852 | `0x62d841` | **BRANCH** | `` | `(ram, 0x62d860, 1)` | Unconditional jump to target address |
| | | | | | |
| 853 | `0x62d855` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 854 | `0x62d855` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x62d855` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x62d855` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x62d855` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 858 | `0x62d85a` | **INT_SUB** | `(register, 0x1c, 2)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Integer subtraction |
| | | | | | |
| 859 | `0x62d85c` | **INT_ADD** | `(unique, 0x1000067b, 4)` | `(unique, 0x10000677, 4), (const, 0x16, 4)` | Integer addition |
| 860 | `0x62d85c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 2)` | Store value to memory address |
| 861 | `0x62d85c` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x62d85c` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x62d85c` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x62d85c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x62d85c` | **CAST** | `(unique, 0x10000677, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 866 | `0x62d85c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 867 | `0x62d860` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x62d860` | **MULTIEQUAL** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4)` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x62d860` | **MULTIEQUAL** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4)` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x62d860` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 871 | `0x62d862` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 872 | `0x62d862` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x62d862` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x62d862` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x62d862` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 876 | `0x62d867` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 877 | `0x62d869` | **CBRANCH** | `` | `(ram, 0x62d892, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 878 | `0x62d86b` | **INT_ADD** | `(unique, 0x10000693, 4)` | `(unique, 0x1000068f, 4), (const, 0xf, 4)` | Integer addition |
| 879 | `0x62d86b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 880 | `0x62d86b` | **CAST** | `(unique, 0x1000068f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 881 | `0x62d86b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000693, 4)` | Type cast without changing bit representation |
| | | | | | |
| 882 | `0x62d86f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x3, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 883 | `0x62d86f` | **CBRANCH** | `` | `(ram, 0x62d892, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 884 | `0x62d873` | **INT_ADD** | `(unique, 0x100006db, 4)` | `(unique, 0x100006d7, 4), (const, 0x16, 4)` | Integer addition |
| 885 | `0x62d873` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 886 | `0x62d873` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x62d873` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x62d873` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x62d873` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x62d873` | **CAST** | `(unique, 0x100006d7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 891 | `0x62d873` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 892 | `0x62d879` | **CALL** | `` | `(ram, 0x609560, 8)` | Direct function call |
| 893 | `0x62d879` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x62d879` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x62d879` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x62d879` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 897 | `0x62d881` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x540180, 8), (unique, 0x100004b7, 4)` | Direct function call |
| 898 | `0x62d881` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x62d881` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x62d881` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x62d881` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 902 | `0x62d886` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 903 | `0x62d88b` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 904 | `0x62d88d` | **INT_ADD** | `(unique, 0x100006e3, 4)` | `(unique, 0x100006df, 4), (const, 0xf, 4)` | Integer addition |
| 905 | `0x62d88d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 906 | `0x62d88d` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x62d88d` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x62d88d` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x62d88d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x62d88d` | **CAST** | `(unique, 0x100006df, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 911 | `0x62d88d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 912 | `0x62d890` | **BRANCH** | `` | `(ram, 0x62d8fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 913 | `0x62d892` | **INT_ADD** | `(unique, 0x1000069b, 4)` | `(unique, 0x10000697, 4), (const, 0xf, 4)` | Integer addition |
| 914 | `0x62d892` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 915 | `0x62d892` | **CAST** | `(unique, 0x10000697, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 916 | `0x62d892` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 917 | `0x62d895` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 918 | `0x62d897` | **CBRANCH** | `` | `(ram, 0x62d8fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 919 | `0x62d899` | **LOAD** | `(unique, 0x100004a3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 920 | `0x62d899` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 921 | `0x62d899` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100004a3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 922 | `0x62d8a2` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 923 | `0x62d8a9` | **INT_ADD** | `(unique, 0x100006ab, 4)` | `(unique, 0x100006a7, 4), (const, 0x13, 4)` | Integer addition |
| 924 | `0x62d8a9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 925 | `0x62d8a9` | **CAST** | `(unique, 0x100006a7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 926 | `0x62d8a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 927 | `0x62d8ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 928 | `0x62d8ae` | **CBRANCH** | `` | `(ram, 0x62d8b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 929 | `0x62d8b0` | **LOAD** | `(unique, 0x100004a7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 930 | `0x62d8b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 931 | `0x62d8b0` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100004a7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 932 | `0x62d8b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 933 | `0x62d8b5` | **CBRANCH** | `` | `(ram, 0x62d8f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 934 | `0x62d8b7` | **INT_ADD** | `(unique, 0x100006b3, 4)` | `(unique, 0x100006af, 4), (const, 0xb, 4)` | Integer addition |
| 935 | `0x62d8b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 936 | `0x62d8b7` | **CAST** | `(unique, 0x100006af, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 937 | `0x62d8b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 938 | `0x62d8ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 939 | `0x62d8bc` | **CBRANCH** | `` | `(ram, 0x62d8c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 940 | `0x62d8be` | **INT_ADD** | `(unique, 0x100006cb, 4)` | `(unique, 0x100006c7, 4), (const, 0xf, 4)` | Integer addition |
| 941 | `0x62d8be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 942 | `0x62d8be` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x62d8be` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x62d8be` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x62d8be` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x62d8be` | **CAST** | `(unique, 0x100006c7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 947 | `0x62d8be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 948 | `0x62d8c1` | **BRANCH** | `` | `(ram, 0x62d8fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 949 | `0x62d8c3` | **INT_ADD** | `(unique, 0x100006bb, 4)` | `(unique, 0x100006b7, 4), (const, 0x16, 4)` | Integer addition |
| 950 | `0x62d8c3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 951 | `0x62d8c3` | **CAST** | `(unique, 0x100006b7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 952 | `0x62d8c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 953 | `0x62d8c8` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 954 | `0x62d8c8` | **CBRANCH** | `` | `(ram, 0x62d8fa, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 955 | `0x62d8dc` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 956 | `0x62d8dc` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x62d8dc` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x62d8dc` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x62d8dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 960 | `0x62d8e1` | **INT_LEFT** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Left bit shift |
| | | | | | |
| 961 | `0x62d8e3` | **INT_ADD** | `(unique, 0x100006c3, 4)` | `(unique, 0x100006bf, 4), (const, 0x16, 4)` | Integer addition |
| 962 | `0x62d8e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 963 | `0x62d8e3` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x62d8e3` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x62d8e3` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x62d8e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x62d8e3` | **CAST** | `(unique, 0x100006bf, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 968 | `0x62d8e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 969 | `0x62d8e7` | **BRANCH** | `` | `(ram, 0x62d8fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 970 | `0x62d8e9` | **INT_ADD** | `(unique, 0x100006a3, 4)` | `(unique, 0x1000069f, 4), (const, 0xf, 4)` | Integer addition |
| 971 | `0x62d8e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7, 1)` | Store value to memory address |
| 972 | `0x62d8e9` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x62d8e9` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x62d8e9` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x62d8e9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x62d8e9` | **CAST** | `(unique, 0x1000069f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 977 | `0x62d8e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 978 | `0x62d8ed` | **BRANCH** | `` | `(ram, 0x62d8fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 979 | `0x62d8ef` | **LOAD** | `(unique, 0x100004ab, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 980 | `0x62d8ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 981 | `0x62d8ef` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100004ab, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 982 | `0x62d8f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 983 | `0x62d8f4` | **CBRANCH** | `` | `(ram, 0x62d8fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 984 | `0x62d8f6` | **INT_ADD** | `(unique, 0x100006d3, 4)` | `(unique, 0x100006cf, 4), (const, 0xf, 4)` | Integer addition |
| 985 | `0x62d8f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 986 | `0x62d8f6` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x62d8f6` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x62d8f6` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x62d8f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x62d8f6` | **CAST** | `(unique, 0x100006cf, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 991 | `0x62d8f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 992 | `0x62d8fa` | **LOAD** | `(unique, 0x100004af, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 993 | `0x62d8fa` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x62d8fa` | **MULTIEQUAL** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x62d8fa` | **MULTIEQUAL** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x62d8fa` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x62d8fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 998 | `0x62d8fa` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100004af, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 999 | `0x62d8fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1000 | `0x62d900` | **CBRANCH** | `` | `(ram, 0x62d917, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1001 | `0x62d902` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1002 | `0x62d902` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1003 | `0x62d905` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1004 | `0x62d907` | **CBRANCH** | `` | `(ram, 0x62d917, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1005 | `0x62d909` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1006 | `0x62d90b` | **CBRANCH** | `` | `(ram, 0x62d913, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1007 | `0x62d90d` | **INT_ADD** | `(unique, 0x100006eb, 4)` | `(unique, 0x100006e7, 4), (const, 0xf, 4)` | Integer addition |
| 1008 | `0x62d90d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1009 | `0x62d90d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 1010 | `0x62d90d` | **CAST** | `(unique, 0x100006e7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1011 | `0x62d90d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1012 | `0x62d911` | **CBRANCH** | `` | `(ram, 0x62d917, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1013 | `0x62d913` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006ef, 4), (const, 0x1, 1)` | Store value to memory address |
| 1014 | `0x62d913` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x62d913` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x62d913` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x62d913` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x62d913` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1019 | `0x62d913` | **CAST** | `(unique, 0x100006ef, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1020 | `0x62d917` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x62d917` | **MULTIEQUAL** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4...` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x62d917` | **MULTIEQUAL** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x62d917` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1024 | `0x62d919` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 1025 | `0x62d919` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x62d919` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x62d919` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x62d919` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1029 | `0x62d91e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1030 | `0x62d920` | **CBRANCH** | `` | `(ram, 0x62d939, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1031 | `0x62d934` | **CALL** | `` | `(ram, 0x73db40, 8), (unique, 0x100004b7, 4)` | Direct function call |
| 1032 | `0x62d934` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x62d934` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x62d934` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x62d934` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1036 | `0x62d939` | **INT_ADD** | `(unique, 0x100006f3, 4)` | `(unique, 0x100004b7, 4), (const, 0x58c, 4)` | Integer addition |
| 1037 | `0x62d939` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1038 | `0x62d939` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x62d939` | **MULTIEQUAL** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4)` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x62d939` | **MULTIEQUAL** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x62d939` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x62d939` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1043 | `0x62d93f` | **INT_ADD** | `(unique, 0x100006f7, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 1044 | `0x62d93f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1045 | `0x62d93f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1046 | `0x62d942` | **INT_ADD** | `(unique, 0x100006fb, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 1047 | `0x62d942` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1048 | `0x62d942` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1049 | `0x62d947` | **FLOAT_MULT** | `(unique, 0x100002a0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1050 | `0x62d94b` | **FLOAT_MULT** | `(unique, 0x1000027c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1051 | `0x62d94d` | **FLOAT_ADD** | `(unique, 0x10000280, 4)` | `(unique, 0x1000027c, 4), (unique, 0x100002a0, 4)` | Floating-point addition |
| | | | | | |
| 1052 | `0x62d95b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f000000, 4), (unique, 0x10000280, 4)` | Floating-point less-than |
| | | | | | |
| 1053 | `0x62d95e` | **CBRANCH** | `` | `(ram, 0x62d980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1054 | `0x62d973` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x1f, 4), (const, 0x0, 4), (c...` | Direct function call |
| 1055 | `0x62d973` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x62d973` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x62d973` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x62d973` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1059 | `0x62d97a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1060 | `0x62d97d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1061 | `0x62d97d` | **COPY** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4)` | Direct copy/assignment of a value |
| 1062 | `0x62d97d` | **COPY** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4)` | Direct copy/assignment of a value |
| 1063 | `0x62d97d` | **COPY** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4)` | Direct copy/assignment of a value |
| 1064 | `0x62d97d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1065 | `0x62d980` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000280, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 1066 | `0x62d98b` | **CBRANCH** | `` | `(ram, 0x62d9a3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1067 | `0x62d99e` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x1e, 4), (const, 0x0, 4), (c...` | Direct function call |
| 1068 | `0x62d99e` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x62d99e` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x62d99e` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x62d99e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1072 | `0x62d9a3` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x62d9a3` | **MULTIEQUAL** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4)` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x62d9a3` | **MULTIEQUAL** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x62d9a3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1076 | `0x62d9a5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1077 | `0x62d9a8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1078 | `0x62d9a8` | **COPY** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4)` | Direct copy/assignment of a value |
| 1079 | `0x62d9a8` | **COPY** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4)` | Direct copy/assignment of a value |
| 1080 | `0x62d9a8` | **COPY** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4)` | Direct copy/assignment of a value |
| 1081 | `0x62d9a8` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1082 | `0x62d9ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1083 | `0x62d9b4` | **INT_ADD** | `(unique, 0x100004df, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1084 | `0x62d9b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1085 | `0x62d9b4` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 1086 | `0x62d9b4` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x62d9b4` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x62d9b4` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x62d9b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x62d9b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1091 | `0x62d9b7` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x62d9b7` | **MULTIEQUAL** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4)` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x62d9b7` | **MULTIEQUAL** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x62d9b7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1095 | `0x62d9b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1096 | `0x62d9b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1097 | `0x62d9bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1098 | `0x62d9bc` | **COPY** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4)` | Direct copy/assignment of a value |
| 1099 | `0x62d9bc` | **COPY** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4)` | Direct copy/assignment of a value |
| 1100 | `0x62d9bc` | **COPY** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4)` | Direct copy/assignment of a value |
| 1101 | `0x62d9bc` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1102 | `0x62d9bc` | **COPY** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4)` | Direct copy/assignment of a value |
| 1103 | `0x62d9bc` | **COPY** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4)` | Direct copy/assignment of a value |
| 1104 | `0x62d9bc` | **COPY** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4)` | Direct copy/assignment of a value |
| 1105 | `0x62d9bc` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1106 | `0x62d9bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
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
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SUB** | Integer subtraction |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_LEFT** | Left bit shift |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |
| **CALLIND** | Indirect (virtual/computed) function call |