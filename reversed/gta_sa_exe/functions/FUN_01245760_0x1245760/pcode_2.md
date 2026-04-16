_Part 2 of 2_ | [Previous part](pcode.md)

---

| 778 | `0x1245b3f` | **CALL** | `(unique, 0x1000078e, 4)` | `(ram, 0x1244c20, 8)` | Direct function call |
| 779 | `0x1245b3f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x1245b3f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x1245b3f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x1245b3f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x1245b3f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x1245b3f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x1245b3f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x1245b3f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x1245b3f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000078e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 788 | `0x1245b47` | **LOAD** | `(unique, 0x10000792, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 789 | `0x1245b47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 790 | `0x1245b47` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000792, 4)` | Type cast without changing bit representation |
| | | | | | |
| 791 | `0x1245b49` | **CBRANCH** | `` | `(ram, 0x1245ea9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 792 | `0x1245b53` | **CALL** | `(unique, 0x10000796, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 793 | `0x1245b53` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x1245b53` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x1245b53` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x1245b53` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x1245b53` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x1245b53` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x1245b53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x1245b53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x1245b53` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000796, 4)` | Type cast without changing bit representation |
| | | | | | |
| 802 | `0x1245b5b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 803 | `0x1245b5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 804 | `0x1245b61` | **CBRANCH** | `` | `(ram, 0x1245ea9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 805 | `0x1245b6b` | **CALL** | `(unique, 0x1000079a, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 806 | `0x1245b6b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x1245b6b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x1245b6b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x1245b6b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x1245b6b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x1245b6b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x1245b6b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x1245b6b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x1245b6b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000079a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 815 | `0x1245b76` | **LOAD** | `(unique, 0x1000079e, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 816 | `0x1245b76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 817 | `0x1245b76` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000079e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 818 | `0x1245b78` | **CBRANCH** | `` | `(ram, 0x1245d15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 819 | `0x1245b82` | **CALL** | `(unique, 0x10000806, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 820 | `0x1245b82` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x1245b82` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x1245b82` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x1245b82` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x1245b82` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x1245b82` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x1245b82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x1245b82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x1245b82` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000806, 4)` | Type cast without changing bit representation |
| | | | | | |
| 829 | `0x1245b8a` | **LOAD** | `(unique, 0x1000080a, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 830 | `0x1245b8a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000080a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 831 | `0x1245b93` | **CALL** | `(unique, 0x1000080e, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 832 | `0x1245b93` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x1245b93` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x1245b93` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x1245b93` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x1245b93` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x1245b93` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x1245b93` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x1245b93` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x1245b93` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000080e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 841 | `0x1245b9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 842 | `0x1245b9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 843 | `0x1245ba0` | **CBRANCH** | `` | `(ram, 0x1245bdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 844 | `0x1245ba6` | **CALL** | `(unique, 0x10000812, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 845 | `0x1245ba6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x1245ba6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x1245ba6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x1245ba6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x1245ba6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x1245ba6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x1245ba6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x1245ba6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x1245ba6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000812, 4)` | Type cast without changing bit representation |
| | | | | | |
| 854 | `0x1245bae` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 855 | `0x1245bae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 856 | `0x1245bb5` | **CALL** | `(unique, 0x10000816, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 857 | `0x1245bb5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x1245bb5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x1245bb5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x1245bb5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x1245bb5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x1245bb5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x1245bb5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x1245bb5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x1245bb5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000816, 4)` | Type cast without changing bit representation |
| | | | | | |
| 866 | `0x1245bbd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 867 | `0x1245bbd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 868 | `0x1245bc7` | **CALL** | `` | `(ram, 0x1243e10, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 869 | `0x1245bc7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x1245bc7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x1245bc7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x1245bc7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x1245bc7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x1245bc7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x1245bc7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x1245bc7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 877 | `0x1245bd0` | **CALL** | `(unique, 0x1000081a, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 878 | `0x1245bd0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x1245bd0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x1245bd0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x1245bd0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x1245bd0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x1245bd0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x1245bd0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x1245bd0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x1245bd0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000081a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 887 | `0x1245bd8` | **LOAD** | `(unique, 0x1000081e, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 888 | `0x1245bd8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000081e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 889 | `0x1245bdd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x1245bdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x1245bdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x1245bdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x1245bdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x1245bdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x1245bdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x1245bdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 897 | `0x1245be1` | **CALL** | `(unique, 0x10000822, 4)` | `(ram, 0x12446f0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 898 | `0x1245be1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x1245be1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x1245be1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x1245be1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x1245be1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x1245be1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x1245be1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x1245be1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x1245be1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000822, 4)` | Type cast without changing bit representation |
| | | | | | |
| 907 | `0x1245be9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 908 | `0x1245bec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 909 | `0x1245bee` | **CBRANCH** | `` | `(ram, 0x1245bfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 910 | `0x1245bee` | **COPY** | `(unique, 0x1000064a, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 911 | `0x1245bee` | **COPY** | `(unique, 0x1000065a, 4)` | `(unique, 0x1000064a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 912 | `0x1245bff` | **CALL** | `(unique, 0x10000826, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 913 | `0x1245bff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x1245bff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x1245bff` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x1245bff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x1245bff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x1245bff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x1245bff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x1245bff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x1245bff` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000826, 4)` | Type cast without changing bit representation |
| | | | | | |
| 922 | `0x1245c07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 923 | `0x1245c0a` | **CALL** | `(unique, 0x1000082a, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 924 | `0x1245c0a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x1245c0a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x1245c0a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x1245c0a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x1245c0a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x1245c0a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x1245c0a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x1245c0a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x1245c0a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000082a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 933 | `0x1245c12` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 934 | `0x1245c15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 935 | `0x1245c18` | **CBRANCH** | `` | `(ram, 0x1245c53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 936 | `0x1245c1e` | **CALL** | `(unique, 0x1000082e, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 937 | `0x1245c1e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x1245c1e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x1245c1e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x1245c1e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x1245c1e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x1245c1e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x1245c1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x1245c1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x1245c1e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000082e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 946 | `0x1245c26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 947 | `0x1245c29` | **CALL** | `(unique, 0x10000832, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 948 | `0x1245c29` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x1245c29` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x1245c29` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x1245c29` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x1245c29` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x1245c29` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x1245c29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x1245c29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x1245c29` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000832, 4)` | Type cast without changing bit representation |
| | | | | | |
| 957 | `0x1245c31` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 958 | `0x1245c34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 959 | `0x1245c37` | **CBRANCH** | `` | `(ram, 0x1245c53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 960 | `0x1245c3d` | **CALL** | `(unique, 0x10000836, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 961 | `0x1245c3d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x1245c3d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x1245c3d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x1245c3d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x1245c3d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x1245c3d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x1245c3d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x1245c3d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x1245c3d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000836, 4)` | Type cast without changing bit representation |
| | | | | | |
| 970 | `0x1245c45` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 971 | `0x1245c45` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 972 | `0x1245c4e` | **BRANCH** | `` | `(ram, 0x1245d10, 1)` | Unconditional jump to target address |
| 973 | `0x1245c4e` | **COPY** | `(unique, 0x10000646, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 974 | `0x1245c4e` | **COPY** | `(unique, 0x10000656, 4)` | `(unique, 0x10000646, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 975 | `0x1245c53` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x1245c53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x1245c53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x1245c53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x1245c53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x1245c53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x1245c53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x1245c53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 983 | `0x1245c57` | **CALL** | `(unique, 0x1000083a, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 984 | `0x1245c57` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x1245c57` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x1245c57` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x1245c57` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x1245c57` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x1245c57` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x1245c57` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x1245c57` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x1245c57` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000083a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 993 | `0x1245c5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 994 | `0x1245c62` | **CALL** | `(unique, 0x1000083e, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 995 | `0x1245c62` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x1245c62` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x1245c62` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x1245c62` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x1245c62` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x1245c62` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x1245c62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x1245c62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x1245c62` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000083e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1004 | `0x1245c6a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1005 | `0x1245c6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1006 | `0x1245c70` | **CBRANCH** | `` | `(ram, 0x1245cb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1007 | `0x1245c76` | **CALL** | `(unique, 0x10000842, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1008 | `0x1245c76` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x1245c76` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x1245c76` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x1245c76` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x1245c76` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x1245c76` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x1245c76` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x1245c76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x1245c76` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000842, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1017 | `0x1245c7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1018 | `0x1245c81` | **CALL** | `(unique, 0x10000846, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 1019 | `0x1245c81` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x1245c81` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x1245c81` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x1245c81` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x1245c81` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x1245c81` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x1245c81` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x1245c81` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x1245c81` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000846, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1028 | `0x1245c89` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1029 | `0x1245c89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1030 | `0x1245c90` | **CALL** | `(unique, 0x1000084a, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1031 | `0x1245c90` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x1245c90` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x1245c90` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x1245c90` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x1245c90` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x1245c90` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x1245c90` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x1245c90` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x1245c90` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000084a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1040 | `0x1245c98` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 1041 | `0x1245c98` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1042 | `0x1245ca2` | **CALL** | `` | `(ram, 0x1243f60, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1043 | `0x1245ca2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x1245ca2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x1245ca2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x1245ca2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x1245ca2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x1245ca2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x1245ca2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x1245ca2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1051 | `0x1245cab` | **CALL** | `(unique, 0x1000084e, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1052 | `0x1245cab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x1245cab` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x1245cab` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x1245cab` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x1245cab` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x1245cab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x1245cab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x1245cab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x1245cab` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000084e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1061 | `0x1245cb3` | **LOAD** | `(unique, 0x10000852, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1062 | `0x1245cb3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000852, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1063 | `0x1245cb8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0x1245cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0x1245cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x1245cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x1245cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x1245cb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x1245cb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x1245cb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1071 | `0x1245cbc` | **CALL** | `(unique, 0x10000856, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1072 | `0x1245cbc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x1245cbc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x1245cbc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x1245cbc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x1245cbc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x1245cbc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x1245cbc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x1245cbc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x1245cbc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000856, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1081 | `0x1245cca` | **CALL** | `(unique, 0x1000085a, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1082 | `0x1245cca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x1245cca` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x1245cca` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x1245cca` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x1245cca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x1245cca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x1245cca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x1245cca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x1245cca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000085a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1091 | `0x1245cd2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1092 | `0x1245cd4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 1093 | `0x1245cd4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1094 | `0x1245cda` | **CALL** | `(unique, 0x1000085e, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1095 | `0x1245cda` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x1245cda` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x1245cda` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x1245cda` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x1245cda` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x1245cda` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x1245cda` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x1245cda` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x1245cda` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000085e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1104 | `0x1245ce2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1105 | `0x1245ce2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1106 | `0x1245ce9` | **CALL** | `(unique, 0x10000862, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1107 | `0x1245ce9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x1245ce9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x1245ce9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x1245ce9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x1245ce9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x1245ce9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x1245ce9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x1245ce9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x1245ce9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000862, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1116 | `0x1245cf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1117 | `0x1245cf4` | **CALL** | `(unique, 0x10000866, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 1118 | `0x1245cf4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x1245cf4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x1245cf4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x1245cf4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x1245cf4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x1245cf4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x1245cf4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x1245cf4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x1245cf4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000866, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1127 | `0x1245cfc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1128 | `0x1245cfc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1129 | `0x1245d06` | **CALL** | `` | `(ram, 0x1243e10, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1130 | `0x1245d06` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x1245d06` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x1245d06` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x1245d06` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x1245d06` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x1245d06` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x1245d06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x1245d06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1138 | `0x1245d0b` | **BRANCH** | `` | `(ram, 0x1245ea9, 1)` | Unconditional jump to target address |
| | | | | | |
| 1139 | `0x1245d19` | **CALL** | `(unique, 0x100007a2, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1140 | `0x1245d19` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x1245d19` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x1245d19` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x1245d19` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x1245d19` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x1245d19` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x1245d19` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x1245d19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x1245d19` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1149 | `0x1245d21` | **LOAD** | `(unique, 0x100007a6, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1150 | `0x1245d21` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1151 | `0x1245d2a` | **CALL** | `(unique, 0x100007aa, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 1152 | `0x1245d2a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x1245d2a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x1245d2a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x1245d2a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x1245d2a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x1245d2a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x1245d2a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x1245d2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x1245d2a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1161 | `0x1245d32` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1162 | `0x1245d35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1163 | `0x1245d37` | **CBRANCH** | `` | `(ram, 0x1245d74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1164 | `0x1245d3d` | **CALL** | `(unique, 0x100007ae, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1165 | `0x1245d3d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x1245d3d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x1245d3d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x1245d3d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x1245d3d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x1245d3d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x1245d3d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x1245d3d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x1245d3d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1174 | `0x1245d45` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1175 | `0x1245d45` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1176 | `0x1245d4c` | **CALL** | `(unique, 0x100007b2, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1177 | `0x1245d4c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x1245d4c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x1245d4c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x1245d4c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x1245d4c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x1245d4c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x1245d4c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x1245d4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x1245d4c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1186 | `0x1245d54` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 1187 | `0x1245d54` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1188 | `0x1245d5e` | **CALL** | `` | `(ram, 0x1243f60, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1189 | `0x1245d5e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x1245d5e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x1245d5e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x1245d5e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x1245d5e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x1245d5e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x1245d5e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x1245d5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1197 | `0x1245d67` | **CALL** | `(unique, 0x100007b6, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1198 | `0x1245d67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x1245d67` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x1245d67` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x1245d67` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x1245d67` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x1245d67` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x1245d67` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x1245d67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x1245d67` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1207 | `0x1245d6f` | **LOAD** | `(unique, 0x100007ba, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1208 | `0x1245d6f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1209 | `0x1245d74` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0x1245d74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x1245d74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1212 | `0x1245d74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0x1245d74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1214 | `0x1245d74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x1245d74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x1245d74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1217 | `0x1245d78` | **CALL** | `(unique, 0x100007be, 4)` | `(ram, 0x12446f0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1218 | `0x1245d78` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x1245d78` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x1245d78` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x1245d78` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x1245d78` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x1245d78` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x1245d78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x1245d78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x1245d78` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1227 | `0x1245d80` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1228 | `0x1245d83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1229 | `0x1245d85` | **CBRANCH** | `` | `(ram, 0x1245d92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1230 | `0x1245d87` | **COPY** | `(unique, 0x17200, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1231 | `0x1245d8d` | **BRANCH** | `` | `(ram, 0x1245ea4, 1)` | Unconditional jump to target address |
| 1232 | `0x1245d8d` | **COPY** | `(unique, 0x1000064e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1233 | `0x1245d96` | **CALL** | `(unique, 0x100007c2, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1234 | `0x1245d96` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x1245d96` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x1245d96` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x1245d96` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x1245d96` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x1245d96` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x1245d96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x1245d96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x1245d96` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1243 | `0x1245d9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1244 | `0x1245da1` | **CALL** | `(unique, 0x100007c6, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 1245 | `0x1245da1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x1245da1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x1245da1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x1245da1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x1245da1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x1245da1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x1245da1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x1245da1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x1245da1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1254 | `0x1245da9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1255 | `0x1245dac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1256 | `0x1245daf` | **CBRANCH** | `` | `(ram, 0x1245dea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1257 | `0x1245db5` | **CALL** | `(unique, 0x100007ca, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1258 | `0x1245db5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x1245db5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x1245db5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x1245db5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x1245db5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x1245db5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x1245db5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x1245db5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x1245db5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1267 | `0x1245dbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1268 | `0x1245dc0` | **CALL** | `(unique, 0x100007ce, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 1269 | `0x1245dc0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x1245dc0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x1245dc0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x1245dc0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x1245dc0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x1245dc0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x1245dc0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x1245dc0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x1245dc0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1278 | `0x1245dc8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1279 | `0x1245dcb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1280 | `0x1245dce` | **CBRANCH** | `` | `(ram, 0x1245dea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1281 | `0x1245dd4` | **CALL** | `(unique, 0x100007d2, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1282 | `0x1245dd4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x1245dd4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x1245dd4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x1245dd4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x1245dd4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x1245dd4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x1245dd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x1245dd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x1245dd4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1291 | `0x1245ddc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 1292 | `0x1245ddc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1293 | `0x1245de2` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1294 | `0x1245de5` | **BRANCH** | `` | `(ram, 0x1245ea4, 1)` | Unconditional jump to target address |
| 1295 | `0x1245de5` | **COPY** | `(unique, 0x10000652, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1296 | `0x1245dea` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1297 | `0x1245dea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x1245dea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x1245dea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x1245dea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x1245dea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x1245dea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1303 | `0x1245dea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1304 | `0x1245dee` | **CALL** | `(unique, 0x100007d6, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1305 | `0x1245dee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x1245dee` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x1245dee` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x1245dee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x1245dee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x1245dee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x1245dee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x1245dee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x1245dee` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1314 | `0x1245df6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1315 | `0x1245df9` | **CALL** | `(unique, 0x100007da, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 1316 | `0x1245df9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x1245df9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x1245df9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x1245df9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x1245df9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x1245df9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x1245df9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x1245df9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x1245df9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1325 | `0x1245e01` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1326 | `0x1245e04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1327 | `0x1245e07` | **CBRANCH** | `` | `(ram, 0x1245e4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1328 | `0x1245e0d` | **CALL** | `(unique, 0x100007de, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1329 | `0x1245e0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x1245e0d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x1245e0d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x1245e0d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x1245e0d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x1245e0d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x1245e0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x1245e0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x1245e0d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1338 | `0x1245e15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1339 | `0x1245e18` | **CALL** | `(unique, 0x100007e2, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 1340 | `0x1245e18` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x1245e18` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x1245e18` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x1245e18` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x1245e18` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x1245e18` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x1245e18` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x1245e18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x1245e18` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1349 | `0x1245e20` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1350 | `0x1245e20` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1351 | `0x1245e27` | **CALL** | `(unique, 0x100007e6, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1352 | `0x1245e27` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x1245e27` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x1245e27` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x1245e27` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x1245e27` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x1245e27` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x1245e27` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x1245e27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x1245e27` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1361 | `0x1245e2f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 1362 | `0x1245e2f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1363 | `0x1245e39` | **CALL** | `` | `(ram, 0x1243e10, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1364 | `0x1245e39` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x1245e39` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x1245e39` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x1245e39` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x1245e39` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x1245e39` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x1245e39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x1245e39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1372 | `0x1245e42` | **CALL** | `(unique, 0x100007ea, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1373 | `0x1245e42` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x1245e42` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x1245e42` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x1245e42` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x1245e42` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x1245e42` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x1245e42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x1245e42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x1245e42` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1382 | `0x1245e4a` | **LOAD** | `(unique, 0x100007ee, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1383 | `0x1245e4a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1384 | `0x1245e4f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x1245e4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1386 | `0x1245e4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1387 | `0x1245e4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1388 | `0x1245e4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1389 | `0x1245e4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1390 | `0x1245e4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1391 | `0x1245e4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1392 | `0x1245e53` | **CALL** | `(unique, 0x100007f2, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1393 | `0x1245e53` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x1245e53` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x1245e53` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x1245e53` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x1245e53` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x1245e53` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x1245e53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x1245e53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x1245e53` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1402 | `0x1245e61` | **CALL** | `(unique, 0x100007f6, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1403 | `0x1245e61` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x1245e61` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x1245e61` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x1245e61` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x1245e61` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x1245e61` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x1245e61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x1245e61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x1245e61` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1412 | `0x1245e69` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1413 | `0x1245e6b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 1414 | `0x1245e6b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1415 | `0x1245e71` | **CALL** | `(unique, 0x100007fa, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1416 | `0x1245e71` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x1245e71` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x1245e71` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x1245e71` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x1245e71` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x1245e71` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x1245e71` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x1245e71` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x1245e71` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1425 | `0x1245e79` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1426 | `0x1245e79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1427 | `0x1245e80` | **CALL** | `(unique, 0x100007fe, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1428 | `0x1245e80` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x1245e80` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x1245e80` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x1245e80` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x1245e80` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x1245e80` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x1245e80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x1245e80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x1245e80` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1437 | `0x1245e88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1438 | `0x1245e8b` | **CALL** | `(unique, 0x10000802, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 1439 | `0x1245e8b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x1245e8b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x1245e8b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x1245e8b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x1245e8b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x1245e8b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x1245e8b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x1245e8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x1245e8b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000802, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1448 | `0x1245e93` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1449 | `0x1245e93` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1450 | `0x1245e9d` | **CALL** | `` | `(ram, 0x1243f60, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1451 | `0x1245e9d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x1245e9d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x1245e9d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x1245e9d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x1245e9d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x1245e9d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x1245e9d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x1245e9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1459 | `0x1245ea2` | **BRANCH** | `` | `(ram, 0x1245ea9, 1)` | Unconditional jump to target address |
| | | | | | |
| 1460 | `0x1245ea9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x1245ea9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x1245ea9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x1245ea9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x1245ea9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x1245ea9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x1245ea9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0x1245ea9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1468 | `0x1245ead` | **CALL** | `(unique, 0x1000086a, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 1469 | `0x1245ead` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x1245ead` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x1245ead` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x1245ead` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x1245ead` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x1245ead` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x1245ead` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x1245ead` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x1245ead` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000086a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1478 | `0x1245eb5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1479 | `0x1245eb5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1480 | `0x1245eb8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x1245eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x1245eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0x1245eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1484 | `0x1245eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1485 | `0x1245eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1486 | `0x1245eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0x1245eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1488 | `0x1245ebf` | **INT_ADD** | `(unique, 0x10000876, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 1489 | `0x1245ebf` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000876, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1490 | `0x1245ec2` | **CALL** | `` | `(ram, 0x1246180, 8), (register, 0x4, 4), (stack, 0xffffff...` | Direct function call |
| 1491 | `0x1245ec2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x1245ec2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x1245ec2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x1245ec2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x1245ec2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x1245ec2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x1245ec2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x1245ec2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1499 | `0x1245ed3` | **CALL** | `` | `(ram, 0x1097ba0, 8), (stack, 0xffffffffffffffec, 4), (con...` | Direct function call |
| 1500 | `0x1245ed3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x1245ed3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x1245ed3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x1245ed3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x1245ed3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x1245ed3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x1245ed3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x1245ed3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1508 | `0x1245edb` | **INT_ADD** | `(unique, 0x1000087a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1509 | `0x1245edb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1510 | `0x1245edb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1511 | `0x1245edb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1512 | `0x1245edf` | **CBRANCH** | `` | `(ram, 0x1245ef0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1513 | `0x1245ee4` | **INT_ADD** | `(unique, 0x1000087e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1514 | `0x1245ee4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1515 | `0x1245ee4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1516 | `0x1245ee7` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1517 | `0x1245eed` | **INT_ADD** | `(unique, 0x10000882, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1518 | `0x1245eed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 1519 | `0x1245eed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000882, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1520 | `0x1245ef6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 1521 | `0x1245ef8` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1522 | `0x1245efe` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1523 | `0x1245f09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1524 | `0x1245f09` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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