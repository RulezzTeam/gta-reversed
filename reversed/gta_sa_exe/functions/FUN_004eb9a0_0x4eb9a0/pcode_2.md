_Part 2 of 2_ | [Previous part](pcode.md)

---

| 743 | `0x4ebdb4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 744 | `0x4ebdb9` | **BRANCH** | `` | `(ram, 0x4ebdd4, 1)` | Unconditional jump to target address |
| | | | | | |
| 745 | `0x4ebdbd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xfd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 746 | `0x4ebdbd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 747 | `0x4ebdc5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 748 | `0x4ebdc5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 749 | `0x4ebdcf` | **CALL** | `` | `(ram, 0x4e96c0, 8), (unique, 0x17000, 1), (unique, 0x1700...` | Direct function call |
| 750 | `0x4ebdcf` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x4ebdcf` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x4ebdcf` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x4ebdcf` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x4ebdcf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 755 | `0x4ebdd4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 756 | `0x4ebdd4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 757 | `0x4ebdd4` | **MULTIEQUAL** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (ram, 0x8cba68, 4), (ram, 0x8cba68, 4...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x4ebdd4` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x4ebdd4` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x4ebdd4` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x4ebdd4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 762 | `0x4ebdda` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xfd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 763 | `0x4ebdda` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 764 | `0x4ebde0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 765 | `0x4ebde0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 766 | `0x4ebde0` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x4ebde0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x4ebde0` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x4ebde0` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x4ebde0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 771 | `0x4ebde6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xfc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 772 | `0x4ebde6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 773 | `0x4ebde6` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x4ebde6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x4ebde6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x4ebde6` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x4ebde6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 778 | `0x4ebdec` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 779 | `0x4ebdec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 780 | `0x4ebdec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 781 | `0x4ebdec` | **MULTIEQUAL** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (ram, 0x8cba68, 4), (ram, 0x8cba68, 4)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x4ebdec` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x4ebdec` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x4ebdec` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x4ebdec` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 786 | `0x4ebdf3` | **CBRANCH** | `` | `(ram, 0x4ebe8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 787 | `0x4ebdf9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 788 | `0x4ebdf9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 789 | `0x4ebdf9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 790 | `0x4ebe00` | **CBRANCH** | `` | `(ram, 0x4ebe14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 791 | `0x4ebe07` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f3330, 8)` | Direct function call |
| 792 | `0x4ebe07` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x4ebe07` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x4ebe07` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x4ebe07` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x4ebe07` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 797 | `0x4ebe0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 798 | `0x4ebe0e` | **CBRANCH** | `` | `(ram, 0x4ebe8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 799 | `0x4ebe14` | **MULTIEQUAL** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (ram, 0x8cba68, 4)` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x4ebe14` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x4ebe14` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x4ebe14` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x4ebe14` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 804 | `0x4ebe16` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 805 | `0x4ebe16` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x4ebe16` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x4ebe16` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x4ebe16` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x4ebe16` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 810 | `0x4ebe20` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e7f20, 8)` | Direct function call |
| 811 | `0x4ebe20` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x4ebe20` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x4ebe20` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x4ebe20` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x4ebe20` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 816 | `0x4ebe25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 817 | `0x4ebe27` | **CBRANCH** | `` | `(ram, 0x4ebe8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 818 | `0x4ebe2f` | **CALL** | `` | `(ram, 0x4e9820, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 819 | `0x4ebe2f` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x4ebe2f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x4ebe2f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x4ebe2f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x4ebe2f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 824 | `0x4ebe34` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 825 | `0x4ebe34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003bd, 4)` | Load value from memory address |
| 826 | `0x4ebe34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 827 | `0x4ebe34` | **MULTIEQUAL** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (ram, 0x8cba68, 4)` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x4ebe34` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x4ebe34` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x4ebe34` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x4ebe34` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x4ebe34` | **CAST** | `(unique, 0x100003bd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x4ebe38` | **CBRANCH** | `` | `(ram, 0x4ebe4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 834 | `0x4ebe3a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 835 | `0x4ebe3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 836 | `0x4ebe3e` | **CBRANCH** | `` | `(ram, 0x4ebe4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 837 | `0x4ebe40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 838 | `0x4ebe40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003c1, 4)` | Load value from memory address |
| 839 | `0x4ebe40` | **CAST** | `(unique, 0x100003c1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x4ebe43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 841 | `0x4ebe45` | **CBRANCH** | `` | `(ram, 0x4ebe4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 842 | `0x4ebe47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x70, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 843 | `0x4ebe47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003c5, 4)` | Load value from memory address |
| 844 | `0x4ebe47` | **CAST** | `(unique, 0x100003c5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 845 | `0x4ebe4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 846 | `0x4ebe4c` | **CBRANCH** | `` | `(ram, 0x4ebe6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 847 | `0x4ebe53` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d8f60, 8)` | Direct function call |
| 848 | `0x4ebe53` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x4ebe53` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x4ebe53` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x4ebe53` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x4ebe53` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 853 | `0x4ebe5b` | **CALL** | `` | `(ram, 0x4eb9a0, 8), (register, 0x0, 4)` | Direct function call |
| 854 | `0x4ebe5b` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x4ebe5b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x4ebe5b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x4ebe5b` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x4ebe5b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 859 | `0x4ebe65` | **CALL** | `` | `(ram, 0x4d9870, 8)` | Direct function call |
| 860 | `0x4ebe65` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x4ebe65` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x4ebe65` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x4ebe65` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x4ebe65` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 865 | `0x4ebe6a` | **BRANCH** | `` | `(ram, 0x4ebe34, 1)` | Unconditional jump to target address |
| | | | | | |
| 866 | `0x4ebe6c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 867 | `0x4ebe6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003c9, 4)` | Load value from memory address |
| 868 | `0x4ebe6c` | **CAST** | `(unique, 0x100003c9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 869 | `0x4ebe74` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xea, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 870 | `0x4ebe74` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 871 | `0x4ebe7c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 872 | `0x4ebe7c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 873 | `0x4ebe89` | **CALL** | `` | `(ram, 0x4eb3c0, 8), (unique, 0x17000, 1), (unique, 0x1700...` | Direct function call |
| 874 | `0x4ebe89` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x4ebe89` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x4ebe89` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x4ebe89` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x4ebe89` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 879 | `0x4ebe8e` | **MULTIEQUAL** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (ram, 0x8cba68, 4), (ram, 0x8cba68, 4...` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x4ebe8e` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x4ebe8e` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x4ebe8e` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x4ebe8e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 884 | `0x4ebe90` | **CALL** | `` | `(ram, 0x4ea590, 8)` | Direct function call |
| 885 | `0x4ebe90` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x4ebe90` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x4ebe90` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x4ebe90` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x4ebe90` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 890 | `0x4ebe97` | **CALL** | `` | `(ram, 0x4ea010, 8)` | Direct function call |
| 891 | `0x4ebe97` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x4ebe97` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x4ebe97` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x4ebe97` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x4ebe97` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 896 | `0x4ebe9e` | **CALL** | `` | `(ram, 0x4ea930, 8)` | Direct function call |
| 897 | `0x4ebe9e` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x4ebe9e` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x4ebe9e` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x4ebe9e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x4ebe9e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 902 | `0x4ebeb1` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x23, 4), (const, 0x0, 4), (c...` | Direct function call |
| 903 | `0x4ebeb1` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x4ebeb1` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x4ebeb1` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x4ebeb1` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x4ebeb1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 908 | `0x4ebeb8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 909 | `0x4ebeb8` | **COPY** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4)` | Direct copy/assignment of a value |
| 910 | `0x4ebeb8` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 911 | `0x4ebeb8` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 912 | `0x4ebeb8` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 913 | `0x4ebeb8` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 914 | `0x4ebebc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000315, 4), (const, 0x5, 1)` | Store value to memory address |
| 915 | `0x4ebebc` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x4ebebc` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x4ebebc` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x4ebebc` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x4ebebc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x4ebebc` | **PTRADD** | `(unique, 0x10000315, 4)` | `(register, 0x4, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 921 | `0x4ebebc` | **PTRADD** | `(unique, 0x10000319, 4)` | `(register, 0x4, 4), (const, 0x69, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 922 | `0x4ebebc` | **PTRADD** | `(unique, 0x1000031d, 4)` | `(register, 0x4, 4), (const, 0x6a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 923 | `0x4ebebc` | **PTRADD** | `(unique, 0x10000321, 4)` | `(register, 0x4, 4), (const, 0x6b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 924 | `0x4ebebc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000319, 4), (const, 0x0, 1)` | Store value to memory address |
| 925 | `0x4ebebc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000031d, 4), (const, 0x0, 1)` | Store value to memory address |
| 926 | `0x4ebebc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000321, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 927 | `0x4ebec4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 928 | `0x4ebec4` | **COPY** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4)` | Direct copy/assignment of a value |
| 929 | `0x4ebec4` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 930 | `0x4ebec4` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 931 | `0x4ebec4` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 932 | `0x4ebec4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 933 | `0x4ebecc` | **CALL** | `` | `(ram, 0x4d8f50, 8)` | Direct function call |
| 934 | `0x4ebecc` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x4ebecc` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x4ebecc` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x4ebecc` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x4ebecc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 939 | `0x4ebed1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000325, 4), (const, 0x6, 1)` | Store value to memory address |
| 940 | `0x4ebed1` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x4ebed1` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x4ebed1` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x4ebed1` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x4ebed1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x4ebed1` | **PTRADD** | `(unique, 0x10000325, 4)` | `(register, 0x4, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 946 | `0x4ebed1` | **PTRADD** | `(unique, 0x10000329, 4)` | `(register, 0x4, 4), (const, 0x69, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 947 | `0x4ebed1` | **PTRADD** | `(unique, 0x1000032d, 4)` | `(register, 0x4, 4), (const, 0x6a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 948 | `0x4ebed1` | **PTRADD** | `(unique, 0x10000331, 4)` | `(register, 0x4, 4), (const, 0x6b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 949 | `0x4ebed1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000329, 4), (const, 0x0, 1)` | Store value to memory address |
| 950 | `0x4ebed1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000032d, 4), (const, 0x0, 1)` | Store value to memory address |
| 951 | `0x4ebed1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000331, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 952 | `0x4ebed6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 953 | `0x4ebed6` | **COPY** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4)` | Direct copy/assignment of a value |
| 954 | `0x4ebed6` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 955 | `0x4ebed6` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 956 | `0x4ebed6` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 957 | `0x4ebed6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 958 | `0x4ebed9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 959 | `0x4ebed9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000391, 4)` | Load value from memory address |
| 960 | `0x4ebed9` | **CAST** | `(unique, 0x10000391, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 961 | `0x4ebedf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 962 | `0x4ebee2` | **CBRANCH** | `` | `(ram, 0x4ebf02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 963 | `0x4ebee4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffff8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 964 | `0x4ebee7` | **CBRANCH** | `` | `(ram, 0x4ebf02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 965 | `0x4ebee9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffff9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 966 | `0x4ebeec` | **CBRANCH** | `` | `(ram, 0x4ebef3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 967 | `0x4ebeee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 968 | `0x4ebef1` | **CBRANCH** | `` | `(ram, 0x4ebf09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 969 | `0x4ebef8` | **CALL** | `` | `(ram, 0x4d8f50, 8)` | Direct function call |
| 970 | `0x4ebef8` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x4ebef8` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x4ebef8` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x4ebef8` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x4ebef8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 975 | `0x4ebeff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 976 | `0x4ebeff` | **COPY** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4)` | Direct copy/assignment of a value |
| 977 | `0x4ebeff` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 978 | `0x4ebeff` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 979 | `0x4ebeff` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 980 | `0x4ebeff` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 981 | `0x4ebf02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000335, 4), (const, 0x7, 1)` | Store value to memory address |
| 982 | `0x4ebf02` | **INDIRECT** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x4ebf02` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x4ebf02` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x4ebf02` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x4ebf02` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x4ebf02` | **PTRADD** | `(unique, 0x10000335, 4)` | `(register, 0x4, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 988 | `0x4ebf02` | **PTRADD** | `(unique, 0x10000339, 4)` | `(register, 0x4, 4), (const, 0x69, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 989 | `0x4ebf02` | **PTRADD** | `(unique, 0x1000033d, 4)` | `(register, 0x4, 4), (const, 0x6a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 990 | `0x4ebf02` | **PTRADD** | `(unique, 0x10000341, 4)` | `(register, 0x4, 4), (const, 0x6b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 991 | `0x4ebf02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000339, 4), (const, 0x0, 1)` | Store value to memory address |
| 992 | `0x4ebf02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000033d, 4), (const, 0x0, 1)` | Store value to memory address |
| 993 | `0x4ebf02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000341, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 994 | `0x4ebf09` | **MULTIEQUAL** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4), (ram, 0x8cba68, 4), (ram, 0x8cba68, 4...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x4ebf09` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x4ebf09` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x4ebf09` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x4ebf09` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 999 | `0x4ebf0b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1000 | `0x4ebf0b` | **COPY** | `(ram, 0x8cba68, 4)` | `(ram, 0x8cba68, 4)` | Direct copy/assignment of a value |
| 1001 | `0x4ebf0b` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 1002 | `0x4ebf0b` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 1003 | `0x4ebf0b` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 1004 | `0x4ebf0b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |