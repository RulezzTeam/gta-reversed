_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 733 | `0x630a51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 734 | `0x630a51` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 735 | `0x630a54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 736 | `0x630a54` | **FLOAT_SUB** | `(unique, 0x100003e6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 737 | `0x630a54` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 738 | `0x630a57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 739 | `0x630a57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 740 | `0x630a5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 741 | `0x630a5a` | **FLOAT_SUB** | `(unique, 0x100003be, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 742 | `0x630a5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 743 | `0x630a5f` | **FLOAT_MULT** | `(unique, 0x100003b6, 4)` | `(unique, 0x100003be, 4), (unique, 0x100003be, 4)` | Floating-point multiplication |
| | | | | | |
| 744 | `0x630a63` | **FLOAT_MULT** | `(unique, 0x100003d2, 4)` | `(unique, 0x100003e6, 4), (unique, 0x100003e6, 4)` | Floating-point multiplication |
| | | | | | |
| 745 | `0x630a65` | **FLOAT_ADD** | `(unique, 0x100003ae, 4)` | `(unique, 0x100003d2, 4), (unique, 0x100003b6, 4)` | Floating-point addition |
| | | | | | |
| 746 | `0x630a69` | **FLOAT_MULT** | `(unique, 0x100003f6, 4)` | `(unique, 0x10000416, 4), (unique, 0x10000416, 4)` | Floating-point multiplication |
| | | | | | |
| 747 | `0x630a6b` | **FLOAT_ADD** | `(unique, 0x100003a2, 4)` | `(unique, 0x100003f6, 4), (unique, 0x100003ae, 4)` | Floating-point addition |
| | | | | | |
| 748 | `0x630a6f` | **FLOAT_MULT** | `(unique, 0x10000382, 4)` | `(unique, 0x1000027a, 4), (unique, 0x1000027a, 4)` | Floating-point multiplication |
| | | | | | |
| 749 | `0x630a79` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100003a2, 4), (unique, 0x10000382, 4)` | Floating-point less-than |
| | | | | | |
| 750 | `0x630a7e` | **CBRANCH** | `` | `(ram, 0x630a94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 751 | `0x630a80` | **INT_ADD** | `(unique, 0x10000d3b, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 752 | `0x630a80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 753 | `0x630a80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 754 | `0x630a86` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 755 | `0x630a88` | **INT_ADD** | `(unique, 0x10000d3f, 4)` | `(unique, 0x17200, 4), (const, 0x750, 4)` | Integer addition |
| 756 | `0x630a88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc8, 4)` | Store value to memory address |
| 757 | `0x630a88` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x630a88` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x630a88` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x630a88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x630a88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x630a8e` | **INT_ADD** | `(unique, 0x10000d43, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 763 | `0x630a8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 764 | `0x630a8e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x630a8e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x630a8e` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x630a8e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x630a8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x630a94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 770 | `0x630a94` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x630a94` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x630a94` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x630a94` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 774 | `0x630a96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 775 | `0x630a98` | **CBRANCH** | `` | `(ram, 0x630afd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 776 | `0x630a9a` | **INT_ADD** | `(unique, 0x10000d47, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 777 | `0x630a9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 778 | `0x630a9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 779 | `0x630a9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 780 | `0x630a9f` | **INT_ADD** | `(unique, 0x10000d4b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 781 | `0x630a9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 782 | `0x630aa2` | **CBRANCH** | `` | `(ram, 0x630aa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 783 | `0x630aa4` | **INT_ADD** | `(unique, 0x10000d4f, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 784 | `0x630aa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 785 | `0x630aa7` | **INT_ADD** | `(unique, 0x10000d53, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 786 | `0x630aa7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 787 | `0x630aa7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x630aa7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 789 | `0x630aaa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 790 | `0x630aac` | **CBRANCH** | `` | `(ram, 0x630ab3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 791 | `0x630aae` | **INT_ADD** | `(unique, 0x10000d5b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 792 | `0x630aae` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x630ab1` | **BRANCH** | `` | `(ram, 0x630ab6, 1)` | Unconditional jump to target address |
| | | | | | |
| 794 | `0x630ab3` | **INT_ADD** | `(unique, 0x10000d57, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 795 | `0x630ab3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 796 | `0x630ab6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 797 | `0x630ab6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 798 | `0x630ab8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 799 | `0x630ab8` | **FLOAT_SUB** | `(unique, 0x100004ea, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 800 | `0x630aba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 801 | `0x630aba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 802 | `0x630abd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 803 | `0x630abd` | **FLOAT_SUB** | `(unique, 0x100004ba, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 804 | `0x630abd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 805 | `0x630ac0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 806 | `0x630ac0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 807 | `0x630ac3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 808 | `0x630ac3` | **FLOAT_SUB** | `(unique, 0x10000492, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 809 | `0x630ac3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 810 | `0x630ac8` | **FLOAT_MULT** | `(unique, 0x1000048a, 4)` | `(unique, 0x10000492, 4), (unique, 0x10000492, 4)` | Floating-point multiplication |
| | | | | | |
| 811 | `0x630acc` | **FLOAT_MULT** | `(unique, 0x100004a6, 4)` | `(unique, 0x100004ba, 4), (unique, 0x100004ba, 4)` | Floating-point multiplication |
| | | | | | |
| 812 | `0x630ace` | **FLOAT_ADD** | `(unique, 0x10000482, 4)` | `(unique, 0x100004a6, 4), (unique, 0x1000048a, 4)` | Floating-point addition |
| | | | | | |
| 813 | `0x630ad2` | **FLOAT_MULT** | `(unique, 0x100004ca, 4)` | `(unique, 0x100004ea, 4), (unique, 0x100004ea, 4)` | Floating-point multiplication |
| | | | | | |
| 814 | `0x630ad4` | **FLOAT_ADD** | `(unique, 0x10000476, 4)` | `(unique, 0x100004ca, 4), (unique, 0x10000482, 4)` | Floating-point addition |
| | | | | | |
| 815 | `0x630ad8` | **FLOAT_MULT** | `(unique, 0x10000456, 4)` | `(unique, 0x1000027a, 4), (unique, 0x1000027a, 4)` | Floating-point multiplication |
| | | | | | |
| 816 | `0x630ae2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000476, 4), (unique, 0x10000456, 4)` | Floating-point less-than |
| | | | | | |
| 817 | `0x630ae7` | **CBRANCH** | `` | `(ram, 0x630afd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 818 | `0x630ae9` | **INT_ADD** | `(unique, 0x10000d5f, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 819 | `0x630ae9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 820 | `0x630ae9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d5f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x630aef` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 822 | `0x630af1` | **INT_ADD** | `(unique, 0x10000d63, 4)` | `(unique, 0x17200, 4), (const, 0x750, 4)` | Integer addition |
| 823 | `0x630af1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc8, 4)` | Store value to memory address |
| 824 | `0x630af1` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x630af1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x630af1` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x630af1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x630af1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 829 | `0x630af7` | **INT_ADD** | `(unique, 0x10000d67, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 830 | `0x630af7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 831 | `0x630af7` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x630af7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x630af7` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x630af7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x630af7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d67, 4)` | Type cast without changing bit representation |
| | | | | | |
| 836 | `0x630afd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 837 | `0x630afd` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x630afd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x630afd` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x630afd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x630afd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 842 | `0x630b00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 843 | `0x630b02` | **CBRANCH** | `` | `(ram, 0x630b67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 844 | `0x630b04` | **INT_ADD** | `(unique, 0x10000d6b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 845 | `0x630b04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 846 | `0x630b04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 847 | `0x630b07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 848 | `0x630b09` | **INT_ADD** | `(unique, 0x10000d6f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 849 | `0x630b09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 850 | `0x630b0c` | **CBRANCH** | `` | `(ram, 0x630b11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 851 | `0x630b0e` | **INT_ADD** | `(unique, 0x10000d73, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 852 | `0x630b0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x630b11` | **INT_ADD** | `(unique, 0x10000d77, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 854 | `0x630b11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 855 | `0x630b11` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x630b11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 857 | `0x630b14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 858 | `0x630b16` | **CBRANCH** | `` | `(ram, 0x630b1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 859 | `0x630b18` | **INT_ADD** | `(unique, 0x10000d7f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 860 | `0x630b18` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 861 | `0x630b1b` | **BRANCH** | `` | `(ram, 0x630b20, 1)` | Unconditional jump to target address |
| | | | | | |
| 862 | `0x630b1d` | **INT_ADD** | `(unique, 0x10000d7b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 863 | `0x630b1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 864 | `0x630b20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 865 | `0x630b20` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 866 | `0x630b22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 867 | `0x630b22` | **FLOAT_SUB** | `(unique, 0x100005be, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 868 | `0x630b24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 869 | `0x630b24` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 870 | `0x630b27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 871 | `0x630b27` | **FLOAT_SUB** | `(unique, 0x1000058e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 872 | `0x630b27` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 873 | `0x630b2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 874 | `0x630b2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 875 | `0x630b2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 876 | `0x630b2d` | **FLOAT_SUB** | `(unique, 0x10000566, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 877 | `0x630b2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 878 | `0x630b32` | **FLOAT_MULT** | `(unique, 0x1000055e, 4)` | `(unique, 0x10000566, 4), (unique, 0x10000566, 4)` | Floating-point multiplication |
| | | | | | |
| 879 | `0x630b36` | **FLOAT_MULT** | `(unique, 0x1000057a, 4)` | `(unique, 0x1000058e, 4), (unique, 0x1000058e, 4)` | Floating-point multiplication |
| | | | | | |
| 880 | `0x630b38` | **FLOAT_ADD** | `(unique, 0x10000556, 4)` | `(unique, 0x1000057a, 4), (unique, 0x1000055e, 4)` | Floating-point addition |
| | | | | | |
| 881 | `0x630b3c` | **FLOAT_MULT** | `(unique, 0x1000059e, 4)` | `(unique, 0x100005be, 4), (unique, 0x100005be, 4)` | Floating-point multiplication |
| | | | | | |
| 882 | `0x630b3e` | **FLOAT_ADD** | `(unique, 0x1000054a, 4)` | `(unique, 0x1000059e, 4), (unique, 0x10000556, 4)` | Floating-point addition |
| | | | | | |
| 883 | `0x630b42` | **FLOAT_MULT** | `(unique, 0x1000052a, 4)` | `(unique, 0x1000027a, 4), (unique, 0x1000027a, 4)` | Floating-point multiplication |
| | | | | | |
| 884 | `0x630b4c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000054a, 4), (unique, 0x1000052a, 4)` | Floating-point less-than |
| | | | | | |
| 885 | `0x630b51` | **CBRANCH** | `` | `(ram, 0x630b67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 886 | `0x630b53` | **INT_ADD** | `(unique, 0x10000d83, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 887 | `0x630b53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 888 | `0x630b53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 889 | `0x630b59` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 890 | `0x630b5b` | **INT_ADD** | `(unique, 0x10000d87, 4)` | `(unique, 0x17200, 4), (const, 0x750, 4)` | Integer addition |
| 891 | `0x630b5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc8, 4)` | Store value to memory address |
| 892 | `0x630b5b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x630b5b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x630b5b` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x630b5b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x630b5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 897 | `0x630b61` | **INT_ADD** | `(unique, 0x10000d8b, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 898 | `0x630b61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 899 | `0x630b61` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x630b61` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x630b61` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x630b61` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x630b61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 904 | `0x630b67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 905 | `0x630b67` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x630b67` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x630b67` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x630b67` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x630b67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 910 | `0x630b6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 911 | `0x630b6c` | **CBRANCH** | `` | `(ram, 0x630bd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 912 | `0x630b6e` | **INT_ADD** | `(unique, 0x10000d8f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 913 | `0x630b6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 914 | `0x630b6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 915 | `0x630b71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 916 | `0x630b73` | **INT_ADD** | `(unique, 0x10000d93, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 917 | `0x630b73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 918 | `0x630b76` | **CBRANCH** | `` | `(ram, 0x630b7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 919 | `0x630b78` | **INT_ADD** | `(unique, 0x10000d97, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 920 | `0x630b78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 921 | `0x630b7b` | **INT_ADD** | `(unique, 0x10000d9b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 922 | `0x630b7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 923 | `0x630b7b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x630b7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 925 | `0x630b7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 926 | `0x630b80` | **CBRANCH** | `` | `(ram, 0x630b87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 927 | `0x630b82` | **INT_ADD** | `(unique, 0x10000da3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 928 | `0x630b82` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000da3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 929 | `0x630b85` | **BRANCH** | `` | `(ram, 0x630b8a, 1)` | Unconditional jump to target address |
| | | | | | |
| 930 | `0x630b87` | **INT_ADD** | `(unique, 0x10000d9f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 931 | `0x630b87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d9f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 932 | `0x630b8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 933 | `0x630b8a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 934 | `0x630b8c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 935 | `0x630b8c` | **FLOAT_SUB** | `(unique, 0x10000692, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 936 | `0x630b8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 937 | `0x630b8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 938 | `0x630b91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 939 | `0x630b91` | **FLOAT_SUB** | `(unique, 0x10000662, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 940 | `0x630b91` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 941 | `0x630b94` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 942 | `0x630b94` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 943 | `0x630b97` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 944 | `0x630b97` | **FLOAT_SUB** | `(unique, 0x1000063a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 945 | `0x630b97` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 946 | `0x630b9c` | **FLOAT_MULT** | `(unique, 0x10000632, 4)` | `(unique, 0x1000063a, 4), (unique, 0x1000063a, 4)` | Floating-point multiplication |
| | | | | | |
| 947 | `0x630ba0` | **FLOAT_MULT** | `(unique, 0x1000064e, 4)` | `(unique, 0x10000662, 4), (unique, 0x10000662, 4)` | Floating-point multiplication |
| | | | | | |
| 948 | `0x630ba2` | **FLOAT_ADD** | `(unique, 0x1000062a, 4)` | `(unique, 0x1000064e, 4), (unique, 0x10000632, 4)` | Floating-point addition |
| | | | | | |
| 949 | `0x630ba6` | **FLOAT_MULT** | `(unique, 0x10000672, 4)` | `(unique, 0x10000692, 4), (unique, 0x10000692, 4)` | Floating-point multiplication |
| | | | | | |
| 950 | `0x630ba8` | **FLOAT_ADD** | `(unique, 0x1000061e, 4)` | `(unique, 0x10000672, 4), (unique, 0x1000062a, 4)` | Floating-point addition |
| | | | | | |
| 951 | `0x630bac` | **FLOAT_MULT** | `(unique, 0x100005fe, 4)` | `(unique, 0x1000027a, 4), (unique, 0x1000027a, 4)` | Floating-point multiplication |
| | | | | | |
| 952 | `0x630bb6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000061e, 4), (unique, 0x100005fe, 4)` | Floating-point less-than |
| | | | | | |
| 953 | `0x630bbb` | **CBRANCH** | `` | `(ram, 0x630bd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 954 | `0x630bbd` | **INT_ADD** | `(unique, 0x10000da7, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 955 | `0x630bbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 956 | `0x630bbd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000da7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 957 | `0x630bc3` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 958 | `0x630bc5` | **INT_ADD** | `(unique, 0x10000dab, 4)` | `(unique, 0x17200, 4), (const, 0x750, 4)` | Integer addition |
| 959 | `0x630bc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc8, 4)` | Store value to memory address |
| 960 | `0x630bc5` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x989, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x630bc5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x989, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x630bc5` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x989, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x630bc5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x989, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x630bc5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 965 | `0x630bcb` | **INT_ADD** | `(unique, 0x10000daf, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 966 | `0x630bcb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 967 | `0x630bcb` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x630bcb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x630bcb` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x630bcb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x630bcb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000daf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 972 | `0x630bd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 973 | `0x630bd1` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x630bd1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x630bd1` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x630bd1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x630bd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 978 | `0x630bd4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 979 | `0x630bd6` | **CBRANCH** | `` | `(ram, 0x630c3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 980 | `0x630bd8` | **INT_ADD** | `(unique, 0x10000db3, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 981 | `0x630bd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 982 | `0x630bd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000db3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 983 | `0x630bdb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 984 | `0x630bdd` | **INT_ADD** | `(unique, 0x10000db7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 985 | `0x630bdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000db7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 986 | `0x630be0` | **CBRANCH** | `` | `(ram, 0x630be5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 987 | `0x630be2` | **INT_ADD** | `(unique, 0x10000dbb, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 988 | `0x630be2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dbb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 989 | `0x630be5` | **INT_ADD** | `(unique, 0x10000dbf, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 990 | `0x630be5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 991 | `0x630be5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x630be5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dbf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 993 | `0x630be8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 994 | `0x630bea` | **CBRANCH** | `` | `(ram, 0x630bf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 995 | `0x630bec` | **INT_ADD** | `(unique, 0x10000dc7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 996 | `0x630bec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000dc7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 997 | `0x630bef` | **BRANCH** | `` | `(ram, 0x630bf4, 1)` | Unconditional jump to target address |
| | | | | | |
| 998 | `0x630bf1` | **INT_ADD** | `(unique, 0x10000dc3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 999 | `0x630bf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dc3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1000 | `0x630bf4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1001 | `0x630bf4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1002 | `0x630bf6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 1003 | `0x630bf6` | **FLOAT_SUB** | `(unique, 0x10000766, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1004 | `0x630bf8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1005 | `0x630bf8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1006 | `0x630bfb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1007 | `0x630bfb` | **FLOAT_SUB** | `(unique, 0x10000736, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1008 | `0x630bfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1009 | `0x630bfe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1010 | `0x630bfe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1011 | `0x630c01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1012 | `0x630c01` | **FLOAT_SUB** | `(unique, 0x1000070e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1013 | `0x630c01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1014 | `0x630c06` | **FLOAT_MULT** | `(unique, 0x10000706, 4)` | `(unique, 0x1000070e, 4), (unique, 0x1000070e, 4)` | Floating-point multiplication |
| | | | | | |
| 1015 | `0x630c0a` | **FLOAT_MULT** | `(unique, 0x10000722, 4)` | `(unique, 0x10000736, 4), (unique, 0x10000736, 4)` | Floating-point multiplication |
| | | | | | |
| 1016 | `0x630c0c` | **FLOAT_ADD** | `(unique, 0x100006fe, 4)` | `(unique, 0x10000722, 4), (unique, 0x10000706, 4)` | Floating-point addition |
| | | | | | |
| 1017 | `0x630c10` | **FLOAT_MULT** | `(unique, 0x10000746, 4)` | `(unique, 0x10000766, 4), (unique, 0x10000766, 4)` | Floating-point multiplication |
| | | | | | |
| 1018 | `0x630c12` | **FLOAT_ADD** | `(unique, 0x100006f2, 4)` | `(unique, 0x10000746, 4), (unique, 0x100006fe, 4)` | Floating-point addition |
| | | | | | |
| 1019 | `0x630c16` | **FLOAT_MULT** | `(unique, 0x100006d2, 4)` | `(unique, 0x1000027a, 4), (unique, 0x1000027a, 4)` | Floating-point multiplication |
| | | | | | |
| 1020 | `0x630c20` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100006f2, 4), (unique, 0x100006d2, 4)` | Floating-point less-than |
| | | | | | |
| 1021 | `0x630c25` | **CBRANCH** | `` | `(ram, 0x630c3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1022 | `0x630c27` | **INT_ADD** | `(unique, 0x10000dcb, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 1023 | `0x630c27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1024 | `0x630c27` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dcb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1025 | `0x630c2d` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 1026 | `0x630c2f` | **INT_ADD** | `(unique, 0x10000dcf, 4)` | `(unique, 0x17200, 4), (const, 0x750, 4)` | Integer addition |
| 1027 | `0x630c2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc8, 4)` | Store value to memory address |
| 1028 | `0x630c2f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x630c2f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x630c2f` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x630c2f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa8c, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x630c2f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dcf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1033 | `0x630c35` | **INT_ADD** | `(unique, 0x10000dd3, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 1034 | `0x630c35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 1035 | `0x630c35` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x630c35` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x630c35` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x630c35` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x630c35` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dd3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1040 | `0x630c3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1041 | `0x630c3b` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x630c3b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x630c3b` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x630c3b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x630c3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1046 | `0x630c3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1047 | `0x630c40` | **CBRANCH** | `` | `(ram, 0x630ca5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1048 | `0x630c42` | **INT_ADD** | `(unique, 0x10000dd7, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1049 | `0x630c42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1050 | `0x630c42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dd7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1051 | `0x630c45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1052 | `0x630c47` | **INT_ADD** | `(unique, 0x10000ddb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1053 | `0x630c47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ddb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1054 | `0x630c4a` | **CBRANCH** | `` | `(ram, 0x630c4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1055 | `0x630c4c` | **INT_ADD** | `(unique, 0x10000ddf, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1056 | `0x630c4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ddf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1057 | `0x630c4f` | **INT_ADD** | `(unique, 0x10000de3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1058 | `0x630c4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1059 | `0x630c4f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x630c4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000de3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1061 | `0x630c52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1062 | `0x630c54` | **CBRANCH** | `` | `(ram, 0x630c5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1063 | `0x630c56` | **INT_ADD** | `(unique, 0x10000deb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1064 | `0x630c56` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000deb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1065 | `0x630c59` | **BRANCH** | `` | `(ram, 0x630c5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1066 | `0x630c5b` | **INT_ADD** | `(unique, 0x10000de7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1067 | `0x630c5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000de7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1068 | `0x630c5e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1069 | `0x630c5e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1070 | `0x630c60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 1071 | `0x630c60` | **FLOAT_SUB** | `(unique, 0x1000083a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1072 | `0x630c62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1073 | `0x630c62` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1074 | `0x630c65` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1075 | `0x630c65` | **FLOAT_SUB** | `(unique, 0x1000080a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1076 | `0x630c65` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1077 | `0x630c68` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1078 | `0x630c68` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1079 | `0x630c6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1080 | `0x630c6b` | **FLOAT_SUB** | `(unique, 0x100007e2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1081 | `0x630c6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1082 | `0x630c70` | **FLOAT_MULT** | `(unique, 0x100007da, 4)` | `(unique, 0x100007e2, 4), (unique, 0x100007e2, 4)` | Floating-point multiplication |
| | | | | | |
| 1083 | `0x630c74` | **FLOAT_MULT** | `(unique, 0x100007f6, 4)` | `(unique, 0x1000080a, 4), (unique, 0x1000080a, 4)` | Floating-point multiplication |
| | | | | | |
| 1084 | `0x630c76` | **FLOAT_ADD** | `(unique, 0x100007d2, 4)` | `(unique, 0x100007f6, 4), (unique, 0x100007da, 4)` | Floating-point addition |
| | | | | | |
| 1085 | `0x630c7a` | **FLOAT_MULT** | `(unique, 0x1000081a, 4)` | `(unique, 0x1000083a, 4), (unique, 0x1000083a, 4)` | Floating-point multiplication |
| | | | | | |
| 1086 | `0x630c7c` | **FLOAT_ADD** | `(unique, 0x100007c6, 4)` | `(unique, 0x1000081a, 4), (unique, 0x100007d2, 4)` | Floating-point addition |
| | | | | | |
| 1087 | `0x630c80` | **FLOAT_MULT** | `(unique, 0x100007a6, 4)` | `(unique, 0x1000027a, 4), (unique, 0x1000027a, 4)` | Floating-point multiplication |
| | | | | | |
| 1088 | `0x630c8a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100007c6, 4), (unique, 0x100007a6, 4)` | Floating-point less-than |
| | | | | | |
| 1089 | `0x630c8f` | **CBRANCH** | `` | `(ram, 0x630ca5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1090 | `0x630c91` | **INT_ADD** | `(unique, 0x10000def, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 1091 | `0x630c91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1092 | `0x630c91` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000def, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1093 | `0x630c97` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 1094 | `0x630c99` | **INT_ADD** | `(unique, 0x10000df3, 4)` | `(unique, 0x17200, 4), (const, 0x750, 4)` | Integer addition |
| 1095 | `0x630c99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc8, 4)` | Store value to memory address |
| 1096 | `0x630c99` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x630c99` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x630c99` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x630c99` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x630c99` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000df3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1101 | `0x630c9f` | **INT_ADD** | `(unique, 0x10000df7, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 1102 | `0x630c9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 1103 | `0x630c9f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x630c9f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x630c9f` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x630c9f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x630c9f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000df7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1108 | `0x630ca5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1109 | `0x630ca5` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1110 | `0x630ca5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1111 | `0x630ca5` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 1112 | `0x630ca5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x630ca5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1114 | `0x630ca8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1115 | `0x630caa` | **CBRANCH** | `` | `(ram, 0x630d0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1116 | `0x630cac` | **INT_ADD** | `(unique, 0x10000dfb, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1117 | `0x630cac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1118 | `0x630cac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dfb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1119 | `0x630caf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1120 | `0x630cb1` | **INT_ADD** | `(unique, 0x10000dff, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1121 | `0x630cb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1122 | `0x630cb4` | **CBRANCH** | `` | `(ram, 0x630cb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1123 | `0x630cb6` | **INT_ADD** | `(unique, 0x10000e03, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1124 | `0x630cb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1125 | `0x630cb9` | **INT_ADD** | `(unique, 0x10000e07, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1126 | `0x630cb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1127 | `0x630cb9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x630cb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1129 | `0x630cbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1130 | `0x630cbe` | **CBRANCH** | `` | `(ram, 0x630cc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1131 | `0x630cc0` | **INT_ADD** | `(unique, 0x10000e0f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1132 | `0x630cc0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1133 | `0x630cc3` | **BRANCH** | `` | `(ram, 0x630cc8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1134 | `0x630cc5` | **INT_ADD** | `(unique, 0x10000e0b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1135 | `0x630cc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1136 | `0x630cc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1137 | `0x630cc8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1138 | `0x630cca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 1139 | `0x630cca` | **FLOAT_SUB** | `(unique, 0x1000090a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1140 | `0x630ccc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1141 | `0x630ccc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1142 | `0x630ccf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1143 | `0x630ccf` | **FLOAT_SUB** | `(unique, 0x100008da, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1144 | `0x630ccf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1145 | `0x630cd2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1146 | `0x630cd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1147 | `0x630cd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1148 | `0x630cd5` | **FLOAT_SUB** | `(unique, 0x100008b2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1149 | `0x630cd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1150 | `0x630cda` | **FLOAT_MULT** | `(unique, 0x100008aa, 4)` | `(unique, 0x100008b2, 4), (unique, 0x100008b2, 4)` | Floating-point multiplication |
| | | | | | |
| 1151 | `0x630cde` | **FLOAT_MULT** | `(unique, 0x100008c6, 4)` | `(unique, 0x100008da, 4), (unique, 0x100008da, 4)` | Floating-point multiplication |
| | | | | | |
| 1152 | `0x630ce0` | **FLOAT_ADD** | `(unique, 0x100008a2, 4)` | `(unique, 0x100008c6, 4), (unique, 0x100008aa, 4)` | Floating-point addition |
| | | | | | |
| 1153 | `0x630ce4` | **FLOAT_MULT** | `(unique, 0x100008ea, 4)` | `(unique, 0x1000090a, 4), (unique, 0x1000090a, 4)` | Floating-point multiplication |
| | | | | | |
| 1154 | `0x630ce6` | **FLOAT_ADD** | `(unique, 0x10000896, 4)` | `(unique, 0x100008ea, 4), (unique, 0x100008a2, 4)` | Floating-point addition |
| | | | | | |
| 1155 | `0x630cea` | **FLOAT_MULT** | `(unique, 0x10000876, 4)` | `(unique, 0x1000027a, 4), (unique, 0x1000027a, 4)` | Floating-point multiplication |
| | | | | | |
| 1156 | `0x630cf4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000896, 4), (unique, 0x10000876, 4)` | Floating-point less-than |
| | | | | | |
| 1157 | `0x630cf9` | **CBRANCH** | `` | `(ram, 0x630d0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1158 | `0x630cfb` | **INT_ADD** | `(unique, 0x10000e13, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 1159 | `0x630cfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1160 | `0x630cfb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1161 | `0x630d01` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 1162 | `0x630d03` | **INT_ADD** | `(unique, 0x10000e17, 4)` | `(unique, 0x17200, 4), (const, 0x750, 4)` | Integer addition |
| 1163 | `0x630d03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc8, 4)` | Store value to memory address |
| 1164 | `0x630d03` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x630d03` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x630d03` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x630d03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x630d03` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1169 | `0x630d09` | **INT_ADD** | `(unique, 0x10000e1b, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 1170 | `0x630d09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 1171 | `0x630d09` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xc95, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x630d09` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc95, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x630d09` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xc95, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x630d09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc95, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x630d09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1176 | `0x630d0f` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x630d0f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x630d0f` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x630d0f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1180 | `0x630d13` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1181 | `0x630d16` | **INT_ADD** | `(unique, 0x10000e23, 4)` | `(unique, 0x10000e1f, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1182 | `0x630d16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1183 | `0x630d16` | **CAST** | `(unique, 0x10000e1f, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Type cast without changing bit representation |
| 1184 | `0x630d16` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1185 | `0x630d1b` | **CBRANCH** | `` | `(ram, 0x6309c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1186 | `0x630d2c` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x7d0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 1187 | `0x630d2c` | **CBRANCH** | `` | `(ram, 0x630eb2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 1188 | `0x630d2c` | **COPY** | `(unique, 0x10000c13, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1189 | `0x630d36` | **INT_ADD** | `(unique, 0x10000e27, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1190 | `0x630d36` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1191 | `0x630d36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1192 | `0x630d3b` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 1193 | `0x630d3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1194 | `0x630d3d` | **CBRANCH** | `` | `(ram, 0x630eb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1195 | `0x630d3d` | **COPY** | `(unique, 0x10000c17, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1196 | `0x630d43` | **INT_ADD** | `(unique, 0x10000e2b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1197 | `0x630d43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1198 | `0x630d43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1199 | `0x630d46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1200 | `0x630d48` | **INT_ADD** | `(unique, 0x10000e2f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1201 | `0x630d48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1202 | `0x630d4b` | **CBRANCH** | `` | `(ram, 0x630d50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1203 | `0x630d4d` | **INT_ADD** | `(unique, 0x10000e33, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1204 | `0x630d4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1205 | `0x630d50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1206 | `0x630d50` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1207 | `0x630d5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1208 | `0x630d5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1209 | `0x630d63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1210 | `0x630d63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1211 | `0x630d73` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x7d0, 4)` | Integer subtraction |
| | | | | | |
| 1212 | `0x630d79` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb78, 4)` | Integer subtraction |
| | | | | | |
| 1213 | `0x630d81` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x8, 4), (unique, 0x10000e37, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1214 | `0x630d81` | **CBRANCH** | `` | `(ram, 0x630de3, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 1215 | `0x630d81` | **COPY** | `(unique, 0x10000bfb, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1216 | `0x630d81` | **CAST** | `(unique, 0x10000e37, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1217 | `0x630d83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1218 | `0x630d85` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1219 | `0x630d88` | **CBRANCH** | `` | `(ram, 0x630dc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1220 | `0x630d8a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1221 | `0x630d8d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1222 | `0x630d92` | **INT_ADD** | `(unique, 0x10000e3b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1223 | `0x630d92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1224 | `0x630d97` | **INT_ADD** | `(unique, 0x10000e3f, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1225 | `0x630d97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1226 | `0x630d9a` | **INT_ADD** | `(unique, 0x10000e43, 4)` | `(unique, 0x10000ace, 4), (const, 0x4, 4)` | Integer addition |
| 1227 | `0x630d9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1228 | `0x630d9a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1229 | `0x630d9a` | **MULTIEQUAL** | `(unique, 0x10000ace, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1230 | `0x630d9a` | **MULTIEQUAL** | `(unique, 0x10000ad2, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1231 | `0x630d9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1232 | `0x630d9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1233 | `0x630da3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1234 | `0x630da8` | **INT_ADD** | `(unique, 0x10000e47, 4)` | `(unique, 0x10000ad2, 4), (const, 0x8, 4)` | Integer addition |
| 1235 | `0x630da8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1236 | `0x630da8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1237 | `0x630dae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e8580, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1238 | `0x630dae` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x630dae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x630dae` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x630dae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x630dae` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x630dae` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x630dae` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x630dae` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x630dae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x630dae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x630dae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1249 | `0x630db6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1250 | `0x630db6` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1251 | `0x630db8` | **CBRANCH** | `` | `(ram, 0x630de3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1252 | `0x630db8` | **COPY** | `(unique, 0x10000bff, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1253 | `0x630dba` | **INT_ADD** | `(unique, 0x10000e4b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1254 | `0x630dba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1255 | `0x630dba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1256 | `0x630dbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1257 | `0x630dbf` | **CBRANCH** | `` | `(ram, 0x630dcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1258 | `0x630dc1` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1259 | `0x630dc4` | **BRANCH** | `` | `(ram, 0x630dce, 1)` | Unconditional jump to target address |
| | | | | | |
| 1260 | `0x630dc6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1261 | `0x630dc9` | **BRANCH** | `` | `(ram, 0x630d90, 1)` | Unconditional jump to target address |
| | | | | | |
| 1262 | `0x630dcb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1263 | `0x630dce` | **INT_ADD** | `(unique, 0x10000e4f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 1264 | `0x630dce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1265 | `0x630dce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x630dce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1267 | `0x630dd1` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 1268 | `0x630dd1` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0xffffffffffffffc4, 4)` | Test whether floating-point value is NaN |
| 1269 | `0x630dd1` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 1270 | `0x630dd1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point less-than |
| 1271 | `0x630dd1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point equality comparison |
| 1272 | `0x630dd1` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 1273 | `0x630dd1` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 1274 | `0x630dd1` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 1275 | `0x630dd1` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 1276 | `0x630dd1` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 1277 | `0x630dd1` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 1278 | `0x630dd1` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 1279 | `0x630dd1` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 1280 | `0x630dd5` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000bf3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1281 | `0x630dd5` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 1282 | `0x630dd5` | **INT_RIGHT** | `(unique, 0x10000bf3, 4)` | `(unique, 0x10000e53, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1283 | `0x630dd5` | **CAST** | `(unique, 0x10000e53, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1284 | `0x630dd7` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1285 | `0x630dda` | **CBRANCH** | `` | `(ram, 0x630de3, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 1286 | `0x630dda` | **COPY** | `(unique, 0x10000c03, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1287 | `0x630de0` | **INT_ADD** | `(unique, 0x10000e57, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1288 | `0x630de0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1289 | `0x630de0` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 1290 | `0x630de0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 1291 | `0x630de0` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x630de0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x630de0` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x630de0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x630de0` | **COPY** | `(unique, 0x10000c07, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 1296 | `0x630de0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1297 | `0x630de3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000bfb, 4), (unique, 0x10000bff, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x630de3` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x630de3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x630de3` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4...` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x630de3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x630de3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 1303 | `0x630de3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x630de3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1305 | `0x630de3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1306 | `0x630de3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1307 | `0x630de3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x630de3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1309 | `0x630de7` | **INT_ADD** | `(unique, 0x10000e5b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1310 | `0x630de7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1311 | `0x630de7` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 1312 | `0x630de7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1313 | `0x630de7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1314 | `0x630dea` | **CBRANCH** | `` | `(ram, 0x630eb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1315 | `0x630df0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56d230, 8)` | Direct function call |
| 1316 | `0x630df0` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x630df0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x630df0` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x630df0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x630df0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x630df0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x630df0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x630df0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x630df0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x630df0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x630df0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1327 | `0x630df5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1328 | `0x630df5` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1329 | `0x630df7` | **CBRANCH** | `` | `(ram, 0x630eb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1330 | `0x630e01` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x1388, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1331 | `0x630e06` | **CBRANCH** | `` | `(ram, 0x630e6d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1332 | `0x630e08` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000e6b, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1333 | `0x630e08` | **CAST** | `(unique, 0x10000e6b, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1334 | `0x630e0e` | **INT2FLOAT** | `(unique, 0x100009c2, 4)` | `(unique, 0x10000e6f, 4)` | P-code operation |
| 1335 | `0x630e0e` | **CAST** | `(unique, 0x10000e6f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1336 | `0x630e12` | **CBRANCH** | `` | `(ram, 0x630e1a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1337 | `0x630e14` | **FLOAT_ADD** | `(unique, 0x100009a2, 4)` | `(unique, 0x100009c2, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 1338 | `0x630e1a` | **MULTIEQUAL** | `(unique, 0x100009a6, 4)` | `(unique, 0x100009c2, 4), (unique, 0x100009a2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1339 | `0x630e24` | **FLOAT_MULT** | `(unique, 0x100009ae, 4)` | `(unique, 0x100009a6, 4), (const, 0xb91d4952, 4)` | Floating-point multiplication |
| | | | | | |
| 1340 | `0x630e4d` | **FLOAT_MULT** | `(unique, 0x100009b6, 4)` | `(unique, 0x100009a6, 4), (const, 0x391d4952, 4)` | Floating-point multiplication |
| | | | | | |
| 1341 | `0x630e54` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1342 | `0x630e58` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x11, 4)` | Integer addition |
| | | | | | |
| 1343 | `0x630e63` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x70ba00, 8), (register, 0x1c, 4), (const, 0x1, 4),...` | Direct function call |
| 1344 | `0x630e63` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x630e63` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x630e63` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x630e63` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x630e63` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x630e63` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x630e63` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x630e63` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x630e63` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x630e63` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x630e63` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1355 | `0x630e6b` | **BRANCH** | `` | `(ram, 0x630eb2, 1)` | Unconditional jump to target address |
| | | | | | |
| 1356 | `0x630e9a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1357 | `0x630ea2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x706f60, 8), (const, 0x1, 4), (ram, 0xc40400, 4), ...` | Direct function call |
| 1358 | `0x630ea2` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x630ea2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x630ea2` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x630ea2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x630ea2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x630ea2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x630ea2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x630ea2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x630ea2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x630ea2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x630ea2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1369 | `0x630ea7` | **INT_ADD** | `(unique, 0x10000e5f, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1370 | `0x630ea7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1371 | `0x630ea7` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000bf7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1372 | `0x630ea7` | **INT_RIGHT** | `(unique, 0x10000bf7, 4)` | `(unique, 0x10000e63, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1373 | `0x630ea7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e5f, 4)` | Type cast without changing bit representation |
| 1374 | `0x630ea7` | **CAST** | `(unique, 0x10000e63, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1375 | `0x630ead` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise OR |
| 1376 | `0x630ead` | **PIECE** | `(unique, 0x10000aa8, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 1377 | `0x630eaf` | **INT_ADD** | `(unique, 0x10000e67, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1378 | `0x630eaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 1379 | `0x630eaf` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x630eaf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x630eaf` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x630eaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e67, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1383 | `0x630eb2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000c0b, 4), (unique, 0x10000c0f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1384 | `0x630eb2` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x630eb2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1386 | `0x630eb2` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4...` | SSA phi-node: merge values from multiple contro... |
| 1387 | `0x630eb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1388 | `0x630eb6` | **INT_ADD** | `(unique, 0x10000e73, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1389 | `0x630eb6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1390 | `0x630eb6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 1391 | `0x630eb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1392 | `0x630eb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1393 | `0x630eba` | **CBRANCH** | `` | `(ram, 0x630ec5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1394 | `0x630ebc` | **INT_ADD** | `(unique, 0x10000e87, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 1395 | `0x630ebc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1396 | `0x630ebc` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 1397 | `0x630ebc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1398 | `0x630ebc` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x630ebc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x630ebc` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x630ebc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1402 | `0x630ec3` | **BRANCH** | `` | `(ram, 0x630efb, 1)` | Unconditional jump to target address |
| | | | | | |
| 1403 | `0x630ec5` | **INT_ADD** | `(unique, 0x10000e77, 4)` | `(stack, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 1404 | `0x630ec5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1405 | `0x630ec5` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8, 4)` | Bitwise OR |
| 1406 | `0x630ec5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1407 | `0x630ec5` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x630ec5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x630ec5` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x630ec5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1411 | `0x630ed4` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1412 | `0x630ed8` | **INT_ADD** | `(unique, 0x10000e7b, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 1413 | `0x630ed8` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000e7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1414 | `0x630ee7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 1415 | `0x630ee7` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xefc, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x630ee7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xefc, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x630ee7` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xefc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1418 | `0x630ef5` | **INT_ADD** | `(unique, 0x10000e7f, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 1419 | `0x630ef5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1420 | `0x630ef5` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x630ef5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x630ef5` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x630ef5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1424 | `0x630ef8` | **INT_ADD** | `(unique, 0x10000e83, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 1425 | `0x630ef8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1426 | `0x630ef8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x630ef8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x630ef8` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x630ef8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1430 | `0x630efb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1431 | `0x630efb` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1432 | `0x630efb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x630efb` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1434 | `0x630f02` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 1435 | `0x630f05` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1436 | `0x630f0f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1437 | `0x630f0f` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 1438 | `0x630f0f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1439 | `0x630f0f` | **COPY** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_3.md)