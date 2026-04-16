_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 753 | `0x113835a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa28, 4)` | Integer equality comparison (==) |
| | | | | | |
| 754 | `0x1138364` | **CBRANCH** | `` | `(ram, 0x11383b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 755 | `0x113836b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfd7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 756 | `0x1138375` | **CBRANCH** | `` | `(ram, 0x113847f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 757 | `0x1138383` | **INT_ADD** | `(unique, 0x10000af2, 4)` | `(unique, 0x10000aee, 4), (const, 0x4, 4)` | Integer addition |
| 758 | `0x1138383` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 4)` | Store value to memory address |
| 759 | `0x1138383` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x1138383` | **CAST** | `(unique, 0x10000aee, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 761 | `0x1138383` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000af2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x113838d` | **INT_ADD** | `(unique, 0x10000afa, 4)` | `(unique, 0x10000af6, 4), (const, 0x8, 4)` | Integer addition |
| 763 | `0x113838d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 764 | `0x113838d` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x113838d` | **CAST** | `(unique, 0x10000af6, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 766 | `0x113838d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000afa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 767 | `0x1138399` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x100008fe, 4)` | Direct function call |
| 768 | `0x1138399` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x1138399` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x1138399` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x1138399` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x1138399` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x1138399` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x1138399` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x1138399` | **PTRSUB** | `(unique, 0x100008fe, 4)` | `(const, 0x0, 4), (const, 0x1543b90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 776 | `0x11383a5` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000afe, 4), (const, 0x14, 4)` | Integer addition |
| 777 | `0x11383a5` | **CAST** | `(unique, 0x10000afe, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 778 | `0x11383a9` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 779 | `0x11383a9` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x11383a9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x11383a9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x11383a9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x11383a9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x11383a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x11383a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 786 | `0x11383b9` | **INT_ADD** | `(unique, 0x10000b06, 4)` | `(unique, 0x10000b02, 4), (const, 0x4, 4)` | Integer addition |
| 787 | `0x11383b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 4)` | Store value to memory address |
| 788 | `0x11383b9` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x11383b9` | **CAST** | `(unique, 0x10000b02, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 790 | `0x11383b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b06, 4)` | Type cast without changing bit representation |
| | | | | | |
| 791 | `0x11383c3` | **INT_ADD** | `(unique, 0x10000b0e, 4)` | `(unique, 0x10000b0a, 4), (const, 0x8, 4)` | Integer addition |
| 792 | `0x11383c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 793 | `0x11383c3` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x11383c3` | **CAST** | `(unique, 0x10000b0a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 795 | `0x11383c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 796 | `0x11383cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x10000902, 4)` | Direct function call |
| 797 | `0x11383cf` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x11383cf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x11383cf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x11383cf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x11383cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x11383cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x11383cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x11383cf` | **PTRSUB** | `(unique, 0x10000902, 4)` | `(const, 0x0, 4), (const, 0x1543ba8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 805 | `0x11383db` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000b12, 4), (const, 0x14, 4)` | Integer addition |
| 806 | `0x11383db` | **CAST** | `(unique, 0x10000b12, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 807 | `0x11383df` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 808 | `0x11383df` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x11383df` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x11383df` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x11383df` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x11383df` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x11383df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x11383df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 815 | `0x11383ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 816 | `0x11383ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 817 | `0x11383f0` | **CBRANCH** | `` | `(ram, 0x1138447, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 818 | `0x11383f5` | **LOAD** | `(unique, 0x100009f2, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 819 | `0x11383f5` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 820 | `0x11383f5` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100009f2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 821 | `0x11383ff` | **INT_EQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 822 | `0x11383ff` | **CBRANCH** | `` | `(ram, 0x1138447, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 823 | `0x1138406` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x10000906, 4)` | Direct function call |
| 824 | `0x1138406` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x1138406` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x1138406` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x1138406` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x1138406` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x1138406` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x1138406` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x1138406` | **PTRSUB** | `(unique, 0x10000906, 4)` | `(const, 0x0, 4), (const, 0x1543bc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 832 | `0x1138412` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000b16, 4), (const, 0x14, 4)` | Integer addition |
| 833 | `0x1138412` | **CAST** | `(unique, 0x10000b16, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 834 | `0x1138416` | **CALL** | `` | `(ram, 0x115b470, 8), (register, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 835 | `0x1138416` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x1138416` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x1138416` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x1138416` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x1138416` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x1138416` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x1138416` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 842 | `0x1138420` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 843 | `0x1138427` | **LOAD** | `(unique, 0x100009f6, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 844 | `0x1138427` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 845 | `0x1138427` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 846 | `0x1138427` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100009f6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 847 | `0x113842f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12aa729, 8), (register, 0x8, 4), (unique, 0x6600,...` | Direct function call |
| 848 | `0x113842f` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x113842f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x113842f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x113842f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x113842f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x113842f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x113842f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 855 | `0x113843b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000b1a, 4), (const, 0x14, 4)` | Integer addition |
| 856 | `0x113843b` | **CAST** | `(unique, 0x10000b1a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 857 | `0x113843f` | **CALL** | `` | `(ram, 0x115b470, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 858 | `0x113843f` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x113843f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x113843f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x113843f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x113843f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x113843f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x113843f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 865 | `0x113844f` | **INT_ADD** | `(unique, 0x10000ade, 4)` | `(unique, 0x10000ada, 4), (const, 0x4, 4)` | Integer addition |
| 866 | `0x113844f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 4)` | Store value to memory address |
| 867 | `0x113844f` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x113844f` | **CAST** | `(unique, 0x10000ada, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 869 | `0x113844f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ade, 4)` | Type cast without changing bit representation |
| | | | | | |
| 870 | `0x1138459` | **INT_ADD** | `(unique, 0x10000ae6, 4)` | `(unique, 0x10000ae2, 4), (const, 0x8, 4)` | Integer addition |
| 871 | `0x1138459` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 872 | `0x1138459` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x1138459` | **CAST** | `(unique, 0x10000ae2, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 874 | `0x1138459` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ae6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 875 | `0x1138465` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x1000090a, 4)` | Direct function call |
| 876 | `0x1138465` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x1138465` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x1138465` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x1138465` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x1138465` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x1138465` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x1138465` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x1138465` | **PTRSUB** | `(unique, 0x1000090a, 4)` | `(const, 0x0, 4), (const, 0x1543bd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 884 | `0x1138471` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000aea, 4), (const, 0x14, 4)` | Integer addition |
| 885 | `0x1138471` | **CAST** | `(unique, 0x10000aea, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 886 | `0x1138475` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 887 | `0x1138475` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x1138475` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x1138475` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x1138475` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x1138475` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x1138475` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x1138475` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 894 | `0x1138482` | **INT_ADD** | `(unique, 0x10000ac6, 4)` | `(unique, 0x10000ac2, 4), (const, 0x4, 4)` | Integer addition |
| 895 | `0x1138482` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 4)` | Store value to memory address |
| 896 | `0x1138482` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x1138482` | **CAST** | `(unique, 0x10000ac2, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 898 | `0x1138482` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 899 | `0x113848c` | **INT_ADD** | `(unique, 0x10000ace, 4)` | `(unique, 0x10000aca, 4), (const, 0x8, 4)` | Integer addition |
| 900 | `0x113848c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 901 | `0x113848c` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x113848c` | **CAST** | `(unique, 0x10000aca, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 903 | `0x113848c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ace, 4)` | Type cast without changing bit representation |
| | | | | | |
| 904 | `0x1138493` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1137d10, 8)` | Direct function call |
| 905 | `0x1138493` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x1138493` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x1138493` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x1138493` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x1138493` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x1138493` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x1138493` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 912 | `0x1138498` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 913 | `0x113849a` | **CBRANCH** | `` | `(ram, 0x11384bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 914 | `0x11384a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x1000090e, 4)` | Direct function call |
| 915 | `0x11384a1` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x11384a1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x11384a1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x11384a1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x11384a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x11384a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x11384a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x11384a1` | **PTRSUB** | `(unique, 0x1000090e, 4)` | `(const, 0x0, 4), (const, 0x1543c00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 923 | `0x11384ad` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000ad6, 4), (const, 0x14, 4)` | Integer addition |
| 924 | `0x11384ad` | **CAST** | `(unique, 0x10000ad6, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 925 | `0x11384b1` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 926 | `0x11384b1` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x11384b1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x11384b1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x11384b1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x11384b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x11384b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x11384b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 933 | `0x11384c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x10000912, 4)` | Direct function call |
| 934 | `0x11384c0` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x11384c0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x11384c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x11384c0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x11384c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x11384c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x11384c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x11384c0` | **PTRSUB** | `(unique, 0x10000912, 4)` | `(const, 0x0, 4), (const, 0x1543c28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 942 | `0x11384cc` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000ad2, 4), (const, 0x14, 4)` | Integer addition |
| 943 | `0x11384cc` | **CAST** | `(unique, 0x10000ad2, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 944 | `0x11384d0` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 945 | `0x11384d0` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x11384d0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x11384d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x11384d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x11384d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x11384d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x11384d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 952 | `0x11384e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 953 | `0x11384e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 954 | `0x11384e3` | **INT_ADD** | `(unique, 0x10000b22, 4)` | `(unique, 0x10000b1e, 4), (const, 0x4, 4)` | Integer addition |
| 955 | `0x11384e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 956 | `0x11384e3` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x11384e3` | **CAST** | `(unique, 0x10000b1e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 958 | `0x11384e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b22, 4)` | Type cast without changing bit representation |
| | | | | | |
| 959 | `0x11384ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 960 | `0x11384ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 961 | `0x11384ef` | **INT_ADD** | `(unique, 0x10000b2a, 4)` | `(unique, 0x10000b26, 4), (const, 0x8, 4)` | Integer addition |
| 962 | `0x11384ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 963 | `0x11384ef` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x11384ef` | **CAST** | `(unique, 0x10000b26, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 965 | `0x11384ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 966 | `0x11384fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 967 | `0x11384fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 968 | `0x11384fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 969 | `0x11384fe` | **CBRANCH** | `` | `(ram, 0x1138812, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 970 | `0x1138507` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 971 | `0x1138510` | **CALL** | `` | `(ram, 0x115ae00, 8), (stack, 0x8, 4), (const, 0x0, 4), (u...` | Direct function call |
| 972 | `0x1138510` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x1138510` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x1138510` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x1138510` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x1138510` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x1138510` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x1138510` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x1138510` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x1138510` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 981 | `0x113851b` | **INT_ADD** | `(unique, 0x10000a2e, 4)` | `(unique, 0x10000a2a, 4), (const, 0x10, 4)` | Integer addition |
| 982 | `0x113851b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 983 | `0x113851b` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x113851b` | **CAST** | `(unique, 0x10000a2a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 985 | `0x113851b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 986 | `0x1138522` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 987 | `0x1138532` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x10000916, 4), (const, 0x0...` | Direct function call |
| 988 | `0x1138532` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x1138532` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x1138532` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x1138532` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x1138532` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x1138532` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x1138532` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x1138532` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x1138532` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x1138532` | **PTRSUB** | `(unique, 0x10000916, 4)` | `(const, 0x0, 4), (const, 0x1543c50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 998 | `0x1138540` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113a820, 8), (const, 0x80000002, 4), (register, 0...` | Direct function call |
| 999 | `0x1138540` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x1138540` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x1138540` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x1138540` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x1138540` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x1138540` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x1138540` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x1138540` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x1138540` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1008 | `0x1138545` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1009 | `0x1138547` | **CBRANCH** | `` | `(ram, 0x1138810, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1010 | `0x113854d` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1011 | `0x1138554` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1012 | `0x1138558` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1013 | `0x1138568` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x1000091a, 4), (const, 0x0...` | Direct function call |
| 1014 | `0x1138568` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x1138568` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x1138568` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x1138568` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x1138568` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x1138568` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x1138568` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x1138568` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x1138568` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x1138568` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x1138568` | **PTRSUB** | `(unique, 0x1000091a, 4)` | `(const, 0x0, 4), (const, 0x1543c84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1025 | `0x1138575` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113a8f0, 8), (stack, 0xfffffffffffffff0, 4), (reg...` | Direct function call |
| 1026 | `0x1138575` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x1138575` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x1138575` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x1138575` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x1138575` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x1138575` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x1138575` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x1138575` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x1138575` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x1138575` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1036 | `0x113857a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1037 | `0x113857c` | **CBRANCH** | `` | `(ram, 0x1138807, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1038 | `0x1138582` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 4), (stack, 0xffffffffffffff7c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1039 | `0x1138586` | **CBRANCH** | `` | `(ram, 0x11385a8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1040 | `0x1138588` | **INT_SEXT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff5c, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1041 | `0x113858f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffd0, 4)` | Integer addition |
| | | | | | |
| 1042 | `0x1138595` | **INT_ADD** | `(unique, 0x10000a36, 4)` | `(unique, 0x10000a32, 4), (const, 0x4, 4)` | Integer addition |
| 1043 | `0x1138595` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 1044 | `0x1138595` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x1138595` | **CAST** | `(unique, 0x10000a32, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1046 | `0x1138595` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1047 | `0x1138598` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff5e, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1048 | `0x113859f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffd0, 4)` | Integer addition |
| | | | | | |
| 1049 | `0x11385a5` | **INT_ADD** | `(unique, 0x10000a3e, 4)` | `(unique, 0x10000a3a, 4), (const, 0x8, 4)` | Integer addition |
| 1050 | `0x11385a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 1051 | `0x11385a5` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x11385a5` | **CAST** | `(unique, 0x10000a3a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1053 | `0x11385a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a3e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1054 | `0x11385a8` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 1055 | `0x11385a8` | **MULTIEQUAL** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (ram, 0x15576fe, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1056 | `0x11385af` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1057 | `0x11385b3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1058 | `0x11385c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x1000091e, 4), (const, 0x0...` | Direct function call |
| 1059 | `0x11385c3` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x11385c3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x11385c3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x11385c3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x11385c3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x11385c3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x11385c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x11385c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x11385c3` | **PTRSUB** | `(unique, 0x1000091e, 4)` | `(const, 0x0, 4), (const, 0x1543c98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1068 | `0x11385d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113a8f0, 8), (stack, 0xfffffffffffffff0, 4), (reg...` | Direct function call |
| 1069 | `0x11385d0` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x11385d0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x11385d0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x11385d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x11385d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x11385d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x11385d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x11385d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1077 | `0x11385d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1078 | `0x11385d7` | **CBRANCH** | `` | `(ram, 0x1138807, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1079 | `0x11385dd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1080 | `0x11385e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d302, 8), (unique, 0x6800, 4)` | Direct function call |
| 1081 | `0x11385e4` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x11385e4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x11385e4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x11385e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x11385e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x11385e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x11385e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x11385e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1089 | `0x11385ef` | **INT_ADD** | `(unique, 0x10000a46, 4)` | `(unique, 0x10000a42, 4), (const, 0xc, 4)` | Integer addition |
| 1090 | `0x11385ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1091 | `0x11385ef` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x11385ef` | **CAST** | `(unique, 0x10000a42, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1093 | `0x11385ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a46, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1094 | `0x11385f2` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1095 | `0x11385f9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1096 | `0x11385fd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1097 | `0x113860d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x10000922, 4), (const, 0x0...` | Direct function call |
| 1098 | `0x113860d` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x113860d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x113860d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x113860d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x113860d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x113860d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x113860d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x113860d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x113860d` | **PTRSUB** | `(unique, 0x10000922, 4)` | `(const, 0x0, 4), (const, 0x1543cb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1107 | `0x113861a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113a8f0, 8), (stack, 0xfffffffffffffff0, 4), (reg...` | Direct function call |
| 1108 | `0x113861a` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x113861a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x113861a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x113861a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x113861a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x113861a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x113861a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x113861a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1116 | `0x113861f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1117 | `0x1138621` | **CBRANCH** | `` | `(ram, 0x1138807, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1118 | `0x113862a` | **INT_ADD** | `(unique, 0x10000a4e, 4)` | `(unique, 0x10000a4a, 4), (const, 0x4, 4)` | Integer addition |
| 1119 | `0x113862a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1120 | `0x113862a` | **CAST** | `(unique, 0x10000a4a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1121 | `0x113862a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1122 | `0x1138633` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1123 | `0x113863a` | **CBRANCH** | `` | `(ram, 0x1138657, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1124 | `0x113863c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1125 | `0x1138643` | **CBRANCH** | `` | `(ram, 0x113868f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1126 | `0x1138645` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1127 | `0x113864c` | **CBRANCH** | `` | `(ram, 0x113876e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1128 | `0x113865c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x10000926, 4)` | Direct function call |
| 1129 | `0x113865c` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x113865c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x113865c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x113865c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x113865c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x113865c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x113865c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x113865c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x113865c` | **PTRSUB** | `(unique, 0x10000926, 4)` | `(const, 0x0, 4), (const, 0x1543cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1138 | `0x1138668` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000a52, 4), (const, 0x14, 4)` | Integer addition |
| 1139 | `0x1138668` | **CAST** | `(unique, 0x10000a52, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1140 | `0x113866c` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 1141 | `0x113866c` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x113866c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x113866c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x113866c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x113866c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x113866c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x113866c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x113866c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1149 | `0x1138674` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1150 | `0x113867e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000a56, 4), (const, 0x14, 4)` | Integer addition |
| 1151 | `0x113867e` | **CAST** | `(unique, 0x10000a56, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1152 | `0x1138682` | **CALL** | `` | `(ram, 0x115b470, 8), (register, 0x0, 4), (unique, 0x6800, 4)` | Direct function call |
| 1153 | `0x1138682` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x1138682` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x1138682` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x1138682` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x1138682` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x1138682` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x1138682` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x1138682` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1161 | `0x113868a` | **BRANCH** | `` | `(ram, 0x1138807, 1)` | Unconditional jump to target address |
| | | | | | |
| 1162 | `0x1138692` | **INT_ADD** | `(unique, 0x10000a5e, 4)` | `(unique, 0x10000a5a, 4), (const, 0x8, 4)` | Integer addition |
| 1163 | `0x1138692` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1164 | `0x1138692` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1165 | `0x1138692` | **CAST** | `(unique, 0x10000a5a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1166 | `0x1138692` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a5e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1167 | `0x1138696` | **CBRANCH** | `` | `(ram, 0x11386d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1168 | `0x113869d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x1000092a, 4)` | Direct function call |
| 1169 | `0x113869d` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xc82, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x113869d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc82, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x113869d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc82, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x113869d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc82, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x113869d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc82, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x113869d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc82, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x113869d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc82, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x113869d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc82, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x113869d` | **PTRSUB** | `(unique, 0x1000092a, 4)` | `(const, 0x0, 4), (const, 0x1543cd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1178 | `0x11386a9` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000a86, 4), (const, 0x14, 4)` | Integer addition |
| 1179 | `0x11386a9` | **CAST** | `(unique, 0x10000a86, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1180 | `0x11386ad` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 1181 | `0x11386ad` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x11386ad` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x11386ad` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x11386ad` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x11386ad` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x11386ad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x11386ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x11386ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1189 | `0x11386b5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1190 | `0x11386bf` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000a8a, 4), (const, 0x14, 4)` | Integer addition |
| 1191 | `0x11386bf` | **CAST** | `(unique, 0x10000a8a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1192 | `0x11386c3` | **CALL** | `` | `(ram, 0x115b470, 8), (register, 0x4, 4), (unique, 0x6800, 4)` | Direct function call |
| 1193 | `0x11386c3` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xcc0, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x11386c3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcc0, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x11386c3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcc0, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x11386c3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcc0, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x11386c3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcc0, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x11386c3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcc0, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x11386c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc0, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x11386c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1201 | `0x11386cb` | **BRANCH** | `` | `(ram, 0x1138769, 1)` | Unconditional jump to target address |
| | | | | | |
| 1202 | `0x11386d3` | **INT_ADD** | `(unique, 0x10000a66, 4)` | `(unique, 0x10000a62, 4), (const, 0x8, 4)` | Integer addition |
| 1203 | `0x11386d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1204 | `0x11386d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1205 | `0x11386d3` | **CAST** | `(unique, 0x10000a62, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1206 | `0x11386d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a66, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1207 | `0x11386d7` | **CBRANCH** | `` | `(ram, 0x113870e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1208 | `0x11386de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x1000092e, 4)` | Direct function call |
| 1209 | `0x11386de` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x11386de` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x11386de` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x11386de` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x11386de` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x11386de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x11386de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x11386de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x11386de` | **PTRSUB** | `(unique, 0x1000092e, 4)` | `(const, 0x0, 4), (const, 0x1543cf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1218 | `0x11386ea` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000a7e, 4), (const, 0x14, 4)` | Integer addition |
| 1219 | `0x11386ea` | **CAST** | `(unique, 0x10000a7e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1220 | `0x11386ee` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 1221 | `0x11386ee` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x11386ee` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x11386ee` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x11386ee` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x11386ee` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x11386ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x11386ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x11386ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1229 | `0x11386f6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1230 | `0x1138700` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000a82, 4), (const, 0x14, 4)` | Integer addition |
| 1231 | `0x1138700` | **CAST** | `(unique, 0x10000a82, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1232 | `0x1138704` | **CALL** | `` | `(ram, 0x115b470, 8), (register, 0x8, 4), (unique, 0x6800, 4)` | Direct function call |
| 1233 | `0x1138704` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x1138704` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x1138704` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x1138704` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x1138704` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x1138704` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x1138704` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x1138704` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1241 | `0x113870c` | **BRANCH** | `` | `(ram, 0x1138769, 1)` | Unconditional jump to target address |
| | | | | | |
| 1242 | `0x1138711` | **INT_ADD** | `(unique, 0x10000a6e, 4)` | `(unique, 0x10000a6a, 4), (const, 0x8, 4)` | Integer addition |
| 1243 | `0x1138711` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1244 | `0x1138711` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1245 | `0x1138711` | **CAST** | `(unique, 0x10000a6a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1246 | `0x1138711` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1247 | `0x1138715` | **CBRANCH** | `` | `(ram, 0x113874c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1248 | `0x113871c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x10000932, 4)` | Direct function call |
| 1249 | `0x113871c` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x113871c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x113871c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x113871c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x113871c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x113871c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x113871c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x113871c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x113871c` | **PTRSUB** | `(unique, 0x10000932, 4)` | `(const, 0x0, 4), (const, 0x1543d08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1258 | `0x1138728` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000a76, 4), (const, 0x14, 4)` | Integer addition |
| 1259 | `0x1138728` | **CAST** | `(unique, 0x10000a76, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1260 | `0x113872c` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 1261 | `0x113872c` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x113872c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x113872c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x113872c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x113872c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x113872c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x113872c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x113872c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1269 | `0x1138734` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1270 | `0x113873e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000a7a, 4), (const, 0x14, 4)` | Integer addition |
| 1271 | `0x113873e` | **CAST** | `(unique, 0x10000a7a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1272 | `0x1138742` | **CALL** | `` | `(ram, 0x115b470, 8), (register, 0x0, 4), (unique, 0x6800, 4)` | Direct function call |
| 1273 | `0x1138742` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x1138742` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x1138742` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x1138742` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x1138742` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x1138742` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x1138742` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x1138742` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1281 | `0x113874a` | **BRANCH** | `` | `(ram, 0x1138769, 1)` | Unconditional jump to target address |
| | | | | | |
| 1282 | `0x1138751` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x10000936, 4)` | Direct function call |
| 1283 | `0x1138751` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x1138751` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x1138751` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x1138751` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x1138751` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x1138751` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x1138751` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x1138751` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x1138751` | **PTRSUB** | `(unique, 0x10000936, 4)` | `(const, 0x0, 4), (const, 0x1543d34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1292 | `0x113875d` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000a72, 4), (const, 0x14, 4)` | Integer addition |
| 1293 | `0x113875d` | **CAST** | `(unique, 0x10000a72, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1294 | `0x1138761` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 1295 | `0x1138761` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x1138761` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x1138761` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x1138761` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x1138761` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x1138761` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x1138761` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x1138761` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1303 | `0x1138771` | **INT_ADD** | `(unique, 0x10000a92, 4)` | `(unique, 0x10000a8e, 4), (const, 0x8, 4)` | Integer addition |
| 1304 | `0x1138771` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1305 | `0x1138771` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1306 | `0x1138771` | **CAST** | `(unique, 0x10000a8e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1307 | `0x1138771` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1308 | `0x1138775` | **CBRANCH** | `` | `(ram, 0x11387e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1309 | `0x1138777` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1137d10, 8)` | Direct function call |
| 1310 | `0x1138777` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x1138777` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x1138777` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x1138777` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x1138777` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x1138777` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x1138777` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x1138777` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1318 | `0x113877c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1319 | `0x113877e` | **CBRANCH** | `` | `(ram, 0x11387b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1320 | `0x1138785` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x1000093a, 4)` | Direct function call |
| 1321 | `0x1138785` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x1138785` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x1138785` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x1138785` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x1138785` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x1138785` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x1138785` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x1138785` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x1138785` | **PTRSUB** | `(unique, 0x1000093a, 4)` | `(const, 0x0, 4), (const, 0x1543d5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1330 | `0x1138791` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000a9e, 4), (const, 0x14, 4)` | Integer addition |
| 1331 | `0x1138791` | **CAST** | `(unique, 0x10000a9e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1332 | `0x1138795` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 1333 | `0x1138795` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x1138795` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x1138795` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x1138795` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x1138795` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x1138795` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x1138795` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x1138795` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1341 | `0x113879d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1342 | `0x11387a7` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000aa2, 4), (const, 0x14, 4)` | Integer addition |
| 1343 | `0x11387a7` | **CAST** | `(unique, 0x10000aa2, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1344 | `0x11387ab` | **CALL** | `` | `(ram, 0x115b470, 8), (register, 0x8, 4), (unique, 0x6800, 4)` | Direct function call |
| 1345 | `0x11387ab` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x11387ab` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x11387ab` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x11387ab` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x11387ab` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x11387ab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x11387ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x11387ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1353 | `0x11387b3` | **BRANCH** | `` | `(ram, 0x11387e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1354 | `0x11387ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x1000093e, 4)` | Direct function call |
| 1355 | `0x11387ba` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x11387ba` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x11387ba` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x11387ba` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x11387ba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x11387ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x11387ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x11387ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x11387ba` | **PTRSUB** | `(unique, 0x1000093e, 4)` | `(const, 0x0, 4), (const, 0x1543d84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1364 | `0x11387c6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000a96, 4), (const, 0x14, 4)` | Integer addition |
| 1365 | `0x11387c6` | **CAST** | `(unique, 0x10000a96, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1366 | `0x11387ca` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 1367 | `0x11387ca` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x11387ca` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x11387ca` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x11387ca` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x11387ca` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x11387ca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x11387ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x11387ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1375 | `0x11387d2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1376 | `0x11387dc` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000a9a, 4), (const, 0x14, 4)` | Integer addition |
| 1377 | `0x11387dc` | **CAST** | `(unique, 0x10000a9a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1378 | `0x11387e0` | **CALL** | `` | `(ram, 0x115b470, 8), (register, 0x8, 4), (unique, 0x6800, 4)` | Direct function call |
| 1379 | `0x11387e0` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x11387e0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x11387e0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x11387e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x11387e0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x11387e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x11387e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x11387e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1387 | `0x11387ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x10000942, 4)` | Direct function call |
| 1388 | `0x11387ef` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x11387ef` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x11387ef` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x11387ef` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x11387ef` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x11387ef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x11387ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x11387ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x11387ef` | **PTRSUB** | `(unique, 0x10000942, 4)` | `(const, 0x0, 4), (const, 0x1543dac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1397 | `0x11387fb` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000aa6, 4), (const, 0x14, 4)` | Integer addition |
| 1398 | `0x11387fb` | **CAST** | `(unique, 0x10000aa6, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1399 | `0x11387ff` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 1400 | `0x11387ff` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x11387ff` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x11387ff` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x11387ff` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x11387ff` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x11387ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x11387ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x11387ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1408 | `0x1138807` | **MULTIEQUAL** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (ram, 0x15576fe, 4), (ram, 0x15576fe...` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x1138807` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x1138807` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x1138807` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x1138807` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x1138807` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1414 | `0x1138807` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x1138807` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1416 | `0x113880b` | **CALL** | `` | `(ram, 0x113a9c0, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 1417 | `0x113880b` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x113880b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x113880b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x113880b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x113880b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x113880b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x113880b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x113880b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1425 | `0x113881d` | **MULTIEQUAL** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (ram, 0x15576fe, 4), (ram, 0x15576fe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1426 | `0x113882f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1427 | `0x113882f` | **COPY** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4)` | Direct copy/assignment of a value |
| 1428 | `0x113882f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1429 | `0x113882f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1430 | `0x113882f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1431 | `0x113882f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1432 | `0x113882f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1433 | `0x113882f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1434 | `0x113882f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1435 | `0x113882f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1436 | `0x113882f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1437 | `0x113882f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1438 | `0x113882f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1439 | `0x1138832` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1440 | `0x1138832` | **COPY** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4)` | Direct copy/assignment of a value |
| 1441 | `0x1138832` | **COPY** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4)` | Direct copy/assignment of a value |
| 1442 | `0x1138832` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1443 | `0x1138832` | **COPY** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4)` | Direct copy/assignment of a value |
| 1444 | `0x1138832` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1445 | `0x1138832` | **COPY** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4)` | Direct copy/assignment of a value |
| 1446 | `0x1138832` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1447 | `0x1138832` | **COPY** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4)` | Direct copy/assignment of a value |
| 1448 | `0x1138832` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1449 | `0x1138832` | **COPY** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4)` | Direct copy/assignment of a value |
| 1450 | `0x1138832` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1451 | `0x1138832` | **COPY** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4)` | Direct copy/assignment of a value |
| 1452 | `0x1138832` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1453 | `0x1138832` | **COPY** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4)` | Direct copy/assignment of a value |
| 1454 | `0x1138832` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1455 | `0x1138832` | **COPY** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4)` | Direct copy/assignment of a value |
| 1456 | `0x1138832` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1457 | `0x1138832` | **COPY** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4)` | Direct copy/assignment of a value |
| 1458 | `0x1138832` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1459 | `0x1138832` | **COPY** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4)` | Direct copy/assignment of a value |
| 1460 | `0x1138832` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1461 | `0x1138832` | **COPY** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4)` | Direct copy/assignment of a value |
| 1462 | `0x1138832` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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