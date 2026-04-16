_Part 2 of 2_ | [Previous part](pcode.md)

---

| 739 | `0x57d1f2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 740 | `0x57d1f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 741 | `0x57d1f5` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 742 | `0x57d1f5` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 743 | `0x57d1f5` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 744 | `0x57d1f5` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 745 | `0x57d1f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ea50, 8)` | Direct function call |
| 746 | `0x57d1f8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x57d1f8` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x57d1f8` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x57d1f8` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 750 | `0x57d1fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 751 | `0x57d1ff` | **CBRANCH** | `` | `(ram, 0x57d438, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 752 | `0x57d20b` | **CALL** | `` | `(ram, 0x49ea40, 8), (const, 0x1, 4)` | Direct function call |
| 753 | `0x57d20b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x57d20b` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x57d20b` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x57d20b` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 757 | `0x57d212` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 758 | `0x57d212` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x57d212` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x57d212` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x57d212` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 762 | `0x57d219` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 763 | `0x57d21c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 764 | `0x57d21c` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 765 | `0x57d21c` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 766 | `0x57d21c` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 767 | `0x57d21c` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 768 | `0x57d21f` | **INT_ADD** | `(unique, 0x1000035a, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 769 | `0x57d21f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 770 | `0x57d21f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 771 | `0x57d229` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (stack, 0x4, 1)` | Integer addition |
| 772 | `0x57d229` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 773 | `0x57d22b` | **INT_ADD** | `(unique, 0x1000035e, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 774 | `0x57d22b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 775 | `0x57d22b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x57d22b` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x57d22b` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x57d22b` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x57d22b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 780 | `0x57d231` | **CBRANCH** | `` | `(ram, 0x57d23a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 781 | `0x57d233` | **INT_ADD** | `(unique, 0x10000362, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 782 | `0x57d233` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 783 | `0x57d233` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x57d233` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x57d233` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x57d233` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x57d233` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000362, 4)` | Type cast without changing bit representation |
| | | | | | |
| 788 | `0x57d23a` | **INT_ADD** | `(unique, 0x10000366, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 789 | `0x57d23a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 790 | `0x57d23a` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x57d23a` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x57d23a` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x57d23a` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x57d23a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000366, 4)` | Type cast without changing bit representation |
| | | | | | |
| 795 | `0x57d241` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x2, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 796 | `0x57d241` | **CBRANCH** | `` | `(ram, 0x57d438, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 797 | `0x57d249` | **INT_ADD** | `(unique, 0x1000036a, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 798 | `0x57d249` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 799 | `0x57d249` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x57d249` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x57d249` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x57d249` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x57d249` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x57d250` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 805 | `0x57d250` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x57d250` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x57d250` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x57d250` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 809 | `0x57d257` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 810 | `0x57d25a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 811 | `0x57d25a` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 812 | `0x57d25a` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 813 | `0x57d25a` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 814 | `0x57d25a` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 815 | `0x57d25e` | **INT_ADD** | `(unique, 0x100003e2, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| 816 | `0x57d25e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 817 | `0x57d25e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x57d25e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x57d25e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x57d25e` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x57d25e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 822 | `0x57d262` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 823 | `0x57d265` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 824 | `0x57d265` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 825 | `0x57d265` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 826 | `0x57d265` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 827 | `0x57d265` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 828 | `0x57d26a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000304, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 829 | `0x57d26a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 830 | `0x57d26a` | **PTRSUB** | `(unique, 0x10000304, 4)` | `(const, 0x0, 4), (const, 0x8ce040, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 831 | `0x57d273` | **CALL** | `` | `(ram, 0x573ae0, 8), (unique, 0x17000, 1)` | Direct function call |
| 832 | `0x57d273` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x57d273` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x57d273` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x57d273` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 836 | `0x57d278` | **INT_ADD** | `(unique, 0x10000382, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 837 | `0x57d278` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 838 | `0x57d278` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 839 | `0x57d278` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x57d27f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 841 | `0x57d285` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000308, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 842 | `0x57d285` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 843 | `0x57d285` | **PTRSUB** | `(unique, 0x10000308, 4)` | `(const, 0x0, 4), (const, 0x8ce040, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 844 | `0x57d28b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 845 | `0x57d28d` | **CBRANCH** | `` | `(ram, 0x57d29f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 846 | `0x57d28f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x24, 1)` | Integer equality comparison (==) |
| | | | | | |
| 847 | `0x57d291` | **CBRANCH** | `` | `(ram, 0x57d2ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 848 | `0x57d298` | **CALL** | `` | `(ram, 0x531f20, 8)` | Direct function call |
| 849 | `0x57d298` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x57d298` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x57d298` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x57d298` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 853 | `0x57d29d` | **BRANCH** | `` | `(ram, 0x57d2ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 854 | `0x57d29f` | **INT_ADD** | `(unique, 0x10000386, 4)` | `(register, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 855 | `0x57d29f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 856 | `0x57d29f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 857 | `0x57d2a6` | **CALL** | `` | `(ram, 0x7f8a90, 8), (unique, 0x17200, 4)` | Direct function call |
| 858 | `0x57d2a6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x57d2a6` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x57d2a6` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x57d2a6` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 862 | `0x57d2ab` | **INT_ADD** | `(unique, 0x1000038a, 4)` | `(register, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 863 | `0x57d2ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 864 | `0x57d2ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 865 | `0x57d2b2` | **CALL** | `` | `(ram, 0x745c70, 8), (unique, 0x17200, 4)` | Direct function call |
| 866 | `0x57d2b2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x57d2b2` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x57d2b2` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x57d2b2` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 870 | `0x57d2ba` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x57d2ba` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x57d2ba` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x57d2ba` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 874 | `0x57d2bc` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 875 | `0x57d2bc` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x57d2bc` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x57d2bc` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x57d2bc` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 879 | `0x57d2c1` | **INT_ADD** | `(unique, 0x1000038e, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 880 | `0x57d2c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 881 | `0x57d2c1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 882 | `0x57d2c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 883 | `0x57d2c8` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 884 | `0x57d2d0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000030c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 885 | `0x57d2d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 886 | `0x57d2d0` | **PTRSUB** | `(unique, 0x1000030c, 4)` | `(const, 0x0, 4), (const, 0x8ce040, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 887 | `0x57d2d9` | **CALL** | `` | `(ram, 0x573680, 8), (unique, 0x17000, 1)` | Direct function call |
| 888 | `0x57d2d9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x57d2d9` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x57d2d9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x57d2d9` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 892 | `0x57d2df` | **INT_ADD** | `(unique, 0x10000392, 4)` | `(register, 0x4, 4), (const, 0x1b18, 4)` | Integer addition |
| 893 | `0x57d2df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 4)` | Store value to memory address |
| 894 | `0x57d2df` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x57d2df` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x57d2df` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x57d2df` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x57d2df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 899 | `0x57d2e9` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(register, 0x4, 4), (const, 0x1aec, 4)` | Integer addition |
| 900 | `0x57d2e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x12c, 4)` | Store value to memory address |
| 901 | `0x57d2e9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x57d2e9` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x57d2e9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x57d2e9` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x57d2e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 906 | `0x57d2f4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 907 | `0x57d2f7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 908 | `0x57d2f7` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 909 | `0x57d2f7` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 910 | `0x57d2f7` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 911 | `0x57d2f7` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 912 | `0x57d2fa` | **INT_ADD** | `(unique, 0x100004ae, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 913 | `0x57d2fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 914 | `0x57d2fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 915 | `0x57d2fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 916 | `0x57d302` | **CBRANCH** | `` | `(ram, 0x57d313, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 917 | `0x57d306` | **CALL** | `` | `(ram, 0x573680, 8), (const, 0x28, 4)` | Direct function call |
| 918 | `0x57d306` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x57d306` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x57d306` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x57d306` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 922 | `0x57d30d` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 923 | `0x57d310` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 924 | `0x57d310` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 925 | `0x57d310` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 926 | `0x57d310` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 927 | `0x57d310` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 928 | `0x57d315` | **CALL** | `` | `(ram, 0x573680, 8), (const, 0x27, 4)` | Direct function call |
| 929 | `0x57d315` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x57d315` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x57d315` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x57d315` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 933 | `0x57d31c` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 934 | `0x57d31f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 935 | `0x57d31f` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 936 | `0x57d31f` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 937 | `0x57d31f` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 938 | `0x57d31f` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 939 | `0x57d322` | **INT_ADD** | `(unique, 0x100004a6, 4)` | `(register, 0x4, 4), (const, 0xb7, 4)` | Integer addition |
| 940 | `0x57d322` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 941 | `0x57d322` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x57d322` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x57d322` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x57d322` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x57d322` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 946 | `0x57d329` | **BRANCH** | `` | `(ram, 0x57d331, 1)` | Unconditional jump to target address |
| | | | | | |
| 947 | `0x57d32b` | **INT_ADD** | `(unique, 0x100004a2, 4)` | `(register, 0x4, 4), (const, 0xb7, 4)` | Integer addition |
| 948 | `0x57d32b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 949 | `0x57d32b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x57d32b` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x57d32b` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x57d32b` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x57d32b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 954 | `0x57d331` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x57d331` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x57d331` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x57d331` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 958 | `0x57d335` | **CALL** | `` | `(ram, 0x573680, 8), (const, 0x26, 4)` | Direct function call |
| 959 | `0x57d335` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x57d335` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x57d335` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x57d335` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 963 | `0x57d33b` | **INT_ADD** | `(unique, 0x100004aa, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 964 | `0x57d33b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 965 | `0x57d33b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x57d33b` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x57d33b` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x57d33b` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x57d33b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 970 | `0x57d346` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 971 | `0x57d349` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 972 | `0x57d349` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 973 | `0x57d349` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 974 | `0x57d349` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 975 | `0x57d349` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 976 | `0x57d34c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| | | | | | |
| 977 | `0x57d350` | **INT_ADD** | `(unique, 0x10000416, 4)` | `(register, 0x4, 4), (const, 0x1b14, 4)` | Integer addition |
| 978 | `0x57d350` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 979 | `0x57d350` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x57d350` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x57d350` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x57d350` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x57d350` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000416, 4)` | Type cast without changing bit representation |
| | | | | | |
| 984 | `0x57d356` | **INT_ADD** | `(unique, 0x1000041a, 4)` | `(register, 0x4, 4), (const, 0x1b09, 4)` | Integer addition |
| 985 | `0x57d356` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 986 | `0x57d356` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x57d356` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x57d356` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x57d356` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x57d356` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 991 | `0x57d35c` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(register, 0x4, 4), (const, 0x1b08, 4)` | Integer addition |
| 992 | `0x57d35c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 993 | `0x57d35c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x57d35c` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x57d35c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x57d35c` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x57d35c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 998 | `0x57d362` | **INT_ADD** | `(unique, 0x10000422, 4)` | `(register, 0x4, 4), (const, 0x1b0c, 4)` | Integer addition |
| 999 | `0x57d362` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1000 | `0x57d362` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x57d362` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x57d362` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x57d362` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x57d362` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1005 | `0x57d368` | **INT_ADD** | `(unique, 0x10000426, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 1006 | `0x57d368` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 1007 | `0x57d368` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x57d368` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x57d368` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x57d368` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x57d368` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000426, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1012 | `0x57d36f` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1013 | `0x57d372` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1014 | `0x57d372` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 1015 | `0x57d372` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 1016 | `0x57d372` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 1017 | `0x57d372` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1018 | `0x57d379` | **CALL** | `` | `(ram, 0x573680, 8), (const, 0x2b, 4)` | Direct function call |
| 1019 | `0x57d379` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x57d379` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x57d379` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x57d379` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1023 | `0x57d380` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1024 | `0x57d383` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1025 | `0x57d383` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 1026 | `0x57d383` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 1027 | `0x57d383` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 1028 | `0x57d383` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1029 | `0x57d38a` | **CALL** | `` | `(ram, 0x573680, 8), (const, 0xfffffffe, 4)` | Direct function call |
| 1030 | `0x57d38a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x57d38a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x57d38a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x57d38a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1034 | `0x57d391` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1035 | `0x57d394` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1036 | `0x57d394` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 1037 | `0x57d394` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 1038 | `0x57d394` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 1039 | `0x57d394` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1040 | `0x57d398` | **INT_ADD** | `(unique, 0x100004b2, 4)` | `(register, 0x4, 4), (const, 0x1aeb, 4)` | Integer addition |
| 1041 | `0x57d398` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 1042 | `0x57d398` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x57d398` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x57d398` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x57d398` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x57d398` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1047 | `0x57d39f` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1048 | `0x57d3a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1049 | `0x57d3a2` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 1050 | `0x57d3a2` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 1051 | `0x57d3a2` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 1052 | `0x57d3a2` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1053 | `0x57d3a5` | **INT_ADD** | `(unique, 0x1000048e, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1054 | `0x57d3a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1055 | `0x57d3a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1056 | `0x57d3a8` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1057 | `0x57d3ae` | **INT_ADD** | `(unique, 0x10000492, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1058 | `0x57d3ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 1059 | `0x57d3ae` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x57d3ae` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x57d3ae` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x57d3ae` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x57d3ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1064 | `0x57d3b1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x2, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 1065 | `0x57d3b1` | **CBRANCH** | `` | `(ram, 0x57d438, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1066 | `0x57d3b9` | **INT_ADD** | `(unique, 0x10000496, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1067 | `0x57d3b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1068 | `0x57d3b9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x57d3b9` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x57d3b9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x57d3b9` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x57d3b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000496, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1073 | `0x57d3c0` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 1074 | `0x57d3c0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x762, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x57d3c0` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x762, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x57d3c0` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x762, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x57d3c0` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x762, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1078 | `0x57d3c7` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1079 | `0x57d3ca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1080 | `0x57d3ca` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 1081 | `0x57d3ca` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 1082 | `0x57d3ca` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 1083 | `0x57d3ca` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1084 | `0x57d3cd` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 1085 | `0x57d3cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1086 | `0x57d3cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1087 | `0x57d3cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1088 | `0x57d3d3` | **CBRANCH** | `` | `(ram, 0x57d449, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1089 | `0x57d3d5` | **INT_ADD** | `(unique, 0x1000047e, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 1090 | `0x57d3d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 1091 | `0x57d3d5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x57d3d5` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x57d3d5` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x57d3d5` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x57d3d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1096 | `0x57d3db` | **BRANCH** | `` | `(ram, 0x57d429, 1)` | Unconditional jump to target address |
| | | | | | |
| 1097 | `0x57d3dd` | **INT_ADD** | `(unique, 0x10000472, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 1098 | `0x57d3dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1099 | `0x57d3dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1100 | `0x57d3dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1101 | `0x57d3e4` | **CBRANCH** | `` | `(ram, 0x57d449, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1102 | `0x57d3e6` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 1103 | `0x57d3e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 1104 | `0x57d3e6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x57d3e6` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x57d3e6` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x57d3e6` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x57d3e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1109 | `0x57d3ed` | **BRANCH** | `` | `(ram, 0x57d429, 1)` | Unconditional jump to target address |
| | | | | | |
| 1110 | `0x57d3ef` | **INT_ADD** | `(unique, 0x1000046a, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 1111 | `0x57d3ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1112 | `0x57d3ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1113 | `0x57d3ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1114 | `0x57d3f6` | **CBRANCH** | `` | `(ram, 0x57d449, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1115 | `0x57d3f8` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 1116 | `0x57d3f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 1117 | `0x57d3f8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x57d3f8` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x57d3f8` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x57d3f8` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x57d3f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1122 | `0x57d3ff` | **BRANCH** | `` | `(ram, 0x57d429, 1)` | Unconditional jump to target address |
| | | | | | |
| 1123 | `0x57d401` | **INT_ADD** | `(unique, 0x10000462, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 1124 | `0x57d401` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1125 | `0x57d401` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1126 | `0x57d40c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1127 | `0x57d40e` | **CBRANCH** | `` | `(ram, 0x57d449, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1128 | `0x57d410` | **INT_ADD** | `(unique, 0x10000466, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 1129 | `0x57d410` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 1)` | Store value to memory address |
| 1130 | `0x57d410` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x57d410` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x57d410` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x57d410` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x57d410` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000466, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1135 | `0x57d416` | **BRANCH** | `` | `(ram, 0x57d429, 1)` | Unconditional jump to target address |
| | | | | | |
| 1136 | `0x57d418` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 1137 | `0x57d418` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1138 | `0x57d418` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1139 | `0x57d41e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1140 | `0x57d420` | **CBRANCH** | `` | `(ram, 0x57d449, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1141 | `0x57d422` | **INT_ADD** | `(unique, 0x10000486, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 1142 | `0x57d422` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 1143 | `0x57d422` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x57d422` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x57d422` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x57d422` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x57d422` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1148 | `0x57d429` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x57d429` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1...` | SSA phi-node: merge values from multiple contro... |
| 1150 | `0x57d429` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1...` | SSA phi-node: merge values from multiple contro... |
| 1151 | `0x57d429` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1152 | `0x57d42d` | **INT_ADD** | `(unique, 0x1000048a, 4)` | `(register, 0x4, 4), (const, 0xeb, 4)` | Integer addition |
| 1153 | `0x57d42d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 1154 | `0x57d42d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x57d42d` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x57d42d` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x57d42d` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x57d42d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1159 | `0x57d433` | **CALL** | `` | `(ram, 0x573260, 8), (const, 0x0, 4)` | Direct function call |
| 1160 | `0x57d433` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x57d433` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x57d433` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x57d433` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1164 | `0x57d438` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x57d438` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1...` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x57d438` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1...` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x57d438` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1168 | `0x57d43a` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 1169 | `0x57d43a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x57d43a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x57d43a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x57d43a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1173 | `0x57d441` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1174 | `0x57d444` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1175 | `0x57d444` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 1176 | `0x57d444` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 1177 | `0x57d444` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 1178 | `0x57d444` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1179 | `0x57d447` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1180 | `0x57d449` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x57d449` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1...` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x57d449` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1...` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x57d449` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1...` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x57d449` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1185 | `0x57d44b` | **COPY** | `(register, 0x0, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| 1186 | `0x57d44b` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1187 | `0x57d44b` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1188 | `0x57d44b` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1189 | `0x57d44b` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1190 | `0x57d44b` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1191 | `0x57d44e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1192 | `0x57d44e` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 1193 | `0x57d44e` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 1194 | `0x57d44e` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 1195 | `0x57d44e` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| 1196 | `0x57d44e` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 1197 | `0x57d44e` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 1198 | `0x57d44e` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 1199 | `0x57d44e` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| 1200 | `0x57d44e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1201 | `0x57d44e` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 1202 | `0x57d44e` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 1203 | `0x57d44e` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 1204 | `0x57d44e` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| 1205 | `0x57d44e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1206 | `0x57d44e` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 1207 | `0x57d44e` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 1208 | `0x57d44e` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 1209 | `0x57d44e` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| 1210 | `0x57d44e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1211 | `0x57d44e` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 1212 | `0x57d44e` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 1213 | `0x57d44e` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 1214 | `0x57d44e` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| 1215 | `0x57d44e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 1216 | `0x57d44e` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 1217 | `0x57d44e` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 1218 | `0x57d44e` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 1219 | `0x57d44e` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| 1220 | `0x57d44e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |