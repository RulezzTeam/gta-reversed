_Part 2 of 2_ | [Previous part](pcode.md)

---

| 778 | `0x124507f` | **CALL** | `(unique, 0x1000078e, 4)` | `(ram, 0x1244c20, 8)` | Direct function call |
| 779 | `0x124507f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x124507f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x124507f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x124507f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x124507f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x124507f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x124507f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x124507f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x124507f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000078e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 788 | `0x1245087` | **LOAD** | `(unique, 0x10000792, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 789 | `0x1245087` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 790 | `0x1245087` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000792, 4)` | Type cast without changing bit representation |
| | | | | | |
| 791 | `0x1245089` | **CBRANCH** | `` | `(ram, 0x12453e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 792 | `0x1245093` | **CALL** | `(unique, 0x10000796, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 793 | `0x1245093` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x1245093` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x1245093` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x1245093` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x1245093` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x1245093` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x1245093` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x1245093` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x1245093` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000796, 4)` | Type cast without changing bit representation |
| | | | | | |
| 802 | `0x124509b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 803 | `0x124509e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 804 | `0x12450a1` | **CBRANCH** | `` | `(ram, 0x12453e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 805 | `0x12450ab` | **CALL** | `(unique, 0x1000079a, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 806 | `0x12450ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x12450ab` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x12450ab` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x12450ab` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x12450ab` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x12450ab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x12450ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x12450ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x12450ab` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000079a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 815 | `0x12450b6` | **LOAD** | `(unique, 0x1000079e, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 816 | `0x12450b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 817 | `0x12450b6` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000079e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 818 | `0x12450b8` | **CBRANCH** | `` | `(ram, 0x1245255, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 819 | `0x12450c2` | **CALL** | `(unique, 0x10000806, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 820 | `0x12450c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x12450c2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x12450c2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x12450c2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x12450c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x12450c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x12450c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x12450c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x12450c2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000806, 4)` | Type cast without changing bit representation |
| | | | | | |
| 829 | `0x12450ca` | **LOAD** | `(unique, 0x1000080a, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 830 | `0x12450ca` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000080a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 831 | `0x12450d3` | **CALL** | `(unique, 0x1000080e, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 832 | `0x12450d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x12450d3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x12450d3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x12450d3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x12450d3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x12450d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x12450d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x12450d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x12450d3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000080e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 841 | `0x12450db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 842 | `0x12450de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 843 | `0x12450e0` | **CBRANCH** | `` | `(ram, 0x124511d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 844 | `0x12450e6` | **CALL** | `(unique, 0x10000812, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 845 | `0x12450e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x12450e6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x12450e6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x12450e6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x12450e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x12450e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x12450e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x12450e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x12450e6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000812, 4)` | Type cast without changing bit representation |
| | | | | | |
| 854 | `0x12450ee` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 855 | `0x12450ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 856 | `0x12450f5` | **CALL** | `(unique, 0x10000816, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 857 | `0x12450f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x12450f5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x12450f5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x12450f5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x12450f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x12450f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x12450f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x12450f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x12450f5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000816, 4)` | Type cast without changing bit representation |
| | | | | | |
| 866 | `0x12450fd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 867 | `0x12450fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 868 | `0x1245107` | **CALL** | `` | `(ram, 0x1243e10, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 869 | `0x1245107` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x1245107` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x1245107` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x1245107` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x1245107` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x1245107` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x1245107` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x1245107` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 877 | `0x1245110` | **CALL** | `(unique, 0x1000081a, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 878 | `0x1245110` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x1245110` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x1245110` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x1245110` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x1245110` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x1245110` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x1245110` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x1245110` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x1245110` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000081a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 887 | `0x1245118` | **LOAD** | `(unique, 0x1000081e, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 888 | `0x1245118` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000081e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 889 | `0x124511d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x124511d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x124511d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x124511d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x124511d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x124511d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x124511d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x124511d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 897 | `0x1245121` | **CALL** | `(unique, 0x10000822, 4)` | `(ram, 0x12446f0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 898 | `0x1245121` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x1245121` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x1245121` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x1245121` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x1245121` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x1245121` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x1245121` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x1245121` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x1245121` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000822, 4)` | Type cast without changing bit representation |
| | | | | | |
| 907 | `0x1245129` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 908 | `0x124512c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 909 | `0x124512e` | **CBRANCH** | `` | `(ram, 0x124513b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 910 | `0x124512e` | **COPY** | `(unique, 0x1000064a, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 911 | `0x124512e` | **COPY** | `(unique, 0x1000065a, 4)` | `(unique, 0x1000064a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 912 | `0x124513f` | **CALL** | `(unique, 0x10000826, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 913 | `0x124513f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x124513f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x124513f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x124513f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x124513f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x124513f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x124513f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x124513f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x124513f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000826, 4)` | Type cast without changing bit representation |
| | | | | | |
| 922 | `0x1245147` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 923 | `0x124514a` | **CALL** | `(unique, 0x1000082a, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 924 | `0x124514a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x124514a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x124514a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x124514a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x124514a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x124514a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x124514a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x124514a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x124514a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000082a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 933 | `0x1245152` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 934 | `0x1245155` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 935 | `0x1245158` | **CBRANCH** | `` | `(ram, 0x1245193, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 936 | `0x124515e` | **CALL** | `(unique, 0x1000082e, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 937 | `0x124515e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x124515e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x124515e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x124515e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x124515e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x124515e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x124515e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x124515e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x124515e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000082e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 946 | `0x1245166` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 947 | `0x1245169` | **CALL** | `(unique, 0x10000832, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 948 | `0x1245169` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x1245169` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x1245169` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x1245169` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x1245169` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x1245169` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x1245169` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x1245169` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x1245169` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000832, 4)` | Type cast without changing bit representation |
| | | | | | |
| 957 | `0x1245171` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 958 | `0x1245174` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 959 | `0x1245177` | **CBRANCH** | `` | `(ram, 0x1245193, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 960 | `0x124517d` | **CALL** | `(unique, 0x10000836, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 961 | `0x124517d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x124517d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x124517d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x124517d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x124517d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x124517d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x124517d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x124517d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x124517d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000836, 4)` | Type cast without changing bit representation |
| | | | | | |
| 970 | `0x1245185` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 971 | `0x1245185` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 972 | `0x124518e` | **BRANCH** | `` | `(ram, 0x1245250, 1)` | Unconditional jump to target address |
| 973 | `0x124518e` | **COPY** | `(unique, 0x10000646, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 974 | `0x124518e` | **COPY** | `(unique, 0x10000656, 4)` | `(unique, 0x10000646, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 975 | `0x1245193` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x1245193` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x1245193` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x1245193` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x1245193` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x1245193` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x1245193` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x1245193` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 983 | `0x1245197` | **CALL** | `(unique, 0x1000083a, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 984 | `0x1245197` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x1245197` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x1245197` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x1245197` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x1245197` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x1245197` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x1245197` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x1245197` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x1245197` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000083a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 993 | `0x124519f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 994 | `0x12451a2` | **CALL** | `(unique, 0x1000083e, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 995 | `0x12451a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x12451a2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x12451a2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x12451a2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x12451a2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x12451a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x12451a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x12451a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x12451a2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000083e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1004 | `0x12451aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1005 | `0x12451ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1006 | `0x12451b0` | **CBRANCH** | `` | `(ram, 0x12451f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1007 | `0x12451b6` | **CALL** | `(unique, 0x10000842, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1008 | `0x12451b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x12451b6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x12451b6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x12451b6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x12451b6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x12451b6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x12451b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x12451b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x12451b6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000842, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1017 | `0x12451be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1018 | `0x12451c1` | **CALL** | `(unique, 0x10000846, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 1019 | `0x12451c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x12451c1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x12451c1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x12451c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x12451c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x12451c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x12451c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x12451c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x12451c1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000846, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1028 | `0x12451c9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1029 | `0x12451c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1030 | `0x12451d0` | **CALL** | `(unique, 0x1000084a, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1031 | `0x12451d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x12451d0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x12451d0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x12451d0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x12451d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x12451d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x12451d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x12451d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x12451d0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000084a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1040 | `0x12451d8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 1041 | `0x12451d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1042 | `0x12451e2` | **CALL** | `` | `(ram, 0x1243f60, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1043 | `0x12451e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x12451e2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x12451e2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x12451e2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x12451e2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x12451e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x12451e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x12451e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1051 | `0x12451eb` | **CALL** | `(unique, 0x1000084e, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1052 | `0x12451eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x12451eb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x12451eb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x12451eb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x12451eb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x12451eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x12451eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x12451eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x12451eb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000084e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1061 | `0x12451f3` | **LOAD** | `(unique, 0x10000852, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1062 | `0x12451f3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000852, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1063 | `0x12451f8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0x12451f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0x12451f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x12451f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x12451f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x12451f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x12451f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x12451f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1071 | `0x12451fc` | **CALL** | `(unique, 0x10000856, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1072 | `0x12451fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x12451fc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x12451fc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x12451fc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x12451fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x12451fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x12451fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x12451fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x12451fc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000856, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1081 | `0x124520a` | **CALL** | `(unique, 0x1000085a, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1082 | `0x124520a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x124520a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x124520a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x124520a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x124520a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x124520a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x124520a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x124520a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x124520a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000085a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1091 | `0x1245212` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1092 | `0x1245214` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 1093 | `0x1245214` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1094 | `0x124521a` | **CALL** | `(unique, 0x1000085e, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1095 | `0x124521a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x124521a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x124521a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x124521a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x124521a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x124521a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x124521a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x124521a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x124521a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000085e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1104 | `0x1245222` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1105 | `0x1245222` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1106 | `0x1245229` | **CALL** | `(unique, 0x10000862, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1107 | `0x1245229` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x1245229` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x1245229` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x1245229` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x1245229` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x1245229` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x1245229` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x1245229` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x1245229` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000862, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1116 | `0x1245231` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1117 | `0x1245234` | **CALL** | `(unique, 0x10000866, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 1118 | `0x1245234` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x1245234` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x1245234` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x1245234` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x1245234` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x1245234` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x1245234` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x1245234` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x1245234` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000866, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1127 | `0x124523c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1128 | `0x124523c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1129 | `0x1245246` | **CALL** | `` | `(ram, 0x1243e10, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1130 | `0x1245246` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x1245246` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x1245246` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x1245246` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x1245246` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x1245246` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x1245246` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x1245246` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1138 | `0x124524b` | **BRANCH** | `` | `(ram, 0x12453e9, 1)` | Unconditional jump to target address |
| | | | | | |
| 1139 | `0x1245259` | **CALL** | `(unique, 0x100007a2, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1140 | `0x1245259` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x1245259` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x1245259` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x1245259` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x1245259` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x1245259` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x1245259` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x1245259` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x1245259` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1149 | `0x1245261` | **LOAD** | `(unique, 0x100007a6, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1150 | `0x1245261` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1151 | `0x124526a` | **CALL** | `(unique, 0x100007aa, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 1152 | `0x124526a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x124526a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x124526a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x124526a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x124526a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x124526a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x124526a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x124526a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x124526a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1161 | `0x1245272` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1162 | `0x1245275` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1163 | `0x1245277` | **CBRANCH** | `` | `(ram, 0x12452b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1164 | `0x124527d` | **CALL** | `(unique, 0x100007ae, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1165 | `0x124527d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x124527d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x124527d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x124527d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x124527d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x124527d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x124527d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x124527d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x124527d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1174 | `0x1245285` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1175 | `0x1245285` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1176 | `0x124528c` | **CALL** | `(unique, 0x100007b2, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1177 | `0x124528c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x124528c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x124528c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x124528c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x124528c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x124528c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x124528c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x124528c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x124528c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1186 | `0x1245294` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 1187 | `0x1245294` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1188 | `0x124529e` | **CALL** | `` | `(ram, 0x1243f60, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1189 | `0x124529e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x124529e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x124529e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x124529e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x124529e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x124529e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x124529e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x124529e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1197 | `0x12452a7` | **CALL** | `(unique, 0x100007b6, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1198 | `0x12452a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x12452a7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x12452a7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x12452a7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x12452a7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x12452a7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x12452a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x12452a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x12452a7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1207 | `0x12452af` | **LOAD** | `(unique, 0x100007ba, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1208 | `0x12452af` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1209 | `0x12452b4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0x12452b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x12452b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1212 | `0x12452b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0x12452b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1214 | `0x12452b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x12452b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x12452b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1217 | `0x12452b8` | **CALL** | `(unique, 0x100007be, 4)` | `(ram, 0x12446f0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1218 | `0x12452b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x12452b8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x12452b8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x12452b8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x12452b8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x12452b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x12452b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x12452b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x12452b8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1227 | `0x12452c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1228 | `0x12452c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1229 | `0x12452c5` | **CBRANCH** | `` | `(ram, 0x12452d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1230 | `0x12452c7` | **COPY** | `(unique, 0x17200, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1231 | `0x12452cd` | **BRANCH** | `` | `(ram, 0x12453e4, 1)` | Unconditional jump to target address |
| 1232 | `0x12452cd` | **COPY** | `(unique, 0x1000064e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1233 | `0x12452d6` | **CALL** | `(unique, 0x100007c2, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1234 | `0x12452d6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x12452d6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x12452d6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x12452d6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x12452d6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x12452d6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x12452d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x12452d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x12452d6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1243 | `0x12452de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1244 | `0x12452e1` | **CALL** | `(unique, 0x100007c6, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 1245 | `0x12452e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x12452e1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x12452e1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x12452e1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x12452e1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x12452e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x12452e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x12452e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x12452e1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1254 | `0x12452e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1255 | `0x12452ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1256 | `0x12452ef` | **CBRANCH** | `` | `(ram, 0x124532a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1257 | `0x12452f5` | **CALL** | `(unique, 0x100007ca, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1258 | `0x12452f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x12452f5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x12452f5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x12452f5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x12452f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x12452f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x12452f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x12452f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x12452f5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1267 | `0x12452fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1268 | `0x1245300` | **CALL** | `(unique, 0x100007ce, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 1269 | `0x1245300` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x1245300` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x1245300` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x1245300` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x1245300` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x1245300` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x1245300` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x1245300` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x1245300` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1278 | `0x1245308` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1279 | `0x124530b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1280 | `0x124530e` | **CBRANCH** | `` | `(ram, 0x124532a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1281 | `0x1245314` | **CALL** | `(unique, 0x100007d2, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1282 | `0x1245314` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x1245314` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x1245314` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x1245314` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x1245314` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x1245314` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x1245314` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x1245314` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x1245314` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1291 | `0x124531c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 1292 | `0x124531c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1293 | `0x1245322` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1294 | `0x1245325` | **BRANCH** | `` | `(ram, 0x12453e4, 1)` | Unconditional jump to target address |
| 1295 | `0x1245325` | **COPY** | `(unique, 0x10000652, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1296 | `0x124532a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1297 | `0x124532a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x124532a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x124532a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x124532a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x124532a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x124532a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1303 | `0x124532a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1304 | `0x124532e` | **CALL** | `(unique, 0x100007d6, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1305 | `0x124532e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x124532e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x124532e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x124532e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x124532e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x124532e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x124532e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x124532e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x124532e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1314 | `0x1245336` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1315 | `0x1245339` | **CALL** | `(unique, 0x100007da, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 1316 | `0x1245339` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x1245339` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x1245339` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x1245339` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x1245339` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x1245339` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x1245339` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x1245339` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x1245339` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1325 | `0x1245341` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1326 | `0x1245344` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1327 | `0x1245347` | **CBRANCH** | `` | `(ram, 0x124538f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1328 | `0x124534d` | **CALL** | `(unique, 0x100007de, 4)` | `(ram, 0x113f660, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1329 | `0x124534d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x124534d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x124534d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x124534d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x124534d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x124534d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x124534d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x124534d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x124534d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1338 | `0x1245355` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1339 | `0x1245358` | **CALL** | `(unique, 0x100007e2, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 1340 | `0x1245358` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x1245358` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x1245358` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x1245358` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x1245358` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x1245358` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x1245358` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x1245358` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x1245358` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1349 | `0x1245360` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1350 | `0x1245360` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1351 | `0x1245367` | **CALL** | `(unique, 0x100007e6, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1352 | `0x1245367` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x1245367` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x1245367` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x1245367` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x1245367` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x1245367` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x1245367` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x1245367` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x1245367` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1361 | `0x124536f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 1362 | `0x124536f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1363 | `0x1245379` | **CALL** | `` | `(ram, 0x1243e10, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1364 | `0x1245379` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x1245379` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x1245379` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x1245379` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x1245379` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x1245379` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x1245379` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x1245379` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1372 | `0x1245382` | **CALL** | `(unique, 0x100007ea, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1373 | `0x1245382` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x1245382` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x1245382` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x1245382` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x1245382` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x1245382` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x1245382` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x1245382` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x1245382` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1382 | `0x124538a` | **LOAD** | `(unique, 0x100007ee, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1383 | `0x124538a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1384 | `0x124538f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x124538f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1386 | `0x124538f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1387 | `0x124538f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1388 | `0x124538f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1389 | `0x124538f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1390 | `0x124538f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1391 | `0x124538f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1392 | `0x1245393` | **CALL** | `(unique, 0x100007f2, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1393 | `0x1245393` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x1245393` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x1245393` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x1245393` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x1245393` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x1245393` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x1245393` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x1245393` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x1245393` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1402 | `0x12453a1` | **CALL** | `(unique, 0x100007f6, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1403 | `0x12453a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x12453a1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x12453a1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x12453a1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x12453a1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x12453a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x12453a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x12453a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x12453a1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1412 | `0x12453a9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1413 | `0x12453ab` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 1414 | `0x12453ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1415 | `0x12453b1` | **CALL** | `(unique, 0x100007fa, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1416 | `0x12453b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x12453b1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x12453b1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x12453b1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x12453b1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x12453b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x12453b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x12453b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x12453b1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1425 | `0x12453b9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1426 | `0x12453b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1427 | `0x12453c0` | **CALL** | `(unique, 0x100007fe, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 1428 | `0x12453c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x12453c0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x12453c0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x12453c0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x12453c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x12453c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x12453c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x12453c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x12453c0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1437 | `0x12453c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1438 | `0x12453cb` | **CALL** | `(unique, 0x10000802, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 1439 | `0x12453cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x12453cb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x12453cb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x12453cb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x12453cb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x12453cb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x12453cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x12453cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x12453cb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000802, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1448 | `0x12453d3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1449 | `0x12453d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1450 | `0x12453dd` | **CALL** | `` | `(ram, 0x1243f60, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 1451 | `0x12453dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x12453dd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x12453dd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x12453dd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x12453dd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x12453dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x12453dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x12453dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1459 | `0x12453e2` | **BRANCH** | `` | `(ram, 0x12453e9, 1)` | Unconditional jump to target address |
| | | | | | |
| 1460 | `0x12453e9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x12453e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x12453e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x12453e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x12453e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x12453e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x12453e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0x12453e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1468 | `0x12453ed` | **CALL** | `(unique, 0x1000086a, 4)` | `(ram, 0x1245720, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 1469 | `0x12453ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x12453ed` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x12453ed` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x12453ed` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x12453ed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x12453ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x12453ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x12453ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x12453ed` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000086a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1478 | `0x12453f5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 1479 | `0x12453f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1480 | `0x12453f8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x12453f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x12453f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0x12453f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1484 | `0x12453f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1485 | `0x12453f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1486 | `0x12453f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0x12453f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1488 | `0x12453ff` | **INT_ADD** | `(unique, 0x10000876, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 1489 | `0x12453ff` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000876, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1490 | `0x1245402` | **CALL** | `` | `(ram, 0x1246180, 8), (register, 0x4, 4), (stack, 0xffffff...` | Direct function call |
| 1491 | `0x1245402` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x1245402` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x1245402` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x1245402` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x1245402` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x1245402` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x1245402` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x1245402` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1499 | `0x1245413` | **CALL** | `` | `(ram, 0x1097ba0, 8), (stack, 0xffffffffffffffec, 4), (con...` | Direct function call |
| 1500 | `0x1245413` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x1245413` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x1245413` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x1245413` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x1245413` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x1245413` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x1245413` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x1245413` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1508 | `0x124541b` | **INT_ADD** | `(unique, 0x1000087a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1509 | `0x124541b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1510 | `0x124541b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1511 | `0x124541b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1512 | `0x124541f` | **CBRANCH** | `` | `(ram, 0x1245430, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1513 | `0x1245424` | **INT_ADD** | `(unique, 0x1000087e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1514 | `0x1245424` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1515 | `0x1245424` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1516 | `0x1245427` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1517 | `0x124542d` | **INT_ADD** | `(unique, 0x10000882, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1518 | `0x124542d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 1519 | `0x124542d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000882, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1520 | `0x1245436` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 1521 | `0x1245438` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1522 | `0x124543e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1523 | `0x1245449` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1524 | `0x1245449` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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