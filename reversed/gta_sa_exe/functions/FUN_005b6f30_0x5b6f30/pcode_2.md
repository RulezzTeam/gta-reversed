_Part 2 of 2_ | [Previous part](pcode.md)

---

| 736 | `0x5b732f` | **CBRANCH** | `` | `(ram, 0x5b733a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 737 | `0x5b732f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 738 | `0x5b7331` | **INT_ADD** | `(unique, 0x1000065a, 4)` | `(unique, 0x10000656, 4), (const, 0x4d, 4)` | Integer addition |
| 739 | `0x5b7331` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 1)` | Store value to memory address |
| 740 | `0x5b7331` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5b7331` | **CAST** | `(unique, 0x10000656, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 742 | `0x5b7331` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x5b7335` | **BRANCH** | `` | `(ram, 0x5b729e, 1)` | Unconditional jump to target address |
| | | | | | |
| 744 | `0x5b733a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86976c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 745 | `0x5b733f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 746 | `0x5b7343` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 747 | `0x5b7348` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 748 | `0x5b7348` | **COPY** | `(unique, 0x10000462, 4)` | `(unique, 0x10000602, 4)` | Direct copy/assignment of a value |
| 749 | `0x5b7348` | **COPY** | `(unique, 0x1000052a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 750 | `0x5b7348` | **CAST** | `(unique, 0x10000602, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 751 | `0x5b734a` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 752 | `0x5b734a` | **CBRANCH** | `` | `(ram, 0x5b734c, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 753 | `0x5b734a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 754 | `0x5b734a` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 755 | `0x5b734a` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 756 | `0x5b734a` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 757 | `0x5b734a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 758 | `0x5b734a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 759 | `0x5b734a` | **CBRANCH** | `` | `(ram, 0x5b734a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 760 | `0x5b734a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x5b734a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000462, 4), (unique, 0x10000466, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x5b734a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000052a, 4), (unique, 0x1000052e, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x5b734a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x5b734a` | **COPY** | `(unique, 0x10000466, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 765 | `0x5b734a` | **COPY** | `(unique, 0x1000052e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 766 | `0x5b734c` | **CBRANCH** | `` | `(ram, 0x5b7357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 767 | `0x5b734c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 768 | `0x5b734e` | **INT_ADD** | `(unique, 0x10000652, 4)` | `(unique, 0x1000064e, 4), (const, 0x4d, 4)` | Integer addition |
| 769 | `0x5b734e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 1)` | Store value to memory address |
| 770 | `0x5b734e` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5b734e` | **CAST** | `(unique, 0x1000064e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 772 | `0x5b734e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000652, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x5b7352` | **BRANCH** | `` | `(ram, 0x5b729e, 1)` | Unconditional jump to target address |
| | | | | | |
| 774 | `0x5b7357` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x869764, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 775 | `0x5b735c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 776 | `0x5b7360` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 777 | `0x5b7365` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 778 | `0x5b7365` | **COPY** | `(unique, 0x10000452, 4)` | `(unique, 0x10000606, 4)` | Direct copy/assignment of a value |
| 779 | `0x5b7365` | **COPY** | `(unique, 0x1000051a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 780 | `0x5b7365` | **CAST** | `(unique, 0x10000606, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 781 | `0x5b7367` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 782 | `0x5b7367` | **CBRANCH** | `` | `(ram, 0x5b7369, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 783 | `0x5b7367` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 784 | `0x5b7367` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 785 | `0x5b7367` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 786 | `0x5b7367` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 787 | `0x5b7367` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 788 | `0x5b7367` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 789 | `0x5b7367` | **CBRANCH** | `` | `(ram, 0x5b7367, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 790 | `0x5b7367` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x5b7367` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000452, 4), (unique, 0x10000456, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x5b7367` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000051a, 4), (unique, 0x1000051e, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x5b7367` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x5b7367` | **COPY** | `(unique, 0x10000456, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 795 | `0x5b7367` | **COPY** | `(unique, 0x1000051e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 796 | `0x5b7369` | **CBRANCH** | `` | `(ram, 0x5b7374, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 797 | `0x5b7369` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 798 | `0x5b736b` | **INT_ADD** | `(unique, 0x1000064a, 4)` | `(unique, 0x10000646, 4), (const, 0x4d, 4)` | Integer addition |
| 799 | `0x5b736b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7, 1)` | Store value to memory address |
| 800 | `0x5b736b` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5b736b` | **CAST** | `(unique, 0x10000646, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 802 | `0x5b736b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 803 | `0x5b736f` | **BRANCH** | `` | `(ram, 0x5b729e, 1)` | Unconditional jump to target address |
| | | | | | |
| 804 | `0x5b7374` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x869758, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 805 | `0x5b7379` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 806 | `0x5b737d` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 807 | `0x5b7382` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 808 | `0x5b7382` | **COPY** | `(unique, 0x10000442, 4)` | `(unique, 0x1000060a, 4)` | Direct copy/assignment of a value |
| 809 | `0x5b7382` | **COPY** | `(unique, 0x1000050a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 810 | `0x5b7382` | **CAST** | `(unique, 0x1000060a, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 811 | `0x5b7384` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 812 | `0x5b7384` | **CBRANCH** | `` | `(ram, 0x5b7386, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 813 | `0x5b7384` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 814 | `0x5b7384` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 815 | `0x5b7384` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 816 | `0x5b7384` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 817 | `0x5b7384` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 818 | `0x5b7384` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 819 | `0x5b7384` | **CBRANCH** | `` | `(ram, 0x5b7384, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 820 | `0x5b7384` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x5b7384` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000442, 4), (unique, 0x10000446, 4)` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x5b7384` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000050a, 4), (unique, 0x1000050e, 4)` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x5b7384` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x5b7384` | **COPY** | `(unique, 0x10000446, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 825 | `0x5b7384` | **COPY** | `(unique, 0x1000050e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 826 | `0x5b7386` | **CBRANCH** | `` | `(ram, 0x5b7391, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 827 | `0x5b7386` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 828 | `0x5b7388` | **INT_ADD** | `(unique, 0x10000642, 4)` | `(unique, 0x1000063e, 4), (const, 0x4d, 4)` | Integer addition |
| 829 | `0x5b7388` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 1)` | Store value to memory address |
| 830 | `0x5b7388` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5b7388` | **CAST** | `(unique, 0x1000063e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 832 | `0x5b7388` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000642, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x5b738c` | **BRANCH** | `` | `(ram, 0x5b729e, 1)` | Unconditional jump to target address |
| | | | | | |
| 834 | `0x5b7391` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86974c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 835 | `0x5b7396` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 836 | `0x5b739a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 837 | `0x5b739f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 838 | `0x5b739f` | **COPY** | `(unique, 0x10000432, 4)` | `(unique, 0x1000060e, 4)` | Direct copy/assignment of a value |
| 839 | `0x5b739f` | **COPY** | `(unique, 0x100004fa, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 840 | `0x5b739f` | **CAST** | `(unique, 0x1000060e, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 841 | `0x5b73a1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 842 | `0x5b73a1` | **CBRANCH** | `` | `(ram, 0x5b73a3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 843 | `0x5b73a1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 844 | `0x5b73a1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 845 | `0x5b73a1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 846 | `0x5b73a1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 847 | `0x5b73a1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 848 | `0x5b73a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 849 | `0x5b73a1` | **CBRANCH** | `` | `(ram, 0x5b73a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 850 | `0x5b73a1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x5b73a1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000432, 4), (unique, 0x10000436, 4)` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x5b73a1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004fa, 4), (unique, 0x100004fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x5b73a1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x5b73a1` | **COPY** | `(unique, 0x10000436, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 855 | `0x5b73a1` | **COPY** | `(unique, 0x100004fe, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 856 | `0x5b73a3` | **CBRANCH** | `` | `(ram, 0x5b73ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 857 | `0x5b73a3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 858 | `0x5b73a5` | **INT_ADD** | `(unique, 0x1000063a, 4)` | `(unique, 0x10000636, 4), (const, 0x4d, 4)` | Integer addition |
| 859 | `0x5b73a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x9, 1)` | Store value to memory address |
| 860 | `0x5b73a5` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x5b73a5` | **CAST** | `(unique, 0x10000636, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 862 | `0x5b73a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 863 | `0x5b73a9` | **BRANCH** | `` | `(ram, 0x5b729e, 1)` | Unconditional jump to target address |
| | | | | | |
| 864 | `0x5b73ae` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x869740, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 865 | `0x5b73b3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 866 | `0x5b73b7` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 867 | `0x5b73bc` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 868 | `0x5b73bc` | **COPY** | `(unique, 0x10000422, 4)` | `(unique, 0x10000612, 4)` | Direct copy/assignment of a value |
| 869 | `0x5b73bc` | **COPY** | `(unique, 0x100004ea, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 870 | `0x5b73bc` | **CAST** | `(unique, 0x10000612, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 871 | `0x5b73be` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 872 | `0x5b73be` | **CBRANCH** | `` | `(ram, 0x5b73c0, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 873 | `0x5b73be` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 874 | `0x5b73be` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 875 | `0x5b73be` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 876 | `0x5b73be` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 877 | `0x5b73be` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 878 | `0x5b73be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 879 | `0x5b73be` | **CBRANCH** | `` | `(ram, 0x5b73be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 880 | `0x5b73be` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x5b73be` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000422, 4), (unique, 0x10000426, 4)` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x5b73be` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004ea, 4), (unique, 0x100004ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x5b73be` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x5b73be` | **COPY** | `(unique, 0x10000426, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 885 | `0x5b73be` | **COPY** | `(unique, 0x100004ee, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 886 | `0x5b73c0` | **CBRANCH** | `` | `(ram, 0x5b73cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 887 | `0x5b73c0` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 888 | `0x5b73c2` | **INT_ADD** | `(unique, 0x10000632, 4)` | `(unique, 0x1000062e, 4), (const, 0x4d, 4)` | Integer addition |
| 889 | `0x5b73c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 1)` | Store value to memory address |
| 890 | `0x5b73c2` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x5b73c2` | **CAST** | `(unique, 0x1000062e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 892 | `0x5b73c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000632, 4)` | Type cast without changing bit representation |
| | | | | | |
| 893 | `0x5b73c6` | **BRANCH** | `` | `(ram, 0x5b729e, 1)` | Unconditional jump to target address |
| | | | | | |
| 894 | `0x5b73cb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x869738, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 895 | `0x5b73d0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 896 | `0x5b73d4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 897 | `0x5b73d9` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 898 | `0x5b73d9` | **COPY** | `(unique, 0x1000041a, 4)` | `(unique, 0x10000616, 4)` | Direct copy/assignment of a value |
| 899 | `0x5b73d9` | **COPY** | `(unique, 0x100004e2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 900 | `0x5b73d9` | **CAST** | `(unique, 0x10000616, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 901 | `0x5b73db` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 902 | `0x5b73db` | **CBRANCH** | `` | `(ram, 0x5b73dd, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 903 | `0x5b73db` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 904 | `0x5b73db` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 905 | `0x5b73db` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 906 | `0x5b73db` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 907 | `0x5b73db` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 908 | `0x5b73db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 909 | `0x5b73db` | **CBRANCH** | `` | `(ram, 0x5b73db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 910 | `0x5b73db` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x5b73db` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000041a, 4), (unique, 0x1000041e, 4)` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x5b73db` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004e2, 4), (unique, 0x100004e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x5b73db` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x5b73db` | **COPY** | `(unique, 0x1000041e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 915 | `0x5b73db` | **COPY** | `(unique, 0x100004e6, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 916 | `0x5b73dd` | **CBRANCH** | `` | `(ram, 0x5b73e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 917 | `0x5b73dd` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 918 | `0x5b73df` | **INT_ADD** | `(unique, 0x1000062a, 4)` | `(unique, 0x10000626, 4), (const, 0x4d, 4)` | Integer addition |
| 919 | `0x5b73df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xb, 1)` | Store value to memory address |
| 920 | `0x5b73df` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x5b73df` | **CAST** | `(unique, 0x10000626, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 922 | `0x5b73df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 923 | `0x5b73e3` | **BRANCH** | `` | `(ram, 0x5b729e, 1)` | Unconditional jump to target address |
| | | | | | |
| 924 | `0x5b73e8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8671c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 925 | `0x5b73ed` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 926 | `0x5b73f1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 927 | `0x5b73f6` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 928 | `0x5b73f6` | **COPY** | `(unique, 0x10000412, 4)` | `(unique, 0x1000061a, 4)` | Direct copy/assignment of a value |
| 929 | `0x5b73f6` | **COPY** | `(unique, 0x100004da, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 930 | `0x5b73f6` | **CAST** | `(unique, 0x1000061a, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 931 | `0x5b73f8` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 932 | `0x5b73f8` | **CBRANCH** | `` | `(ram, 0x5b73fa, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 933 | `0x5b73f8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 934 | `0x5b73f8` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 935 | `0x5b73f8` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 936 | `0x5b73f8` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 937 | `0x5b73f8` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 938 | `0x5b73f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 939 | `0x5b73f8` | **CBRANCH** | `` | `(ram, 0x5b73f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 940 | `0x5b73f8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x5b73f8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000412, 4), (unique, 0x10000416, 4)` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x5b73f8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004da, 4), (unique, 0x100004de, 4)` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x5b73f8` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x5b73f8` | **COPY** | `(unique, 0x10000416, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 945 | `0x5b73f8` | **COPY** | `(unique, 0x100004de, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 946 | `0x5b73fa` | **CBRANCH** | `` | `(ram, 0x5b729e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 947 | `0x5b73fa` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 948 | `0x5b7402` | **INT_ADD** | `(unique, 0x10000622, 4)` | `(unique, 0x1000061e, 4), (const, 0x4d, 4)` | Integer addition |
| 949 | `0x5b7402` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 950 | `0x5b7402` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x5b7402` | **CAST** | `(unique, 0x1000061e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 952 | `0x5b7402` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000622, 4)` | Type cast without changing bit representation |
| | | | | | |
| 953 | `0x5b7406` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 954 | `0x5b7411` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 955 | `0x5b7411` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT2FLOAT** | P-code operation |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |