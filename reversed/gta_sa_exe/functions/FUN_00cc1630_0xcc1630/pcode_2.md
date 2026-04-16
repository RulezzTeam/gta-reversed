_Part 2 of 2_ | [Previous part](pcode.md)

---

| 778 | `0xcc1a0f` | **CALL** | `(unique, 0x1000078e, 4)` | `(ram, 0x1244c20, 8)` | Direct function call |
| 779 | `0xcc1a0f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0xcc1a0f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0xcc1a0f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0xcc1a0f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0xcc1a0f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0xcc1a0f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0xcc1a0f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0xcc1a0f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0xcc1a0f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000078e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 788 | `0xcc1a17` | **LOAD** | `(unique, 0x10000792, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 789 | `0xcc1a17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 790 | `0xcc1a17` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000792, 4)` | Type cast without changing bit representation |
| | | | | | |
| 791 | `0xcc1a19` | **CBRANCH** | `` | `(ram, 0xcc1d79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 792 | `0xcc1a23` | **CALL** | `(unique, 0x10000796, 4)` | `(ram, 0xcc1600, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 793 | `0xcc1a23` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0xcc1a23` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0xcc1a23` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0xcc1a23` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0xcc1a23` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0xcc1a23` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0xcc1a23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0xcc1a23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0xcc1a23` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000796, 4)` | Type cast without changing bit representation |
| | | | | | |
| 802 | `0xcc1a2b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 803 | `0xcc1a2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 804 | `0xcc1a31` | **CBRANCH** | `` | `(ram, 0xcc1d79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 805 | `0xcc1a3b` | **CALL** | `(unique, 0x1000079a, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 806 | `0xcc1a3b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0xcc1a3b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0xcc1a3b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0xcc1a3b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0xcc1a3b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0xcc1a3b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0xcc1a3b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0xcc1a3b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0xcc1a3b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000079a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 815 | `0xcc1a46` | **LOAD** | `(unique, 0x1000079e, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 816 | `0xcc1a46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 817 | `0xcc1a46` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000079e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 818 | `0xcc1a48` | **CBRANCH** | `` | `(ram, 0xcc1be5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 819 | `0xcc1a52` | **CALL** | `(unique, 0x10000806, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 820 | `0xcc1a52` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0xcc1a52` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0xcc1a52` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0xcc1a52` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0xcc1a52` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0xcc1a52` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0xcc1a52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0xcc1a52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0xcc1a52` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000806, 4)` | Type cast without changing bit representation |
| | | | | | |
| 829 | `0xcc1a5a` | **LOAD** | `(unique, 0x1000080a, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 830 | `0xcc1a5a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000080a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 831 | `0xcc1a63` | **CALL** | `(unique, 0x1000080e, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 832 | `0xcc1a63` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0xcc1a63` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0xcc1a63` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0xcc1a63` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0xcc1a63` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0xcc1a63` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0xcc1a63` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0xcc1a63` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0xcc1a63` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000080e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 841 | `0xcc1a6b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 842 | `0xcc1a6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 843 | `0xcc1a70` | **CBRANCH** | `` | `(ram, 0xcc1aad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 844 | `0xcc1a76` | **CALL** | `(unique, 0x10000812, 4)` | `(ram, 0xcc1600, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 845 | `0xcc1a76` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0xcc1a76` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0xcc1a76` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0xcc1a76` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0xcc1a76` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0xcc1a76` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0xcc1a76` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0xcc1a76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0xcc1a76` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000812, 4)` | Type cast without changing bit representation |
| | | | | | |
| 854 | `0xcc1a7e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 855 | `0xcc1a7e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 856 | `0xcc1a85` | **CALL** | `(unique, 0x10000816, 4)` | `(ram, 0xcc1600, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 857 | `0xcc1a85` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0xcc1a85` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0xcc1a85` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0xcc1a85` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0xcc1a85` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0xcc1a85` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0xcc1a85` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0xcc1a85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0xcc1a85` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000816, 4)` | Type cast without changing bit representation |
| | | | | | |
| 866 | `0xcc1a8d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 867 | `0xcc1a8d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 868 | `0xcc1a97` | **CALL** | `` | `(ram, 0xcc1f80, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 869 | `0xcc1a97` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0xcc1a97` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0xcc1a97` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0xcc1a97` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0xcc1a97` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0xcc1a97` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0xcc1a97` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0xcc1a97` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 877 | `0xcc1aa0` | **CALL** | `(unique, 0x1000081a, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 878 | `0xcc1aa0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0xcc1aa0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0xcc1aa0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0xcc1aa0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0xcc1aa0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0xcc1aa0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0xcc1aa0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0xcc1aa0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0xcc1aa0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000081a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 887 | `0xcc1aa8` | **LOAD** | `(unique, 0x1000081e, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 888 | `0xcc1aa8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000081e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 889 | `0xcc1aad` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 890 | `0xcc1aad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 891 | `0xcc1aad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 892 | `0xcc1aad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 893 | `0xcc1aad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0xcc1aad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0xcc1aad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 896 | `0xcc1aad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 897 | `0xcc1ab1` | **CALL** | `(unique, 0x10000822, 4)` | `(ram, 0xcc09f0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 898 | `0xcc1ab1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0xcc1ab1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0xcc1ab1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0xcc1ab1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0xcc1ab1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0xcc1ab1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0xcc1ab1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0xcc1ab1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0xcc1ab1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000822, 4)` | Type cast without changing bit representation |
| | | | | | |
| 907 | `0xcc1ab9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 908 | `0xcc1abc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 909 | `0xcc1abe` | **CBRANCH** | `` | `(ram, 0xcc1acb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 910 | `0xcc1abe` | **COPY** | `(unique, 0x1000064a, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 911 | `0xcc1abe` | **COPY** | `(unique, 0x1000065a, 4)` | `(unique, 0x1000064a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 912 | `0xcc1acf` | **CALL** | `(unique, 0x10000826, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 913 | `0xcc1acf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0xcc1acf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0xcc1acf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0xcc1acf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0xcc1acf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0xcc1acf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0xcc1acf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0xcc1acf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0xcc1acf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000826, 4)` | Type cast without changing bit representation |
| | | | | | |
| 922 | `0xcc1ad7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 923 | `0xcc1ada` | **CALL** | `(unique, 0x1000082a, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 924 | `0xcc1ada` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0xcc1ada` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0xcc1ada` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0xcc1ada` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0xcc1ada` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0xcc1ada` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0xcc1ada` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0xcc1ada` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0xcc1ada` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000082a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 933 | `0xcc1ae2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 934 | `0xcc1ae5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 935 | `0xcc1ae8` | **CBRANCH** | `` | `(ram, 0xcc1b23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 936 | `0xcc1aee` | **CALL** | `(unique, 0x1000082e, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 937 | `0xcc1aee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0xcc1aee` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0xcc1aee` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0xcc1aee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0xcc1aee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0xcc1aee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0xcc1aee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0xcc1aee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0xcc1aee` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000082e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 946 | `0xcc1af6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 947 | `0xcc1af9` | **CALL** | `(unique, 0x10000832, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 948 | `0xcc1af9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0xcc1af9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0xcc1af9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0xcc1af9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0xcc1af9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0xcc1af9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0xcc1af9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0xcc1af9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0xcc1af9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000832, 4)` | Type cast without changing bit representation |
| | | | | | |
| 957 | `0xcc1b01` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 958 | `0xcc1b04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 959 | `0xcc1b07` | **CBRANCH** | `` | `(ram, 0xcc1b23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 960 | `0xcc1b0d` | **CALL** | `(unique, 0x10000836, 4)` | `(ram, 0xcc1600, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 961 | `0xcc1b0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0xcc1b0d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0xcc1b0d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0xcc1b0d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0xcc1b0d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0xcc1b0d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0xcc1b0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0xcc1b0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0xcc1b0d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000836, 4)` | Type cast without changing bit representation |
| | | | | | |
| 970 | `0xcc1b15` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 971 | `0xcc1b15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 972 | `0xcc1b1e` | **BRANCH** | `` | `(ram, 0xcc1be0, 1)` | Unconditional jump to target address |
| 973 | `0xcc1b1e` | **COPY** | `(unique, 0x10000646, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 974 | `0xcc1b1e` | **COPY** | `(unique, 0x10000656, 4)` | `(unique, 0x10000646, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 975 | `0xcc1b23` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 976 | `0xcc1b23` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0xcc1b23` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0xcc1b23` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0xcc1b23` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0xcc1b23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0xcc1b23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0xcc1b23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 983 | `0xcc1b27` | **CALL** | `(unique, 0x1000083a, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 984 | `0xcc1b27` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0xcc1b27` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0xcc1b27` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0xcc1b27` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0xcc1b27` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0xcc1b27` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0xcc1b27` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0xcc1b27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0xcc1b27` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000083a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 993 | `0xcc1b2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 994 | `0xcc1b32` | **CALL** | `(unique, 0x1000083e, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 995 | `0xcc1b32` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0xcc1b32` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0xcc1b32` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0xcc1b32` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0xcc1b32` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0xcc1b32` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0xcc1b32` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0xcc1b32` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0xcc1b32` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000083e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1004 | `0xcc1b3a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1005 | `0xcc1b3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1006 | `0xcc1b40` | **CBRANCH** | `` | `(ram, 0xcc1b88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1007 | `0xcc1b46` | **CALL** | `(unique, 0x10000842, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1008 | `0xcc1b46` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0xcc1b46` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0xcc1b46` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0xcc1b46` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0xcc1b46` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0xcc1b46` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0xcc1b46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0xcc1b46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0xcc1b46` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000842, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1017 | `0xcc1b4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1018 | `0xcc1b51` | **CALL** | `(unique, 0x10000846, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 1019 | `0xcc1b51` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0xcc1b51` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0xcc1b51` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0xcc1b51` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0xcc1b51` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0xcc1b51` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0xcc1b51` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0xcc1b51` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0xcc1b51` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000846, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1028 | `0xcc1b59` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1029 | `0xcc1b59` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1030 | `0xcc1b60` | **CALL** | `(unique, 0x1000084a, 4)` | `(ram, 0xcc1600, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1031 | `0xcc1b60` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0xcc1b60` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0xcc1b60` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0xcc1b60` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0xcc1b60` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0xcc1b60` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0xcc1b60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0xcc1b60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0xcc1b60` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000084a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1040 | `0xcc1b68` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 1041 | `0xcc1b68` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1042 | `0xcc1b72` | **CALL** | `` | `(ram, 0xcc20b0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1043 | `0xcc1b72` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0xcc1b72` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0xcc1b72` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0xcc1b72` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0xcc1b72` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0xcc1b72` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0xcc1b72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0xcc1b72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1051 | `0xcc1b7b` | **CALL** | `(unique, 0x1000084e, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1052 | `0xcc1b7b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0xcc1b7b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0xcc1b7b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0xcc1b7b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0xcc1b7b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0xcc1b7b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0xcc1b7b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0xcc1b7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0xcc1b7b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000084e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1061 | `0xcc1b83` | **LOAD** | `(unique, 0x10000852, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1062 | `0xcc1b83` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000852, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1063 | `0xcc1b88` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0xcc1b88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0xcc1b88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0xcc1b88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0xcc1b88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0xcc1b88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0xcc1b88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0xcc1b88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1071 | `0xcc1b8c` | **CALL** | `(unique, 0x10000856, 4)` | `(ram, 0xcc1600, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1072 | `0xcc1b8c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0xcc1b8c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0xcc1b8c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0xcc1b8c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0xcc1b8c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0xcc1b8c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0xcc1b8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0xcc1b8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0xcc1b8c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000856, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1081 | `0xcc1b9a` | **CALL** | `(unique, 0x1000085a, 4)` | `(ram, 0xcc1600, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1082 | `0xcc1b9a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0xcc1b9a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0xcc1b9a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0xcc1b9a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0xcc1b9a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0xcc1b9a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0xcc1b9a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0xcc1b9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0xcc1b9a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000085a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1091 | `0xcc1ba2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1092 | `0xcc1ba4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 1093 | `0xcc1ba4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1094 | `0xcc1baa` | **CALL** | `(unique, 0x1000085e, 4)` | `(ram, 0xcc1600, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1095 | `0xcc1baa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0xcc1baa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0xcc1baa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0xcc1baa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0xcc1baa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0xcc1baa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0xcc1baa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0xcc1baa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0xcc1baa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000085e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1104 | `0xcc1bb2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1105 | `0xcc1bb2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1106 | `0xcc1bb9` | **CALL** | `(unique, 0x10000862, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1107 | `0xcc1bb9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0xcc1bb9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0xcc1bb9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0xcc1bb9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0xcc1bb9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0xcc1bb9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0xcc1bb9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0xcc1bb9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0xcc1bb9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000862, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1116 | `0xcc1bc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1117 | `0xcc1bc4` | **CALL** | `(unique, 0x10000866, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 1118 | `0xcc1bc4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0xcc1bc4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0xcc1bc4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0xcc1bc4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0xcc1bc4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0xcc1bc4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0xcc1bc4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0xcc1bc4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0xcc1bc4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000866, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1127 | `0xcc1bcc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1128 | `0xcc1bcc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1129 | `0xcc1bd6` | **CALL** | `` | `(ram, 0xcc1f80, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1130 | `0xcc1bd6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0xcc1bd6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0xcc1bd6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0xcc1bd6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0xcc1bd6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0xcc1bd6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0xcc1bd6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0xcc1bd6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1138 | `0xcc1bdb` | **BRANCH** | `` | `(ram, 0xcc1d79, 1)` | Unconditional jump to target address |
| | | | | | |
| 1139 | `0xcc1be9` | **CALL** | `(unique, 0x100007a2, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1140 | `0xcc1be9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0xcc1be9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0xcc1be9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0xcc1be9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0xcc1be9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0xcc1be9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0xcc1be9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0xcc1be9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0xcc1be9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1149 | `0xcc1bf1` | **LOAD** | `(unique, 0x100007a6, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1150 | `0xcc1bf1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1151 | `0xcc1bfa` | **CALL** | `(unique, 0x100007aa, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 1152 | `0xcc1bfa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0xcc1bfa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0xcc1bfa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0xcc1bfa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0xcc1bfa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0xcc1bfa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0xcc1bfa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0xcc1bfa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0xcc1bfa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1161 | `0xcc1c02` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1162 | `0xcc1c05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1163 | `0xcc1c07` | **CBRANCH** | `` | `(ram, 0xcc1c44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1164 | `0xcc1c0d` | **CALL** | `(unique, 0x100007ae, 4)` | `(ram, 0xcc1600, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1165 | `0xcc1c0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0xcc1c0d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0xcc1c0d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0xcc1c0d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0xcc1c0d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0xcc1c0d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0xcc1c0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0xcc1c0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0xcc1c0d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1174 | `0xcc1c15` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1175 | `0xcc1c15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1176 | `0xcc1c1c` | **CALL** | `(unique, 0x100007b2, 4)` | `(ram, 0xcc1600, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1177 | `0xcc1c1c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0xcc1c1c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0xcc1c1c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0xcc1c1c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0xcc1c1c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0xcc1c1c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0xcc1c1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0xcc1c1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0xcc1c1c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1186 | `0xcc1c24` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 1187 | `0xcc1c24` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1188 | `0xcc1c2e` | **CALL** | `` | `(ram, 0xcc20b0, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1189 | `0xcc1c2e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0xcc1c2e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0xcc1c2e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0xcc1c2e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0xcc1c2e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0xcc1c2e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0xcc1c2e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0xcc1c2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1197 | `0xcc1c37` | **CALL** | `(unique, 0x100007b6, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1198 | `0xcc1c37` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0xcc1c37` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0xcc1c37` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0xcc1c37` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0xcc1c37` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0xcc1c37` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0xcc1c37` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0xcc1c37` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0xcc1c37` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1207 | `0xcc1c3f` | **LOAD** | `(unique, 0x100007ba, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1208 | `0xcc1c3f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1209 | `0xcc1c44` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0xcc1c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0xcc1c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1212 | `0xcc1c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0xcc1c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1214 | `0xcc1c44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0xcc1c44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0xcc1c44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1217 | `0xcc1c48` | **CALL** | `(unique, 0x100007be, 4)` | `(ram, 0xcc09f0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1218 | `0xcc1c48` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0xcc1c48` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0xcc1c48` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0xcc1c48` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0xcc1c48` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0xcc1c48` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0xcc1c48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0xcc1c48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0xcc1c48` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1227 | `0xcc1c50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1228 | `0xcc1c53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1229 | `0xcc1c55` | **CBRANCH** | `` | `(ram, 0xcc1c62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1230 | `0xcc1c57` | **COPY** | `(unique, 0x17200, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1231 | `0xcc1c5d` | **BRANCH** | `` | `(ram, 0xcc1d74, 1)` | Unconditional jump to target address |
| 1232 | `0xcc1c5d` | **COPY** | `(unique, 0x1000064e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1233 | `0xcc1c66` | **CALL** | `(unique, 0x100007c2, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1234 | `0xcc1c66` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0xcc1c66` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0xcc1c66` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0xcc1c66` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0xcc1c66` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0xcc1c66` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0xcc1c66` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0xcc1c66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0xcc1c66` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1243 | `0xcc1c6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1244 | `0xcc1c71` | **CALL** | `(unique, 0x100007c6, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 1245 | `0xcc1c71` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0xcc1c71` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0xcc1c71` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0xcc1c71` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0xcc1c71` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0xcc1c71` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0xcc1c71` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0xcc1c71` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0xcc1c71` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1254 | `0xcc1c79` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1255 | `0xcc1c7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1256 | `0xcc1c7f` | **CBRANCH** | `` | `(ram, 0xcc1cba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1257 | `0xcc1c85` | **CALL** | `(unique, 0x100007ca, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1258 | `0xcc1c85` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0xcc1c85` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0xcc1c85` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0xcc1c85` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0xcc1c85` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0xcc1c85` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0xcc1c85` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0xcc1c85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0xcc1c85` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1267 | `0xcc1c8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1268 | `0xcc1c90` | **CALL** | `(unique, 0x100007ce, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 1269 | `0xcc1c90` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0xcc1c90` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0xcc1c90` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0xcc1c90` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0xcc1c90` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0xcc1c90` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0xcc1c90` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0xcc1c90` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0xcc1c90` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1278 | `0xcc1c98` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1279 | `0xcc1c9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1280 | `0xcc1c9e` | **CBRANCH** | `` | `(ram, 0xcc1cba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1281 | `0xcc1ca4` | **CALL** | `(unique, 0x100007d2, 4)` | `(ram, 0xcc1600, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1282 | `0xcc1ca4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0xcc1ca4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0xcc1ca4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0xcc1ca4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0xcc1ca4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0xcc1ca4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0xcc1ca4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0xcc1ca4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0xcc1ca4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1291 | `0xcc1cac` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 1292 | `0xcc1cac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1293 | `0xcc1cb2` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1294 | `0xcc1cb5` | **BRANCH** | `` | `(ram, 0xcc1d74, 1)` | Unconditional jump to target address |
| 1295 | `0xcc1cb5` | **COPY** | `(unique, 0x10000652, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1296 | `0xcc1cba` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1297 | `0xcc1cba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0xcc1cba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0xcc1cba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0xcc1cba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0xcc1cba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0xcc1cba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1303 | `0xcc1cba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1304 | `0xcc1cbe` | **CALL** | `(unique, 0x100007d6, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1305 | `0xcc1cbe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0xcc1cbe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0xcc1cbe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0xcc1cbe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0xcc1cbe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0xcc1cbe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0xcc1cbe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0xcc1cbe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0xcc1cbe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1314 | `0xcc1cc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1315 | `0xcc1cc9` | **CALL** | `(unique, 0x100007da, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 1316 | `0xcc1cc9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0xcc1cc9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0xcc1cc9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0xcc1cc9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0xcc1cc9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0xcc1cc9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0xcc1cc9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0xcc1cc9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0xcc1cc9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1325 | `0xcc1cd1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1326 | `0xcc1cd4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1327 | `0xcc1cd7` | **CBRANCH** | `` | `(ram, 0xcc1d1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1328 | `0xcc1cdd` | **CALL** | `(unique, 0x100007de, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1329 | `0xcc1cdd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0xcc1cdd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0xcc1cdd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0xcc1cdd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0xcc1cdd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0xcc1cdd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0xcc1cdd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0xcc1cdd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0xcc1cdd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1338 | `0xcc1ce5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1339 | `0xcc1ce8` | **CALL** | `(unique, 0x100007e2, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 1340 | `0xcc1ce8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0xcc1ce8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0xcc1ce8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0xcc1ce8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0xcc1ce8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0xcc1ce8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0xcc1ce8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0xcc1ce8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0xcc1ce8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1349 | `0xcc1cf0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1350 | `0xcc1cf0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1351 | `0xcc1cf7` | **CALL** | `(unique, 0x100007e6, 4)` | `(ram, 0xcc1600, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1352 | `0xcc1cf7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0xcc1cf7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0xcc1cf7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0xcc1cf7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0xcc1cf7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0xcc1cf7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0xcc1cf7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0xcc1cf7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0xcc1cf7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1361 | `0xcc1cff` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 1362 | `0xcc1cff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1363 | `0xcc1d09` | **CALL** | `` | `(ram, 0xcc1f80, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1364 | `0xcc1d09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0xcc1d09` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0xcc1d09` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0xcc1d09` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0xcc1d09` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0xcc1d09` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0xcc1d09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0xcc1d09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1372 | `0xcc1d12` | **CALL** | `(unique, 0x100007ea, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1373 | `0xcc1d12` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0xcc1d12` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0xcc1d12` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0xcc1d12` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0xcc1d12` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0xcc1d12` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0xcc1d12` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0xcc1d12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0xcc1d12` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1382 | `0xcc1d1a` | **LOAD** | `(unique, 0x100007ee, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1383 | `0xcc1d1a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1384 | `0xcc1d1f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0xcc1d1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1386 | `0xcc1d1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1387 | `0xcc1d1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1388 | `0xcc1d1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1389 | `0xcc1d1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1390 | `0xcc1d1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1391 | `0xcc1d1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1392 | `0xcc1d23` | **CALL** | `(unique, 0x100007f2, 4)` | `(ram, 0xcc1600, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1393 | `0xcc1d23` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0xcc1d23` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0xcc1d23` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0xcc1d23` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0xcc1d23` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0xcc1d23` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0xcc1d23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0xcc1d23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0xcc1d23` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1402 | `0xcc1d31` | **CALL** | `(unique, 0x100007f6, 4)` | `(ram, 0xcc1600, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1403 | `0xcc1d31` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0xcc1d31` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0xcc1d31` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0xcc1d31` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0xcc1d31` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0xcc1d31` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0xcc1d31` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0xcc1d31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0xcc1d31` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1412 | `0xcc1d39` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1413 | `0xcc1d3b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 1414 | `0xcc1d3b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1415 | `0xcc1d41` | **CALL** | `(unique, 0x100007fa, 4)` | `(ram, 0xcc1600, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1416 | `0xcc1d41` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0xcc1d41` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0xcc1d41` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0xcc1d41` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0xcc1d41` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0xcc1d41` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0xcc1d41` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0xcc1d41` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0xcc1d41` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1425 | `0xcc1d49` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1426 | `0xcc1d49` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1427 | `0xcc1d50` | **CALL** | `(unique, 0x100007fe, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1428 | `0xcc1d50` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0xcc1d50` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0xcc1d50` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0xcc1d50` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0xcc1d50` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0xcc1d50` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0xcc1d50` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0xcc1d50` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0xcc1d50` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1437 | `0xcc1d58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1438 | `0xcc1d5b` | **CALL** | `(unique, 0x10000802, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 1439 | `0xcc1d5b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0xcc1d5b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0xcc1d5b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0xcc1d5b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0xcc1d5b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0xcc1d5b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0xcc1d5b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0xcc1d5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0xcc1d5b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000802, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1448 | `0xcc1d63` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1449 | `0xcc1d63` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1450 | `0xcc1d6d` | **CALL** | `` | `(ram, 0xcc20b0, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1451 | `0xcc1d6d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0xcc1d6d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0xcc1d6d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0xcc1d6d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0xcc1d6d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0xcc1d6d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0xcc1d6d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0xcc1d6d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1459 | `0xcc1d72` | **BRANCH** | `` | `(ram, 0xcc1d79, 1)` | Unconditional jump to target address |
| | | | | | |
| 1460 | `0xcc1d79` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0xcc1d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0xcc1d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0xcc1d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0xcc1d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0xcc1d79` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0xcc1d79` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0xcc1d79` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1468 | `0xcc1d7d` | **CALL** | `(unique, 0x1000086a, 4)` | `(ram, 0xcc1600, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 1469 | `0xcc1d7d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0xcc1d7d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0xcc1d7d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0xcc1d7d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0xcc1d7d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0xcc1d7d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0xcc1d7d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0xcc1d7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0xcc1d7d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000086a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1478 | `0xcc1d85` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1479 | `0xcc1d85` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1480 | `0xcc1d88` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0xcc1d88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0xcc1d88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0xcc1d88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1484 | `0xcc1d88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1485 | `0xcc1d88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1486 | `0xcc1d88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0xcc1d88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1488 | `0xcc1d8f` | **INT_ADD** | `(unique, 0x10000876, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 1489 | `0xcc1d8f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000876, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1490 | `0xcc1d92` | **CALL** | `` | `(ram, 0x1246180, 8), (register, 0x4, 4), (stack, 0xffffff...` | Direct function call |
| 1491 | `0xcc1d92` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0xcc1d92` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0xcc1d92` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0xcc1d92` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0xcc1d92` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0xcc1d92` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0xcc1d92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0xcc1d92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1499 | `0xcc1da3` | **CALL** | `` | `(ram, 0x1097ba0, 8), (stack, 0xffffffffffffffec, 4), (con...` | Direct function call |
| 1500 | `0xcc1da3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0xcc1da3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0xcc1da3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0xcc1da3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0xcc1da3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0xcc1da3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0xcc1da3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0xcc1da3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1508 | `0xcc1dab` | **INT_ADD** | `(unique, 0x1000087a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1509 | `0xcc1dab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1510 | `0xcc1dab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1511 | `0xcc1dab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1512 | `0xcc1daf` | **CBRANCH** | `` | `(ram, 0xcc1dc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1513 | `0xcc1db4` | **INT_ADD** | `(unique, 0x1000087e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1514 | `0xcc1db4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1515 | `0xcc1db4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1516 | `0xcc1db7` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1517 | `0xcc1dbd` | **INT_ADD** | `(unique, 0x10000882, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1518 | `0xcc1dbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 1519 | `0xcc1dbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000882, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1520 | `0xcc1dc6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 1521 | `0xcc1dc8` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1522 | `0xcc1dce` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1523 | `0xcc1dd9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1524 | `0xcc1dd9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |