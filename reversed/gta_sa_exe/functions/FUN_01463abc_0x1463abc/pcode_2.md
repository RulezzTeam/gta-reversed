_Part 2 of 2_ | [Previous part](pcode.md)

---

| 746 | `0x14640e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e828, 4)` | Direct function call |
| 747 | `0x14640e5` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x14640e5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x14640e5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x14640e5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x14640e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x14640e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x14640e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 754 | `0x14640f1` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000a3c, 4), (const, 0x14, 4)` | Integer addition |
| 755 | `0x14640f1` | **CAST** | `(unique, 0x10000a3c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x14640f5` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 757 | `0x14640f5` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x14640f5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x14640f5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x14640f5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x14640f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x14640f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x14640f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 764 | `0x1464105` | **INT_ADD** | `(unique, 0x10000a44, 4)` | `(unique, 0x10000a40, 4), (const, 0x4, 4)` | Integer addition |
| 765 | `0x1464105` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 4)` | Store value to memory address |
| 766 | `0x1464105` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x1464105` | **CAST** | `(unique, 0x10000a40, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 768 | `0x1464105` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x146410f` | **INT_ADD** | `(unique, 0x10000a4c, 4)` | `(unique, 0x10000a48, 4), (const, 0x8, 4)` | Integer addition |
| 770 | `0x146410f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 771 | `0x146410f` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x146410f` | **CAST** | `(unique, 0x10000a48, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 773 | `0x146410f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 774 | `0x146411b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e840, 4)` | Direct function call |
| 775 | `0x146411b` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x146411b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x146411b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x146411b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x146411b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x146411b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x146411b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 782 | `0x1464127` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000a50, 4), (const, 0x14, 4)` | Integer addition |
| 783 | `0x1464127` | **CAST** | `(unique, 0x10000a50, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 784 | `0x146412b` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 785 | `0x146412b` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x146412b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x146412b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x146412b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x146412b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x146412b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x146412b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 792 | `0x1464136` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 793 | `0x1464136` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 794 | `0x146413c` | **CBRANCH** | `` | `(ram, 0x1464193, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 795 | `0x1464141` | **LOAD** | `(unique, 0x10000930, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 796 | `0x1464141` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 797 | `0x1464141` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000930, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 798 | `0x146414b` | **INT_EQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 799 | `0x146414b` | **CBRANCH** | `` | `(ram, 0x1464193, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 800 | `0x1464152` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e858, 4)` | Direct function call |
| 801 | `0x1464152` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x1464152` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x1464152` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x1464152` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x1464152` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x1464152` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x1464152` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 808 | `0x146415e` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000a54, 4), (const, 0x14, 4)` | Integer addition |
| 809 | `0x146415e` | **CAST** | `(unique, 0x10000a54, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x1464162` | **CALL** | `` | `(ram, 0x1467dac, 8), (register, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 811 | `0x1464162` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x1464162` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x1464162` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x1464162` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x1464162` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x1464162` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x1464162` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 818 | `0x146416c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 819 | `0x1464173` | **LOAD** | `(unique, 0x10000934, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 820 | `0x1464173` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 821 | `0x1464173` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 822 | `0x1464173` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000934, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 823 | `0x146417b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1472fad, 8), (register, 0x8, 4), (unique, 0x6600,...` | Direct function call |
| 824 | `0x146417b` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x146417b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x146417b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x146417b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x146417b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x146417b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x146417b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 831 | `0x1464187` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000a58, 4), (const, 0x14, 4)` | Integer addition |
| 832 | `0x1464187` | **CAST** | `(unique, 0x10000a58, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x146418b` | **CALL** | `` | `(ram, 0x1467dac, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 834 | `0x146418b` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x146418b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x146418b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x146418b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x146418b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x146418b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x146418b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 841 | `0x146419b` | **INT_ADD** | `(unique, 0x10000a1c, 4)` | `(unique, 0x10000a18, 4), (const, 0x4, 4)` | Integer addition |
| 842 | `0x146419b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 4)` | Store value to memory address |
| 843 | `0x146419b` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x146419b` | **CAST** | `(unique, 0x10000a18, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 845 | `0x146419b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 846 | `0x14641a5` | **INT_ADD** | `(unique, 0x10000a24, 4)` | `(unique, 0x10000a20, 4), (const, 0x8, 4)` | Integer addition |
| 847 | `0x14641a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 848 | `0x14641a5` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x14641a5` | **CAST** | `(unique, 0x10000a20, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 850 | `0x14641a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 851 | `0x14641b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e86c, 4)` | Direct function call |
| 852 | `0x14641b1` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x14641b1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x14641b1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x14641b1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x14641b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x14641b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x14641b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 859 | `0x14641bd` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000a28, 4), (const, 0x14, 4)` | Integer addition |
| 860 | `0x14641bd` | **CAST** | `(unique, 0x10000a28, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 861 | `0x14641c1` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 862 | `0x14641c1` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x14641c1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x14641c1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x14641c1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x14641c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x14641c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x14641c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 869 | `0x14641ce` | **INT_ADD** | `(unique, 0x10000a04, 4)` | `(unique, 0x10000a00, 4), (const, 0x4, 4)` | Integer addition |
| 870 | `0x14641ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 4)` | Store value to memory address |
| 871 | `0x14641ce` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x14641ce` | **CAST** | `(unique, 0x10000a00, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 873 | `0x14641ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 874 | `0x14641d8` | **INT_ADD** | `(unique, 0x10000a0c, 4)` | `(unique, 0x10000a08, 4), (const, 0x8, 4)` | Integer addition |
| 875 | `0x14641d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 876 | `0x14641d8` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x14641d8` | **CAST** | `(unique, 0x10000a08, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 878 | `0x14641d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 879 | `0x14641df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1463a5c, 8)` | Direct function call |
| 880 | `0x14641df` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x14641df` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x14641df` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x14641df` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x14641df` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x14641df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x14641df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 887 | `0x14641e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 888 | `0x14641e6` | **CBRANCH** | `` | `(ram, 0x1464207, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 889 | `0x14641ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e898, 4)` | Direct function call |
| 890 | `0x14641ed` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x14641ed` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x14641ed` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x14641ed` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x14641ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x14641ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x14641ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 897 | `0x14641f9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000a14, 4), (const, 0x14, 4)` | Integer addition |
| 898 | `0x14641f9` | **CAST** | `(unique, 0x10000a14, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 899 | `0x14641fd` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 900 | `0x14641fd` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x14641fd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x14641fd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x14641fd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x14641fd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x14641fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x14641fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 907 | `0x146420c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e8c0, 4)` | Direct function call |
| 908 | `0x146420c` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x146420c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x146420c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x146420c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x146420c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x146420c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x146420c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 915 | `0x1464218` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000a10, 4), (const, 0x14, 4)` | Integer addition |
| 916 | `0x1464218` | **CAST** | `(unique, 0x10000a10, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 917 | `0x146421c` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 918 | `0x146421c` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x146421c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x146421c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x146421c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x146421c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x146421c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x146421c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 925 | `0x146422c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 926 | `0x146422c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 927 | `0x146422f` | **INT_ADD** | `(unique, 0x10000a60, 4)` | `(unique, 0x10000a5c, 4), (const, 0x4, 4)` | Integer addition |
| 928 | `0x146422f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 929 | `0x146422f` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x146422f` | **CAST** | `(unique, 0x10000a5c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 931 | `0x146422f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 932 | `0x1464238` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 933 | `0x1464238` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 934 | `0x146423b` | **INT_ADD** | `(unique, 0x10000a68, 4)` | `(unique, 0x10000a64, 4), (const, 0x8, 4)` | Integer addition |
| 935 | `0x146423b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 936 | `0x146423b` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x146423b` | **CAST** | `(unique, 0x10000a64, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 938 | `0x146423b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 939 | `0x1464246` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 940 | `0x1464246` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 941 | `0x1464246` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 942 | `0x146424a` | **CBRANCH** | `` | `(ram, 0x146455e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 943 | `0x1464253` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 944 | `0x146425c` | **CALL** | `` | `(ram, 0x1467f7c, 8), (stack, 0x8, 4), (const, 0x0, 4), (u...` | Direct function call |
| 945 | `0x146425c` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x146425c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x146425c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x146425c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x146425c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x146425c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x146425c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x146425c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x146425c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 954 | `0x1464267` | **INT_ADD** | `(unique, 0x1000096c, 4)` | `(unique, 0x10000968, 4), (const, 0x10, 4)` | Integer addition |
| 955 | `0x1464267` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 956 | `0x1464267` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x1464267` | **CAST** | `(unique, 0x10000968, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 958 | `0x1464267` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 959 | `0x146426e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 960 | `0x146427e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e8e8, 4), (const, 0x0, 4...` | Direct function call |
| 961 | `0x146427e` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x146427e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x146427e` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x146427e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x146427e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x146427e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x146427e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x146427e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x146427e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 970 | `0x146428c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1464dec, 8), (const, 0x80000002, 4), (register, 0...` | Direct function call |
| 971 | `0x146428c` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x146428c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x146428c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x146428c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x146428c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x146428c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x146428c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x146428c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x146428c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 980 | `0x1464291` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 981 | `0x1464293` | **CBRANCH** | `` | `(ram, 0x146455c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 982 | `0x1464299` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 983 | `0x14642a0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 984 | `0x14642a4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 985 | `0x14642b4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e91c, 4), (const, 0x0, 4...` | Direct function call |
| 986 | `0x14642b4` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x14642b4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x14642b4` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x14642b4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x14642b4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x14642b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x14642b4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x14642b4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x14642b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x14642b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 996 | `0x14642c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1464ebc, 8), (stack, 0xfffffffffffffff0, 4), (reg...` | Direct function call |
| 997 | `0x14642c1` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x14642c1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x14642c1` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x14642c1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x14642c1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x14642c1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x14642c1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x14642c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x14642c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x14642c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1007 | `0x14642c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1008 | `0x14642c8` | **CBRANCH** | `` | `(ram, 0x1464553, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1009 | `0x14642ce` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 4), (stack, 0xffffffffffffff7c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1010 | `0x14642d2` | **CBRANCH** | `` | `(ram, 0x14642f4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1011 | `0x14642d4` | **INT_SEXT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff5c, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1012 | `0x14642db` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffd0, 4)` | Integer addition |
| | | | | | |
| 1013 | `0x14642e1` | **INT_ADD** | `(unique, 0x10000974, 4)` | `(unique, 0x10000970, 4), (const, 0x4, 4)` | Integer addition |
| 1014 | `0x14642e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 1015 | `0x14642e1` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x14642e1` | **CAST** | `(unique, 0x10000970, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1017 | `0x14642e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000974, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1018 | `0x14642e4` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff5e, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1019 | `0x14642eb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffd0, 4)` | Integer addition |
| | | | | | |
| 1020 | `0x14642f1` | **INT_ADD** | `(unique, 0x1000097c, 4)` | `(unique, 0x10000978, 4), (const, 0x8, 4)` | Integer addition |
| 1021 | `0x14642f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 1022 | `0x14642f1` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x14642f1` | **CAST** | `(unique, 0x10000978, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1024 | `0x14642f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1025 | `0x14642f4` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 1026 | `0x14642f4` | **MULTIEQUAL** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (ram, 0x41d0e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1027 | `0x14642fb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1028 | `0x14642ff` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1029 | `0x146430f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e930, 4), (const, 0x0, 4...` | Direct function call |
| 1030 | `0x146430f` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x146430f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x146430f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x146430f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x146430f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x146430f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x146430f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x146430f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1038 | `0x146431c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1464ebc, 8), (stack, 0xfffffffffffffff0, 4), (reg...` | Direct function call |
| 1039 | `0x146431c` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x146431c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x146431c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x146431c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x146431c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x146431c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x146431c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x146431c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1047 | `0x1464321` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1048 | `0x1464323` | **CBRANCH** | `` | `(ram, 0x1464553, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1049 | `0x1464329` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1050 | `0x1464330` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469b41, 8), (unique, 0x6800, 4)` | Direct function call |
| 1051 | `0x1464330` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x1464330` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x1464330` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x1464330` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x1464330` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x1464330` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x1464330` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x1464330` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1059 | `0x146433b` | **INT_ADD** | `(unique, 0x10000984, 4)` | `(unique, 0x10000980, 4), (const, 0xc, 4)` | Integer addition |
| 1060 | `0x146433b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1061 | `0x146433b` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x146433b` | **CAST** | `(unique, 0x10000980, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1063 | `0x146433b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000984, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1064 | `0x146433e` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1065 | `0x1464345` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1066 | `0x1464349` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1067 | `0x1464359` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e948, 4), (const, 0x0, 4...` | Direct function call |
| 1068 | `0x1464359` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x1464359` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x1464359` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x1464359` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x1464359` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x1464359` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x1464359` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x1464359` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1076 | `0x1464366` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1464ebc, 8), (stack, 0xfffffffffffffff0, 4), (reg...` | Direct function call |
| 1077 | `0x1464366` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x1464366` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x1464366` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x1464366` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x1464366` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x1464366` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x1464366` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x1464366` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1085 | `0x146436b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1086 | `0x146436d` | **CBRANCH** | `` | `(ram, 0x1464553, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1087 | `0x1464376` | **INT_ADD** | `(unique, 0x1000098c, 4)` | `(unique, 0x10000988, 4), (const, 0x4, 4)` | Integer addition |
| 1088 | `0x1464376` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1089 | `0x1464376` | **CAST** | `(unique, 0x10000988, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1090 | `0x1464376` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1091 | `0x146437f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1092 | `0x1464386` | **CBRANCH** | `` | `(ram, 0x14643a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1093 | `0x1464388` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1094 | `0x146438f` | **CBRANCH** | `` | `(ram, 0x14643db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1095 | `0x1464391` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1096 | `0x1464398` | **CBRANCH** | `` | `(ram, 0x14644ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1097 | `0x14643a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e958, 4)` | Direct function call |
| 1098 | `0x14643a8` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x14643a8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x14643a8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x14643a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x14643a8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x14643a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x14643a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x14643a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1106 | `0x14643b4` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000990, 4), (const, 0x14, 4)` | Integer addition |
| 1107 | `0x14643b4` | **CAST** | `(unique, 0x10000990, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1108 | `0x14643b8` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 1109 | `0x14643b8` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x14643b8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x14643b8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x14643b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x14643b8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x14643b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x14643b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x14643b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1117 | `0x14643c0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1118 | `0x14643ca` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000994, 4), (const, 0x14, 4)` | Integer addition |
| 1119 | `0x14643ca` | **CAST** | `(unique, 0x10000994, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1120 | `0x14643ce` | **CALL** | `` | `(ram, 0x1467dac, 8), (register, 0x0, 4), (unique, 0x6800, 4)` | Direct function call |
| 1121 | `0x14643ce` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x14643ce` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x14643ce` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x14643ce` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x14643ce` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x14643ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x14643ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x14643ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1129 | `0x14643d6` | **BRANCH** | `` | `(ram, 0x1464553, 1)` | Unconditional jump to target address |
| | | | | | |
| 1130 | `0x14643de` | **INT_ADD** | `(unique, 0x1000099c, 4)` | `(unique, 0x10000998, 4), (const, 0x8, 4)` | Integer addition |
| 1131 | `0x14643de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1132 | `0x14643de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1133 | `0x14643de` | **CAST** | `(unique, 0x10000998, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1134 | `0x14643de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1135 | `0x14643e2` | **CBRANCH** | `` | `(ram, 0x146441c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1136 | `0x14643e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e970, 4)` | Direct function call |
| 1137 | `0x14643e9` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xc82, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x14643e9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc82, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x14643e9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc82, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x14643e9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc82, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x14643e9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc82, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x14643e9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc82, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x14643e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc82, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x14643e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1145 | `0x14643f5` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x100009c4, 4), (const, 0x14, 4)` | Integer addition |
| 1146 | `0x14643f5` | **CAST** | `(unique, 0x100009c4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1147 | `0x14643f9` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 1148 | `0x14643f9` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x14643f9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x14643f9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x14643f9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x14643f9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x14643f9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x14643f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x14643f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1156 | `0x1464401` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1157 | `0x146440b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100009c8, 4), (const, 0x14, 4)` | Integer addition |
| 1158 | `0x146440b` | **CAST** | `(unique, 0x100009c8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1159 | `0x146440f` | **CALL** | `` | `(ram, 0x1467dac, 8), (register, 0x4, 4), (unique, 0x6800, 4)` | Direct function call |
| 1160 | `0x146440f` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xcc0, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x146440f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcc0, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x146440f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcc0, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x146440f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcc0, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x146440f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcc0, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x146440f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcc0, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x146440f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc0, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x146440f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1168 | `0x1464417` | **BRANCH** | `` | `(ram, 0x14644b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 1169 | `0x146441f` | **INT_ADD** | `(unique, 0x100009a4, 4)` | `(unique, 0x100009a0, 4), (const, 0x8, 4)` | Integer addition |
| 1170 | `0x146441f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1171 | `0x146441f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1172 | `0x146441f` | **CAST** | `(unique, 0x100009a0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1173 | `0x146441f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1174 | `0x1464423` | **CBRANCH** | `` | `(ram, 0x146445a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1175 | `0x146442a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e988, 4)` | Direct function call |
| 1176 | `0x146442a` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x146442a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x146442a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x146442a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x146442a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x146442a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x146442a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x146442a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1184 | `0x1464436` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100009bc, 4), (const, 0x14, 4)` | Integer addition |
| 1185 | `0x1464436` | **CAST** | `(unique, 0x100009bc, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1186 | `0x146443a` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 1187 | `0x146443a` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x146443a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x146443a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x146443a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x146443a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x146443a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x146443a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x146443a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1195 | `0x1464442` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1196 | `0x146444c` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x100009c0, 4), (const, 0x14, 4)` | Integer addition |
| 1197 | `0x146444c` | **CAST** | `(unique, 0x100009c0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1198 | `0x1464450` | **CALL** | `` | `(ram, 0x1467dac, 8), (register, 0x8, 4), (unique, 0x6800, 4)` | Direct function call |
| 1199 | `0x1464450` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x1464450` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x1464450` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x1464450` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x1464450` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x1464450` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x1464450` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x1464450` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1207 | `0x1464458` | **BRANCH** | `` | `(ram, 0x14644b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 1208 | `0x146445d` | **INT_ADD** | `(unique, 0x100009ac, 4)` | `(unique, 0x100009a8, 4), (const, 0x8, 4)` | Integer addition |
| 1209 | `0x146445d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1210 | `0x146445d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1211 | `0x146445d` | **CAST** | `(unique, 0x100009a8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1212 | `0x146445d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1213 | `0x1464461` | **CBRANCH** | `` | `(ram, 0x1464498, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1214 | `0x1464468` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e9a0, 4)` | Direct function call |
| 1215 | `0x1464468` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x1464468` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x1464468` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x1464468` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x1464468` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x1464468` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x1464468` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x1464468` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1223 | `0x1464474` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100009b4, 4), (const, 0x14, 4)` | Integer addition |
| 1224 | `0x1464474` | **CAST** | `(unique, 0x100009b4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1225 | `0x1464478` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 1226 | `0x1464478` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x1464478` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x1464478` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x1464478` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x1464478` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x1464478` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x1464478` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x1464478` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1234 | `0x1464480` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1235 | `0x146448a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100009b8, 4), (const, 0x14, 4)` | Integer addition |
| 1236 | `0x146448a` | **CAST** | `(unique, 0x100009b8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1237 | `0x146448e` | **CALL** | `` | `(ram, 0x1467dac, 8), (register, 0x0, 4), (unique, 0x6800, 4)` | Direct function call |
| 1238 | `0x146448e` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x146448e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x146448e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x146448e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x146448e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x146448e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x146448e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x146448e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1246 | `0x1464496` | **BRANCH** | `` | `(ram, 0x14644b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 1247 | `0x146449d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e9cc, 4)` | Direct function call |
| 1248 | `0x146449d` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x146449d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x146449d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x146449d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x146449d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x146449d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x146449d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x146449d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1256 | `0x14644a9` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100009b0, 4), (const, 0x14, 4)` | Integer addition |
| 1257 | `0x14644a9` | **CAST** | `(unique, 0x100009b0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1258 | `0x14644ad` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 1259 | `0x14644ad` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x14644ad` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x14644ad` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x14644ad` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x14644ad` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x14644ad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x14644ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x14644ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1267 | `0x14644bd` | **INT_ADD** | `(unique, 0x100009d0, 4)` | `(unique, 0x100009cc, 4), (const, 0x8, 4)` | Integer addition |
| 1268 | `0x14644bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1269 | `0x14644bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1270 | `0x14644bd` | **CAST** | `(unique, 0x100009cc, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1271 | `0x14644bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1272 | `0x14644c1` | **CBRANCH** | `` | `(ram, 0x1464534, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1273 | `0x14644c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1463a5c, 8)` | Direct function call |
| 1274 | `0x14644c3` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x14644c3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x14644c3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x14644c3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x14644c3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x14644c3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x14644c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x14644c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1282 | `0x14644c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1283 | `0x14644ca` | **CBRANCH** | `` | `(ram, 0x1464501, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1284 | `0x14644d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e9f4, 4)` | Direct function call |
| 1285 | `0x14644d1` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x14644d1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x14644d1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x14644d1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x14644d1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x14644d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x14644d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x14644d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1293 | `0x14644dd` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100009dc, 4), (const, 0x14, 4)` | Integer addition |
| 1294 | `0x14644dd` | **CAST** | `(unique, 0x100009dc, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1295 | `0x14644e1` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 1296 | `0x14644e1` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x14644e1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x14644e1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x14644e1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x14644e1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x14644e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x14644e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x14644e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1304 | `0x14644e9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1305 | `0x14644f3` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x100009e0, 4), (const, 0x14, 4)` | Integer addition |
| 1306 | `0x14644f3` | **CAST** | `(unique, 0x100009e0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1307 | `0x14644f7` | **CALL** | `` | `(ram, 0x1467dac, 8), (register, 0x8, 4), (unique, 0x6800, 4)` | Direct function call |
| 1308 | `0x14644f7` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x14644f7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x14644f7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x14644f7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x14644f7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x14644f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x14644f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x14644f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1316 | `0x14644ff` | **BRANCH** | `` | `(ram, 0x1464534, 1)` | Unconditional jump to target address |
| | | | | | |
| 1317 | `0x1464506` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41ea1c, 4)` | Direct function call |
| 1318 | `0x1464506` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x1464506` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x1464506` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x1464506` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x1464506` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x1464506` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x1464506` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x1464506` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1326 | `0x1464512` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100009d4, 4), (const, 0x14, 4)` | Integer addition |
| 1327 | `0x1464512` | **CAST** | `(unique, 0x100009d4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1328 | `0x1464516` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 1329 | `0x1464516` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x1464516` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x1464516` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x1464516` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x1464516` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x1464516` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x1464516` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x1464516` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1337 | `0x146451e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1338 | `0x1464528` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x100009d8, 4), (const, 0x14, 4)` | Integer addition |
| 1339 | `0x1464528` | **CAST** | `(unique, 0x100009d8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1340 | `0x146452c` | **CALL** | `` | `(ram, 0x1467dac, 8), (register, 0x8, 4), (unique, 0x6800, 4)` | Direct function call |
| 1341 | `0x146452c` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x146452c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x146452c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x146452c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x146452c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x146452c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x146452c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x146452c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1349 | `0x146453b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41ea44, 4)` | Direct function call |
| 1350 | `0x146453b` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x146453b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x146453b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x146453b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x146453b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x146453b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x146453b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x146453b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1358 | `0x1464547` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100009e4, 4), (const, 0x14, 4)` | Integer addition |
| 1359 | `0x1464547` | **CAST** | `(unique, 0x100009e4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1360 | `0x146454b` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 1361 | `0x146454b` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x146454b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x146454b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x146454b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x146454b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x146454b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x146454b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x146454b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1369 | `0x1464553` | **MULTIEQUAL** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (ram, 0x41d0e0, 4), (ram, 0x41d0e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x1464553` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x1464553` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x1464553` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x1464553` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x1464553` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x1464553` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x1464553` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1377 | `0x1464557` | **CALL** | `` | `(ram, 0x1464f8c, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 1378 | `0x1464557` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x1464557` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x1464557` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x1464557` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x1464557` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x1464557` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x1464557` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x1464557` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1386 | `0x1464569` | **MULTIEQUAL** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (ram, 0x41d0e0, 4), (ram, 0x41d0e0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1387 | `0x146457b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1388 | `0x146457b` | **COPY** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4)` | Direct copy/assignment of a value |
| 1389 | `0x146457b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1390 | `0x146457b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1391 | `0x146457b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1392 | `0x146457b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1393 | `0x146457b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1394 | `0x146457b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1395 | `0x146457b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1396 | `0x146457b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1397 | `0x146457b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1398 | `0x146457b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1399 | `0x146457b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1400 | `0x146457e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1401 | `0x146457e` | **COPY** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4)` | Direct copy/assignment of a value |
| 1402 | `0x146457e` | **COPY** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4)` | Direct copy/assignment of a value |
| 1403 | `0x146457e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1404 | `0x146457e` | **COPY** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4)` | Direct copy/assignment of a value |
| 1405 | `0x146457e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1406 | `0x146457e` | **COPY** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4)` | Direct copy/assignment of a value |
| 1407 | `0x146457e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1408 | `0x146457e` | **COPY** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4)` | Direct copy/assignment of a value |
| 1409 | `0x146457e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1410 | `0x146457e` | **COPY** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4)` | Direct copy/assignment of a value |
| 1411 | `0x146457e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1412 | `0x146457e` | **COPY** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4)` | Direct copy/assignment of a value |
| 1413 | `0x146457e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1414 | `0x146457e` | **COPY** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4)` | Direct copy/assignment of a value |
| 1415 | `0x146457e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1416 | `0x146457e` | **COPY** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4)` | Direct copy/assignment of a value |
| 1417 | `0x146457e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1418 | `0x146457e` | **COPY** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4)` | Direct copy/assignment of a value |
| 1419 | `0x146457e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1420 | `0x146457e` | **COPY** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4)` | Direct copy/assignment of a value |
| 1421 | `0x146457e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1422 | `0x146457e` | **COPY** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4)` | Direct copy/assignment of a value |
| 1423 | `0x146457e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |