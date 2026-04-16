_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 745 | `0x6a90de` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 746 | `0x6a90de` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8000000, 4)` | Bitwise OR |
| 747 | `0x6a90de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 748 | `0x6a90de` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6a90de` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6a90de` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6a90de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6a90de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x6a90e7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 754 | `0x6a90e7` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6a90e7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6a90e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6a90e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x6a90e7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6a90e7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6a90e7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6a90e7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6a90e7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6a90e7` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6a90e7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6a90e7` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x6a90e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x6a90e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6a90e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 769 | `0x6a90ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 770 | `0x6a90ee` | **CBRANCH** | `` | `(ram, 0x6a90fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 771 | `0x6a90f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000a52, 4)` | Load value from memory address |
| 772 | `0x6a90f0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 773 | `0x6a90f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 774 | `0x6a90f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 775 | `0x6a90f0` | **CAST** | `(unique, 0x10000a52, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 776 | `0x6a90f7` | **CBRANCH** | `` | `(ram, 0x6a9306, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 777 | `0x6a90fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 778 | `0x6a90fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 779 | `0x6a90fd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 780 | `0x6a9104` | **CBRANCH** | `` | `(ram, 0x6a9228, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 781 | `0x6a910a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 782 | `0x6a910a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 783 | `0x6a9110` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000a56, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 784 | `0x6a9110` | **CAST** | `(unique, 0x10000a56, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 785 | `0x6a911b` | **CBRANCH** | `` | `(ram, 0x6a9228, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 786 | `0x6a9121` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 787 | `0x6a9121` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 788 | `0x6a9127` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000a5a, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 789 | `0x6a9127` | **CAST** | `(unique, 0x10000a5a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 790 | `0x6a9132` | **CBRANCH** | `` | `(ram, 0x6a9228, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 791 | `0x6a9138` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 792 | `0x6a9138` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 793 | `0x6a913e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000a5e, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 794 | `0x6a913e` | **CAST** | `(unique, 0x10000a5e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 795 | `0x6a9149` | **CBRANCH** | `` | `(ram, 0x6a9228, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 796 | `0x6a914f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 797 | `0x6a914f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 798 | `0x6a9155` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000a62, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 799 | `0x6a9155` | **CAST** | `(unique, 0x10000a62, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 800 | `0x6a9160` | **CBRANCH** | `` | `(ram, 0x6a9228, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 801 | `0x6a9166` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 802 | `0x6a9166` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 803 | `0x6a9169` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 804 | `0x6a916c` | **FLOAT_NEG** | `(unique, 0x10000399, 4)` | `(unique, 0x10000a66, 4)` | Floating-point negation (unary minus) |
| 805 | `0x6a916c` | **CAST** | `(unique, 0x10000a66, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 806 | `0x6a9172` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 807 | `0x6a9172` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 808 | `0x6a9175` | **FLOAT_NEG** | `(unique, 0x100003b1, 4)` | `(unique, 0x10000a6a, 4)` | Floating-point negation (unary minus) |
| 809 | `0x6a9175` | **CAST** | `(unique, 0x10000a6a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x6a9177` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 811 | `0x6a9179` | **FLOAT_NEG** | `(unique, 0x100003c1, 4)` | `(unique, 0x10000a6e, 4)` | Floating-point negation (unary minus) |
| 812 | `0x6a9179` | **CAST** | `(unique, 0x10000a6e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 813 | `0x6a9187` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 814 | `0x6a9187` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x6a9187` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x6a9187` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x6a9187` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x6a9187` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100003c1, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x6a9187` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x100003b1, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x6a9187` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000399, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x6a9187` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x6a9187` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x6a9187` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x6a9187` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x6a9187` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x6a9187` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x6a9187` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x6a9187` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 829 | `0x6a919c` | **CALL** | `` | `(ram, 0x4082c0, 8), (const, 0x0, 4), (const, 0x35, 4), (c...` | Direct function call |
| 830 | `0x6a919c` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xa32, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x6a919c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x6a919c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x6a919c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x6a919c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x6a919c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x6a919c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x6a919c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x6a919c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x6a919c` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xa32, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x6a919c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x6a919c` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xa32, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x6a919c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x6a919c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x6a919c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 845 | `0x6a91b9` | **CALL** | `` | `(ram, 0x4afcf0, 8)` | Direct function call |
| 846 | `0x6a91b9` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x6a91b9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x6a91b9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x6a91b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x6a91b9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x6a91b9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x6a91b9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x6a91b9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x6a91b9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x6a91b9` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x6a91b9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x6a91b9` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x6a91b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x6a91b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x6a91b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 861 | `0x6a91cc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 862 | `0x6a91d4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 863 | `0x6a91df` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 864 | `0x6a91df` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x6a91df` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x6a91df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x6a91df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x6a91df` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x6a91df` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x6a91df` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x6a91df` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x6a91df` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x6a91df` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x6a91df` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x6a91df` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x6a91df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x6a91df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x6a91df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 879 | `0x6a91ea` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 880 | `0x6a91ea` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xa70, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x6a91ea` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x6a91ea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x6a91ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x6a91ea` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x6a91ea` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x6a91ea` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x6a91ea` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x6a91ea` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x6a91ea` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xa70, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x6a91ea` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x6a91ea` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xa70, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x6a91ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x6a91ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x6a91ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 895 | `0x6a91ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 896 | `0x6a91f1` | **CBRANCH** | `` | `(ram, 0x6a9205, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 897 | `0x6a9200` | **CALL** | `` | `(ram, 0x60a8d0, 8), (const, 0x1, 4), (const, 0x3f800000, 4)` | Direct function call |
| 898 | `0x6a9200` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x6a9200` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x6a9200` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x6a9200` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x6a9200` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x6a9200` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x6a9200` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x6a9200` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x6a9200` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x6a9200` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x6a9200` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x6a9200` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x6a9200` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x6a9200` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x6a9200` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 913 | `0x6a9205` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000a72, 4)` | Load value from memory address |
| 914 | `0x6a9205` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x6a9205` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x6a9205` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x6a9205` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x6a9205` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x6a9205` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x6a9205` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x6a9205` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x6a9205` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x6a9205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x6a9205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x6a9205` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x6a9205` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x6a9205` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x6a9205` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 929 | `0x6a9205` | **CAST** | `(unique, 0x10000a72, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 930 | `0x6a920b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xef, 1)` | Bitwise AND |
| | | | | | |
| 931 | `0x6a9211` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a76, 4), (register, 0x...` | Store value to memory address |
| 932 | `0x6a9211` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x6a9211` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x6a9211` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x6a9211` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x6a9211` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 937 | `0x6a9211` | **CAST** | `(unique, 0x10000a76, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 938 | `0x6a9217` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 939 | `0x6a921e` | **CALL** | `` | `(ram, 0x4afe70, 8)` | Direct function call |
| 940 | `0x6a921e` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x6a921e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x6a921e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x6a921e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x6a921e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x6a921e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x6a921e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x6a921e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x6a921e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x6a921e` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x6a921e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x6a921e` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x6a921e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x6a921e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x6a921e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 955 | `0x6a9223` | **BRANCH** | `` | `(ram, 0x6a9306, 1)` | Unconditional jump to target address |
| | | | | | |
| 956 | `0x6a922e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 957 | `0x6a922e` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x6a922e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x6a922e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x6a922e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x6a922e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x6a922e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x6a922e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x6a922e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x6a922e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x6a922e` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x6a922e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x6a922e` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x6a922e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x6a922e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x6a922e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 972 | `0x6a9233` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 973 | `0x6a9235` | **CBRANCH** | `` | `(ram, 0x6a924e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 974 | `0x6a9244` | **CALL** | `` | `(ram, 0x60a8d0, 8), (const, 0x1, 4), (const, 0x3f800000, 4)` | Direct function call |
| 975 | `0x6a9244` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x6a9244` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x6a9244` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x6a9244` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x6a9244` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x6a9244` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x6a9244` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x6a9244` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x6a9244` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x6a9244` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x6a9244` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x6a9244` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x6a9244` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x6a9244` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x6a9244` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 990 | `0x6a9249` | **BRANCH** | `` | `(ram, 0x6a9306, 1)` | Unconditional jump to target address |
| | | | | | |
| 991 | `0x6a9260` | **CALL** | `` | `(ram, 0x4ad3f0, 8), (register, 0x4, 4), (ram, 0xb7cb5c, 4...` | Direct function call |
| 992 | `0x6a9260` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x6a9260` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x6a9260` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x6a9260` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x6a9260` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x6a9260` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x6a9260` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x6a9260` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x6a9260` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x6a9260` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x6a9260` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x6a9260` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1007 | `0x6a927a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1008 | `0x6a9285` | **CALL** | `` | `(ram, 0x4ad830, 8)` | Direct function call |
| 1009 | `0x6a9285` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x6a9285` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x6a9285` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x6a9285` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x6a9285` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x6a9285` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x6a9285` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x6a9285` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x6a9285` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x6a9285` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x6a9285` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x6a9285` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x6a9285` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x6a9285` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x6a9285` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1024 | `0x6a928a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1025 | `0x6a928a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1026 | `0x6a9295` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1027 | `0x6a9295` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 1028 | `0x6a929d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4b35a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1029 | `0x6a929d` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x6a929d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x6a929d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x6a929d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x6a929d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x6a929d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x6a929d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x6a929d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x6a929d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x6a929d` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x6a929d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x6a929d` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x6a929d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x6a929d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x6a929d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1044 | `0x6a92a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1045 | `0x6a92a4` | **CBRANCH** | `` | `(ram, 0x6a92c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1046 | `0x6a92a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1047 | `0x6a92a6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1048 | `0x6a92ae` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1049 | `0x6a92bb` | **CALL** | `` | `(ram, 0x4b5ac0, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 1050 | `0x6a92bb` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x6a92bb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x6a92bb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x6a92bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x6a92bb` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x6a92bb` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x6a92bb` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x6a92bb` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x6a92bb` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x6a92bb` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x6a92bb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x6a92bb` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x6a92bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x6a92bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x6a92bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1065 | `0x6a92c0` | **BRANCH** | `` | `(ram, 0x6a92ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 1066 | `0x6a92c2` | **COPY** | `(stack, 0xffffffffffffffa2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1067 | `0x6a92ca` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x6a92ca` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x6a92ca` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x6a92ca` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x6a92ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x6a92ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x6a92ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x6a92ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x6a92ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x6a92ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x6a92ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x6a92ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x6a92ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x6a92ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x6a92ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1082 | `0x6a92d8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1083 | `0x6a92e0` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 1084 | `0x6a92e0` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xde3, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x6a92e0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x6a92e0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x6a92e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x6a92e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x6a92e0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x6a92e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x6a92e0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x6a92e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x6a92e0` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xde3, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x6a92e0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x6a92e0` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xde3, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x6a92e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x6a92e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x6a92e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1099 | `0x6a92e9` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1100 | `0x6a92e9` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 1101 | `0x6a92f1` | **CALL** | `` | `(ram, 0x4ad960, 8)` | Direct function call |
| 1102 | `0x6a92f1` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x6a92f1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x6a92f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x6a92f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x6a92f1` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x6a92f1` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x6a92f1` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x6a92f1` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x6a92f1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x6a92f1` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x6a92f1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x6a92f1` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x6a92f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x6a92f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x6a92f1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1117 | `0x6a92fa` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1118 | `0x6a9301` | **CALL** | `` | `(ram, 0x4ad420, 8)` | Direct function call |
| 1119 | `0x6a9301` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x6a9301` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x6a9301` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x6a9301` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x6a9301` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x6a9301` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x6a9301` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x6a9301` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x6a9301` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x6a9301` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x6a9301` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x6a9301` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x6a9301` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x6a9301` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x6a9301` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1134 | `0x6a9306` | **LOAD** | `(unique, 0x1000091c, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1135 | `0x6a9306` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1...` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x6a9306` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x6a9306` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1138 | `0x6a9306` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1139 | `0x6a9306` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1140 | `0x6a9306` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1141 | `0x6a9306` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1142 | `0x6a9306` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1143 | `0x6a9306` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x6a9306` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x6a9306` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x6a9306` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x6a9306` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1148 | `0x6a9306` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x6a9306` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x122, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1150 | `0x6a9306` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000091c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1151 | `0x6a930c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1152 | `0x6a930e` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1153 | `0x6a9316` | **CBRANCH** | `` | `(ram, 0x6a9660, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1154 | `0x6a931c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x119, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1155 | `0x6a9327` | **BRANCH** | `` | `(ram, 0x6a9330, 1)` | Unconditional jump to target address |
| | | | | | |
| 1156 | `0x6a9330` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 1157 | `0x6a9330` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6800, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x6a9330` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x6a9330` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x6a9330` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x6a9330` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x6a9330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x6a9330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x6a9330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x6a9330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x6a9330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x6a9330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x6a9330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x6a9330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x6a9330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x6a9330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x6a9330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1173 | `0x6a9333` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1174 | `0x6a9335` | **CBRANCH** | `` | `(ram, 0x6a954c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1175 | `0x6a933b` | **INT_ADD** | `(unique, 0x10000a7a, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 1176 | `0x6a933b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1177 | `0x6a933b` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8000000, 4)` | Bitwise OR |
| 1178 | `0x6a933b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1179 | `0x6a933b` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x6a933b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x6a933b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x6a933b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x6a933b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a7a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1184 | `0x6a9345` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 1185 | `0x6a9345` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xad3, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x6a9345` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x6a9345` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x6a9345` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x6a9345` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x6a9345` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x6a9345` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x6a9345` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x6a9345` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x6a9345` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xad3, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x6a9345` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x6a9345` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xad3, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x6a9345` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x6a9345` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x6a9345` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1200 | `0x6a934a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1201 | `0x6a934c` | **CBRANCH** | `` | `(ram, 0x6a935b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1202 | `0x6a934e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000a7e, 4)` | Load value from memory address |
| 1203 | `0x6a934e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 1204 | `0x6a934e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1205 | `0x6a934e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1206 | `0x6a934e` | **CAST** | `(unique, 0x10000a7e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1207 | `0x6a9355` | **CBRANCH** | `` | `(ram, 0x6a954c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1208 | `0x6a935b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1209 | `0x6a935b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1210 | `0x6a935b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1211 | `0x6a9362` | **CBRANCH** | `` | `(ram, 0x6a946f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1212 | `0x6a9368` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1213 | `0x6a9368` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1214 | `0x6a936e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000a82, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 1215 | `0x6a936e` | **CAST** | `(unique, 0x10000a82, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1216 | `0x6a9379` | **CBRANCH** | `` | `(ram, 0x6a946f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1217 | `0x6a937f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1218 | `0x6a937f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1219 | `0x6a9385` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000a86, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 1220 | `0x6a9385` | **CAST** | `(unique, 0x10000a86, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1221 | `0x6a9390` | **CBRANCH** | `` | `(ram, 0x6a946f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1222 | `0x6a9396` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1223 | `0x6a9396` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1224 | `0x6a939c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000a8a, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 1225 | `0x6a939c` | **CAST** | `(unique, 0x10000a8a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1226 | `0x6a93a7` | **CBRANCH** | `` | `(ram, 0x6a946f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1227 | `0x6a93ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1228 | `0x6a93ad` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1229 | `0x6a93b3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000a8e, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 1230 | `0x6a93b3` | **CAST** | `(unique, 0x10000a8e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1231 | `0x6a93be` | **CBRANCH** | `` | `(ram, 0x6a946f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1232 | `0x6a93c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1233 | `0x6a93c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1234 | `0x6a93c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1235 | `0x6a93ca` | **FLOAT_NEG** | `(unique, 0x100004bd, 4)` | `(unique, 0x10000a92, 4)` | Floating-point negation (unary minus) |
| 1236 | `0x6a93ca` | **CAST** | `(unique, 0x10000a92, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1237 | `0x6a93d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1238 | `0x6a93d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1239 | `0x6a93d3` | **FLOAT_NEG** | `(unique, 0x100004d5, 4)` | `(unique, 0x10000a96, 4)` | Floating-point negation (unary minus) |
| 1240 | `0x6a93d3` | **CAST** | `(unique, 0x10000a96, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1241 | `0x6a93d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1242 | `0x6a93d7` | **FLOAT_NEG** | `(unique, 0x100004e5, 4)` | `(unique, 0x10000a9a, 4)` | Floating-point negation (unary minus) |
| 1243 | `0x6a93d7` | **CAST** | `(unique, 0x10000a9a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1244 | `0x6a93e5` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 1245 | `0x6a93e5` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x6a93e5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x6a93e5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x6a93e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x6a93e5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100004e5, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x6a93e5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x100004d5, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x6a93e5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100004bd, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x6a93e5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x6a93e5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x6a93e5` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x6a93e5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x6a93e5` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x6a93e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x6a93e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x6a93e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1260 | `0x6a93fa` | **CALL** | `` | `(ram, 0x4082c0, 8), (const, 0x0, 4), (const, 0x35, 4), (c...` | Direct function call |
| 1261 | `0x6a93fa` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x6a93fa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x6a93fa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x6a93fa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x6a93fa` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x6a93fa` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x6a93fa` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x6a93fa` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x6a93fa` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x6a93fa` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x6a93fa` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x6a93fa` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x6a93fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x6a93fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x6a93fa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1276 | `0x6a9417` | **CALL** | `` | `(ram, 0x4afcf0, 8)` | Direct function call |
| 1277 | `0x6a9417` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x6a9417` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x6a9417` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x6a9417` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x6a9417` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x6a9417` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x6a9417` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x6a9417` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x6a9417` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x6a9417` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x6a9417` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x6a9417` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x6a9417` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x6a9417` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x6a9417` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1292 | `0x6a9427` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1293 | `0x6a942f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1294 | `0x6a9436` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 1295 | `0x6a9436` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x6a9436` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x6a9436` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x6a9436` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x6a9436` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x6a9436` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x6a9436` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x6a9436` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x6a9436` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x6a9436` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x6a9436` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x6a9436` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x6a9436` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x6a9436` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x6a9436` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1310 | `0x6a943e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 1311 | `0x6a943e` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x6a943e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x6a943e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x6a943e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x6a943e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x6a943e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x6a943e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x6a943e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x6a943e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x6a943e` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x6a943e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x6a943e` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x6a943e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x6a943e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x6a943e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1326 | `0x6a9443` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1327 | `0x6a9445` | **CBRANCH** | `` | `(ram, 0x6a9456, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1328 | `0x6a9451` | **CALL** | `` | `(ram, 0x60a8d0, 8), (const, 0x1, 4), (const, 0x3f800000, 4)` | Direct function call |
| 1329 | `0x6a9451` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xc87, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x6a9451` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x6a9451` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x6a9451` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x6a9451` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x6a9451` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x6a9451` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x6a9451` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x6a9451` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x6a9451` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xc87, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x6a9451` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x6a9451` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xc87, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x6a9451` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x6a9451` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x6a9451` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1344 | `0x6a9456` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x6a9456` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x6a9456` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x6a9456` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x6a9456` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x6a9456` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x6a9456` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x6a9456` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x6a9456` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x6a9456` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x6a9456` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x6a9456` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x6a9456` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x6a9456` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1358 | `0x6a945a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1359 | `0x6a9465` | **CALL** | `` | `(ram, 0x4afe70, 8)` | Direct function call |
| 1360 | `0x6a9465` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x6a9465` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x6a9465` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x6a9465` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x6a9465` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x6a9465` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x6a9465` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x6a9465` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x6a9465` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x6a9465` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x6a9465` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x6a9465` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x6a9465` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x6a9465` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x6a9465` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1375 | `0x6a946a` | **BRANCH** | `` | `(ram, 0x6a954c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1376 | `0x6a9472` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 1377 | `0x6a9472` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x6a9472` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x6a9472` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x6a9472` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x6a9472` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x6a9472` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x6a9472` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x6a9472` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x6a9472` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x6a9472` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x6a9472` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x6a9472` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x6a9472` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x6a9472` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x6a9472` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1392 | `0x6a9477` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1393 | `0x6a9479` | **CBRANCH** | `` | `(ram, 0x6a948f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1394 | `0x6a9485` | **CALL** | `` | `(ram, 0x60a8d0, 8), (const, 0x1, 4), (const, 0x3f800000, 4)` | Direct function call |
| 1395 | `0x6a9485` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x6a9485` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x6a9485` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x6a9485` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x6a9485` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x6a9485` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x6a9485` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x6a9485` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x6a9485` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x6a9485` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x6a9485` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x6a9485` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x6a9485` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x6a9485` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x6a9485` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1410 | `0x6a948a` | **BRANCH** | `` | `(ram, 0x6a954c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1411 | `0x6a949f` | **CALL** | `` | `(ram, 0x4ad3f0, 8), (register, 0x4, 4), (ram, 0xb7cb5c, 4...` | Direct function call |
| 1412 | `0x6a949f` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xce7, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x6a949f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x6a949f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x6a949f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x6a949f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x6a949f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x6a949f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x6a949f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x6a949f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x6a949f` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xce7, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x6a949f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x6a949f` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xce7, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x6a949f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x6a949f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x6a949f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xce7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1427 | `0x6a94bc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1428 | `0x6a94c7` | **CALL** | `` | `(ram, 0x4ad830, 8)` | Direct function call |
| 1429 | `0x6a94c7` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x6a94c7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x6a94c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x6a94c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x6a94c7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x6a94c7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x6a94c7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x6a94c7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x6a94c7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x6a94c7` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x6a94c7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x6a94c7` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x6a94c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x6a94c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x6a94c7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1444 | `0x6a94cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 1445 | `0x6a94d7` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1446 | `0x6a94d7` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x5, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 1447 | `0x6a94df` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4b35a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1448 | `0x6a94df` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x6a94df` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x6a94df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x6a94df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x6a94df` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x6a94df` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x6a94df` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x6a94df` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x6a94df` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x6a94df` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x6a94df` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x6a94df` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x6a94df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x6a94df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x6a94df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1463 | `0x6a94e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1464 | `0x6a94e6` | **CBRANCH** | `` | `(ram, 0x6a9501, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1465 | `0x6a94e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 1466 | `0x6a94ed` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1467 | `0x6a94fa` | **CALL** | `` | `(ram, 0x4b5ac0, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 1468 | `0x6a94fa` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x6a94fa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x6a94fa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x6a94fa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x6a94fa` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x6a94fa` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x6a94fa` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x6a94fa` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x6a94fa` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x6a94fa` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x6a94fa` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x6a94fa` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x6a94fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x6a94fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x6a94fa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1483 | `0x6a94ff` | **BRANCH** | `` | `(ram, 0x6a9509, 1)` | Unconditional jump to target address |
| | | | | | |
| 1484 | `0x6a9501` | **COPY** | `(stack, 0xfffffffffffffff2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1485 | `0x6a9509` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 1486 | `0x6a9509` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0x6a9509` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1488 | `0x6a9509` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1489 | `0x6a9509` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1490 | `0x6a9509` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1491 | `0x6a9509` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1492 | `0x6a9509` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1493 | `0x6a9509` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1494 | `0x6a9509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1495 | `0x6a9509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1496 | `0x6a9509` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1497 | `0x6a9509` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1498 | `0x6a9509` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1499 | `0x6a9509` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1500 | `0x6a9514` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1501 | `0x6a951f` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7f00, 4), (const, 0x0, 4)` | Direct function call |
| 1502 | `0x6a951f` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x6a951f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x6a951f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x6a951f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x6a951f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x6a951f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x6a951f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x6a951f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x6a951f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x6a951f` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x6a951f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x6a951f` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x6a951f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x6a951f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x6a951f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1517 | `0x6a952b` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1518 | `0x6a952b` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x4, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 1519 | `0x6a9533` | **CALL** | `` | `(ram, 0x4ad960, 8)` | Direct function call |
| 1520 | `0x6a9533` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x6a9533` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x6a9533` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x6a9533` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x6a9533` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x6a9533` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x6a9533` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x6a9533` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x6a9533` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x6a9533` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x6a9533` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x6a9533` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x6a9533` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x6a9533` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x6a9533` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1535 | `0x6a953c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1536 | `0x6a9547` | **CALL** | `` | `(ram, 0x4ad420, 8)` | Direct function call |
| 1537 | `0x6a9547` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x6a9547` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x6a9547` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x6a9547` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x6a9547` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x6a9547` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x6a9547` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x6a9547` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x6a9547` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x6a9547` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x6a9547` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x6a9547` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x6a9547` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x6a9547` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x6a9547` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1552 | `0x6a954c` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1...` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x6a954c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x6a954c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1555 | `0x6a954c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x6a954c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1557 | `0x6a954c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x6a954c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1559 | `0x6a954c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1560 | `0x6a954c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1561 | `0x6a954c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1562 | `0x6a954c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1563 | `0x6a954c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1564 | `0x6a954c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1565 | `0x6a954c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x6a954c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1567 | `0x6a9550` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000a9e, 4)` | Load value from memory address |
| 1568 | `0x6a9550` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1569 | `0x6a9550` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x122, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1570 | `0x6a9550` | **CAST** | `(unique, 0x10000a9e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1571 | `0x6a9557` | **INT_ADD** | `(unique, 0x10000aa6, 4)` | `(unique, 0x10000aa2, 4), (const, 0x1, 4)` | Integer addition |
| 1572 | `0x6a9557` | **CAST** | `(unique, 0x10000aa2, 4)` | `(stack, 0xffffffffffffff24, 4)` | Type cast without changing bit representation |
| 1573 | `0x6a9557` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000aa6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1574 | `0x6a9558` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1575 | `0x6a9561` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000aaa, 4), (unique, 0x10000aae, 4)` | Signed integer less-than (<) |
| 1576 | `0x6a9561` | **CBRANCH** | `` | `(ram, 0x6a9330, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1577 | `0x6a9561` | **CAST** | `(unique, 0x10000aaa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 1578 | `0x6a9561` | **CAST** | `(unique, 0x10000aae, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1579 | `0x6a956c` | **INT_ADD** | `(unique, 0x10000930, 4)` | `(unique, 0x1000092c, 4), (const, 0x42b, 4)` | Integer addition |
| 1580 | `0x6a956c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1581 | `0x6a956c` | **CAST** | `(unique, 0x1000092c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1582 | `0x6a956c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000930, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1583 | `0x6a9572` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1584 | `0x6a9572` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1585 | `0x6a9575` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xbf, 1)` | Bitwise AND |
| | | | | | |
| 1586 | `0x6a9578` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xf7fffeff, 4)` | Bitwise AND |
| | | | | | |
| 1587 | `0x6a957d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1588 | `0x6a957d` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xe70, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x6a957d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe70, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x6a957d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe70, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x6a957d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe70, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x6a957d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_3.md)